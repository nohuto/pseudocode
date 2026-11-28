/*
 * XREFs of ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800D1A94
 * Callers:
 *     UpdatePackageStatus @ 0x1800CF7A0 (UpdatePackageStatus.c)
 * Callees:
 *     GetPackageStatus @ 0x180025380 (GetPackageStatus.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180029C58 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     RegCreateKeyExInternalW @ 0x18002D740 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     RegDeleteKeyExInternalW @ 0x180056D40 (RegDeleteKeyExInternalW.c)
 *     RegSetValueExW @ 0x180057330 (RegSetValueExW.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z @ 0x1800D16C8 (-EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z.c)
 *     ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z @ 0x1800D18D0 (-EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z.c)
 */

__int64 __fastcall ARI::Internal::UpdateStatus(ARI::Internal *this, const unsigned __int16 *a2, int a3)
{
  int v5; // edi
  unsigned int *v6; // r8
  ULONG PackageStatus; // eax
  ULONG v8; // ebx
  unsigned int v9; // esi
  __int64 v10; // r8
  unsigned __int16 *v11; // rcx
  unsigned __int16 v12; // ax
  unsigned __int16 *v13; // rax
  NTSTATUS v14; // eax
  ULONG v15; // edi
  struct _EVENT_DATA_DESCRIPTOR *v16; // r9
  BYTE Data[4]; // [rsp+50h] [rbp-1E8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-1E0h] BYREF
  unsigned __int16 v20[208]; // [rsp+60h] [rbp-1D8h] BYREF

  v5 = (int)a2;
  RtlAcquireSRWLockExclusive(&stru_180240098);
  PackageStatus = GetPackageStatus(this, (const unsigned __int16 *)&hKey, v6);
  v8 = PackageStatus;
  if ( !PackageStatus )
  {
    v9 = (unsigned int)hKey;
    *(_DWORD *)Data = a3 | (unsigned int)hKey & ~v5;
    if ( *(_DWORD *)Data == (_DWORD)hKey )
    {
      v8 = 0;
      goto LABEL_22;
    }
    v10 = 203LL;
    v11 = v20;
    do
    {
      if ( v10 == -2147483443 )
        break;
      v12 = *(unsigned __int16 *)((char *)v11
                                + (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateChange\\PackageList\\"
                                - (char *)v20);
      if ( !v12 )
        break;
      *v11++ = v12;
      --v10;
    }
    while ( v10 );
    v13 = v11 - 1;
    if ( v10 )
      v13 = v11;
    *v13 = 0;
    v14 = RtlStringCchCatW(v20, 203LL, (char *)this);
    if ( v14 < 0 )
    {
      v8 = RtlNtStatusToDosErrorNoTeb(v14);
      ARI::Internal::EtwUpdatePackageStatusError(
        this,
        (const unsigned __int16 *)v8,
        *(int *)Data,
        (struct _EVENT_DATA_DESCRIPTOR *)v9);
      goto LABEL_22;
    }
    if ( *(_DWORD *)Data )
    {
      v15 = RegCreateKeyExInternalW(-2147483646LL, v20, 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, 0LL, 0LL);
      if ( v15 )
        goto LABEL_20;
      v15 = RegSetValueExW(hKey, L"PackageStatus", 0, 4u, Data, 4u);
      RegCloseKey(hKey);
    }
    else
    {
      v15 = RegDeleteKeyExInternalW(HKEY_LOCAL_MACHINE, v20, 0, 0, 0LL);
      if ( v15 == 2 )
      {
        v15 = 0;
LABEL_19:
        ARI::Internal::EtwUpdatePackageStatusSuccess(this, (const unsigned __int16 *)*(unsigned int *)Data, v9, v16);
LABEL_21:
        v8 = v15;
        goto LABEL_22;
      }
    }
    if ( !v15 )
      goto LABEL_19;
LABEL_20:
    ARI::Internal::EtwUpdatePackageStatusError(
      this,
      (const unsigned __int16 *)v15,
      *(int *)Data,
      (struct _EVENT_DATA_DESCRIPTOR *)v9);
    goto LABEL_21;
  }
  ARI::Internal::EtwUpdatePackageStatusError(
    this,
    (const unsigned __int16 *)PackageStatus,
    -1,
    (struct _EVENT_DATA_DESCRIPTOR *)0xFFFFFFFFLL);
LABEL_22:
  RtlReleaseSRWLockExclusive(&stru_180240098);
  return v8;
}
