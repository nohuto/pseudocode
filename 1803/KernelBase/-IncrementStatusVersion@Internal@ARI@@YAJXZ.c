/*
 * XREFs of ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x1800D1958
 * Callers:
 *     IncrementPackageStatusVersion @ 0x1800CF750 (IncrementPackageStatusVersion.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x1800305D0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x1800308B0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180057330 (RegSetValueExW.c)
 *     ?EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z @ 0x1800D15D0 (-EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z.c)
 *     ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x1800D1644 (-EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 */

__int64 __fastcall ARI::Internal::IncrementStatusVersion(ARI::Internal *this)
{
  LSTATUS v1; // eax
  const unsigned __int16 *v2; // r8
  struct _EVENT_DATA_DESCRIPTOR *v3; // r9
  unsigned int v4; // edi
  LSTATUS v6; // eax
  const unsigned __int16 *v7; // r8
  struct _EVENT_DATA_DESCRIPTOR *v8; // r9
  unsigned int v9; // ebx
  int v10; // eax
  const unsigned __int16 *v11; // r8
  struct _EVENT_DATA_DESCRIPTOR *v12; // r9
  int Data; // [rsp+50h] [rbp+20h] BYREF
  DWORD cbData; // [rsp+58h] [rbp+28h] BYREF
  DWORD Type; // [rsp+60h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+38h] BYREF

  v1 = RegOpenKeyExInternalW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateChange",
         0,
         0x2001Fu,
         &hKey,
         0LL);
  v4 = v1;
  if ( !v1 )
  {
    RtlAcquireSRWLockExclusive(&stru_180240098);
    cbData = 4;
    v6 = RegQueryValueExW(hKey, L"PackageVersion", 0LL, &Type, (LPBYTE)&Data, &cbData);
    v9 = v6;
    if ( v6 == 2 )
    {
      v10 = 0;
      goto LABEL_13;
    }
    if ( !v6 )
    {
      if ( Type == 4 )
      {
        v10 = Data;
LABEL_13:
        Data = v10 + 1;
        v9 = RegSetValueExW(hKey, L"PackageVersion", 0, 4u, (const BYTE *)&Data, 4u);
        RegCloseKey(hKey);
        if ( v9 )
          ARI::Internal::EtwIncrementPackageStatusVersionError(
            (ARI::Internal *)v9,
            (__int64)L"Write:PackageVersion",
            v11,
            v12);
        else
          ARI::Internal::EtwLogEvent(&AppModelPackageStatusVersionIncremented, 0, 0LL, v12);
        goto LABEL_11;
      }
      v9 = 15701;
    }
    ARI::Internal::EtwIncrementPackageStatusVersionError((ARI::Internal *)v9, (__int64)L"Read:PackageVersion", v7, v8);
    RegCloseKey(hKey);
LABEL_11:
    RtlReleaseSRWLockExclusive(&stru_180240098);
    return v9;
  }
  if ( v1 == 2 )
    v4 = 15701;
  ARI::Internal::EtwIncrementPackageStatusVersionError(
    (ARI::Internal *)v4,
    (__int64)L"Open:Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateChange",
    v2,
    v3);
  return v4;
}
