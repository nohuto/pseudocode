/*
 * XREFs of ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800068C4
 * Callers:
 *     UpdatePackageStatus @ 0x180006890 (UpdatePackageStatus.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegDeleteKeyExInternalW @ 0x18000D4C0 (RegDeleteKeyExInternalW.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetPackageStatus @ 0x180023D40 (GetPackageStatus.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002559C (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     RegCreateKeyExInternalW @ 0x18002ED60 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180036880 (RegSetValueExW.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x180045BC8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_180045BC8.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z @ 0x1800E4078 (-EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z.c)
 *     ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z @ 0x1800E41CC (-EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z.c)
 */

__int64 __fastcall ARI::Internal::UpdateStatus(ARI::Internal *this, const unsigned __int16 *a2, int a3)
{
  int v5; // ebx
  ULONG PackageStatus; // eax
  unsigned int Key; // edi
  int v9; // r8d
  unsigned int v10; // r9d
  __int64 v11; // r8
  unsigned __int16 *v12; // rcx
  unsigned __int16 v13; // ax
  unsigned __int16 *v14; // rax
  NTSTATUS v15; // eax
  int PersistedRegKeyPath; // eax
  HKEY v17; // rbx
  unsigned int v18; // r9d
  unsigned int lpData; // [rsp+20h] [rbp-E0h]
  unsigned int lpDataa; // [rsp+20h] [rbp-E0h]
  unsigned int v21; // [rsp+50h] [rbp-B0h] BYREF
  BYTE Data[4]; // [rsp+54h] [rbp-ACh] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v24; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v25[144]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v5 = (int)a2;
  RtlAcquireSRWLockExclusive(&SRWLock);
  PackageStatus = GetPackageStatus(this, &v21);
  Key = PackageStatus;
  if ( PackageStatus )
  {
    v9 = -1;
    v10 = -1;
LABEL_14:
    ARI::Internal::EtwUpdatePackageStatusError(this, (const unsigned __int16 *)PackageStatus, v9, v10, lpData);
    goto LABEL_4;
  }
  *(_DWORD *)Data = a3 | v21 & ~v5;
  if ( *(_DWORD *)Data != v21 )
  {
    v11 = 140LL;
    v12 = v25;
    do
    {
      if ( v11 == -2147483506 )
        break;
      v13 = *(unsigned __int16 *)((char *)v12 + (char *)L"PackageList\\" - (char *)v25);
      if ( !v13 )
        break;
      *v12++ = v13;
      --v11;
    }
    while ( v11 );
    v14 = v12 - 1;
    if ( v11 )
      v14 = v12;
    *v14 = 0;
    v15 = RtlStringCchCatW(v25, 0x8CuLL, (const unsigned __int16 *)this);
    if ( v15 < 0 )
    {
      PackageStatus = RtlNtStatusToDosErrorNoTeb(v15);
      v10 = v21;
      Key = PackageStatus;
      v9 = *(_DWORD *)Data;
      goto LABEL_14;
    }
    hKey = 0LL;
    v24 = v25;
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                            (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxStateChange,
                            (const unsigned __int16 **)&v24,
                            1uLL,
                            (unsigned __int16 **)&hKey);
    v17 = hKey;
    Key = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x162,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp",
        (const char *)(unsigned int)PersistedRegKeyPath,
        lpData);
LABEL_25:
      Common::GlobalHeap::Free(v17);
      goto LABEL_4;
    }
    if ( *(_DWORD *)Data )
    {
      lpDataa = 0;
      Key = RegCreateKeyExInternalW(-2147483646LL, hKey, 0LL, 0LL);
      if ( Key )
        goto LABEL_24;
      Key = RegSetValueExW(hKey, L"PackageStatus", 0, 4u, Data, 4u);
      RegCloseKey(hKey);
    }
    else
    {
      lpDataa = 0;
      Key = RegDeleteKeyExInternalW(-2147483646LL, hKey, 0LL, 0LL);
      if ( Key == 2 )
        Key = 0;
    }
    if ( !Key )
    {
      ARI::Internal::EtwUpdatePackageStatusSuccess(this, (const unsigned __int16 *)*(unsigned int *)Data, v21, v18);
      goto LABEL_25;
    }
LABEL_24:
    ARI::Internal::EtwUpdatePackageStatusError(this, (const unsigned __int16 *)Key, *(int *)Data, v21, lpDataa);
    goto LABEL_25;
  }
  Key = 0;
LABEL_4:
  RtlReleaseSRWLockExclusive(&SRWLock);
  return Key;
}
