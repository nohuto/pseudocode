/*
 * XREFs of ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x180008E50
 * Callers:
 *     UpdatePackageStatus @ 0x180008E10 (UpdatePackageStatus.c)
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x18000DB20 (RegDeleteKeyExInternalW.c)
 *     GetPackageStatus @ 0x180017BF0 (GetPackageStatus.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180018CF4 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18001E3E4 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18001E3E4.c)
 *     RegCreateKeyExInternalW @ 0x180026020 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     RegSetValueExW @ 0x18002C9E0 (RegSetValueExW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z @ 0x1800E45E0 (-EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z.c)
 *     ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z @ 0x1800E4734 (-EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z.c)
 */

__int64 __fastcall ARI::Internal::UpdateStatus(ARI::Internal *this, const unsigned __int16 *a2, int a3)
{
  int v5; // ebx
  ULONG PackageStatus; // eax
  ULONG v7; // edi
  unsigned int v8; // esi
  __int64 v10; // r8
  unsigned __int16 *v11; // rcx
  unsigned __int16 v12; // ax
  unsigned __int16 *v13; // rax
  NTSTATUS v14; // eax
  int PersistedRegKeyPath; // eax
  HKEY v16; // rbx
  unsigned int Key; // ebp
  unsigned int v18; // r9d
  unsigned int lpData; // [rsp+20h] [rbp-1A8h]
  unsigned int lpDataa; // [rsp+20h] [rbp-1A8h]
  BYTE Data[4]; // [rsp+50h] [rbp-178h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-170h] BYREF
  unsigned __int16 *v23; // [rsp+60h] [rbp-168h] BYREF
  unsigned __int16 v24[144]; // [rsp+70h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v5 = (int)a2;
  RtlAcquireSRWLockExclusive(&SRWLock);
  PackageStatus = GetPackageStatus(this, &hKey);
  v7 = PackageStatus;
  if ( PackageStatus )
  {
    ARI::Internal::EtwUpdatePackageStatusError(this, (const unsigned __int16 *)PackageStatus, -1, 0xFFFFFFFF, lpData);
    goto LABEL_4;
  }
  v8 = (unsigned int)hKey;
  *(_DWORD *)Data = a3 | (unsigned int)hKey & ~v5;
  if ( *(_DWORD *)Data != (_DWORD)hKey )
  {
    v10 = 140LL;
    v11 = v24;
    do
    {
      if ( v10 == -2147483506 )
        break;
      v12 = *(unsigned __int16 *)((char *)v11 + (char *)L"PackageList\\" - (char *)v24);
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
    v14 = RtlStringCchCatW(v24, 0x8CuLL, (const unsigned __int16 *)this);
    if ( v14 < 0 )
    {
      v7 = RtlNtStatusToDosErrorNoTeb(v14);
      ARI::Internal::EtwUpdatePackageStatusError(this, (const unsigned __int16 *)v7, *(int *)Data, v8, lpData);
      goto LABEL_4;
    }
    hKey = 0LL;
    v23 = v24;
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                            (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxStateChange,
                            (const unsigned __int16 **)&v23,
                            1uLL,
                            (unsigned __int16 **)&hKey);
    v16 = hKey;
    Key = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x162,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp",
        (const char *)(unsigned int)PersistedRegKeyPath,
        lpData);
LABEL_24:
      v7 = Key;
      Common::GlobalHeap::Free(v16);
      goto LABEL_4;
    }
    if ( *(_DWORD *)Data )
    {
      lpDataa = 0;
      Key = RegCreateKeyExInternalW(-2147483646LL, hKey, 0LL, 0LL);
      if ( Key )
        goto LABEL_23;
      Key = RegSetValueExW(hKey, L"PackageStatus", 0, 4u, Data, 4u);
      RegCloseKey(hKey);
    }
    else
    {
      lpDataa = 0;
      Key = RegDeleteKeyExInternalW(-2147483646LL, hKey, 0LL, 0LL);
      if ( Key == 2 )
      {
        Key = 0;
LABEL_22:
        ARI::Internal::EtwUpdatePackageStatusSuccess(this, (const unsigned __int16 *)*(unsigned int *)Data, v8, v18);
        goto LABEL_24;
      }
    }
    if ( !Key )
      goto LABEL_22;
LABEL_23:
    ARI::Internal::EtwUpdatePackageStatusError(this, (const unsigned __int16 *)Key, *(int *)Data, v8, lpDataa);
    goto LABEL_24;
  }
  v7 = 0;
LABEL_4:
  RtlReleaseSRWLockExclusive(&SRWLock);
  return v7;
}
