/*
 * XREFs of ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x180007D2C
 * Callers:
 *     IncrementPackageStatusVersion @ 0x180007D20 (IncrementPackageStatusVersion.c)
 * Callees:
 *     ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x180004668 (-EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18001E1D8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     RegOpenKeyExInternalW @ 0x1800287B0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180028B60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     RegSetValueExW @ 0x18002C9E0 (RegSetValueExW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z @ 0x1800E4564 (-EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z.c)
 */

__int64 __fastcall ARI::Internal::IncrementStatusVersion(ARI::Internal *this)
{
  int PersistedRegKeyPath; // eax
  unsigned int v2; // ebx
  const unsigned __int16 *v3; // r8
  LSTATUS v4; // eax
  const unsigned __int16 *v5; // r8
  int v6; // eax
  const unsigned __int16 *v7; // r8
  struct _EVENT_DATA_DESCRIPTOR *v8; // r9
  int lpData; // [rsp+20h] [rbp-28h]
  PVOID P; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+10h]
  int Data; // [rsp+60h] [rbp+18h] BYREF
  DWORD cbData; // [rsp+68h] [rbp+20h] BYREF
  DWORD Type; // [rsp+70h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+30h] BYREF

  P = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxStateChange,
                          (unsigned __int16 **)&P);
  v2 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D2,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath,
      lpData);
    goto LABEL_10;
  }
  v2 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, (PCWSTR)P, (__int64)&hKey, 0LL);
  if ( !v2 )
  {
    RtlAcquireSRWLockExclusive(&SRWLock);
    cbData = 4;
    v4 = RegQueryValueExW(hKey, L"PackageVersion", 0LL, &Type, (LPBYTE)&Data, &cbData);
    v2 = v4;
    if ( v4 != 2 )
    {
      if ( !v4 )
      {
        if ( Type == 4 )
        {
          v6 = Data;
          goto LABEL_7;
        }
        v2 = 15701;
      }
      ARI::Internal::EtwIncrementPackageStatusVersionError((ARI::Internal *)v2, (int)L"Read:PackageVersion", v5);
      RegCloseKey(hKey);
LABEL_9:
      RtlReleaseSRWLockExclusive(&SRWLock);
      goto LABEL_10;
    }
    v6 = 0;
LABEL_7:
    Data = v6 + 1;
    v2 = RegSetValueExW(hKey, L"PackageVersion", 0, 4u, (const BYTE *)&Data, 4u);
    RegCloseKey(hKey);
    if ( v2 )
      ARI::Internal::EtwIncrementPackageStatusVersionError((ARI::Internal *)v2, (int)L"Write:PackageVersion", v7);
    else
      ARI::Internal::EtwLogEvent(&AppModelPackageStatusVersionIncremented, 0, 0LL, v8);
    goto LABEL_9;
  }
  if ( v2 == 2 )
    v2 = 15701;
  ARI::Internal::EtwIncrementPackageStatusVersionError((ARI::Internal *)v2, (int)L"Open:stateChangeKeyRoot", v3);
LABEL_10:
  Common::GlobalHeap::Free(P);
  return v2;
}
