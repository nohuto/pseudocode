/*
 * XREFs of ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x18003C064
 * Callers:
 *     GetPackageStatus @ 0x18003C040 (GetPackageStatus.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180004EE8 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     RegOpenKeyExInternalW @ 0x18002EA10 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002ECC0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x1800397C4 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_1800397C4.c)
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x18003C1B8 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004174C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z @ 0x1800EE284 (-EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z.c)
 */

__int64 __fastcall ARI::Internal::GetStatus(ARI::Internal *this, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned __int16 *v5; // rcx
  __int64 v6; // r8
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // rax
  NTSTATUS v9; // eax
  int PersistedRegKeyPath; // eax
  ULONG v11; // ebx
  unsigned int v12; // eax
  const unsigned __int16 *v13; // r8
  unsigned int v14; // eax
  int v15; // r8d
  const unsigned __int16 *v17; // rdx
  int v18; // r8d
  int v19; // eax
  int lpData; // [rsp+20h] [rbp-E0h]
  BYTE Data[4]; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cbData; // [rsp+34h] [rbp-CCh] BYREF
  DWORD Type[2]; // [rsp+38h] [rbp-C8h] BYREF
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v26[144]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v5 = v26;
  v6 = 140LL;
  do
  {
    if ( v6 == -2147483506 )
      break;
    v7 = *(unsigned __int16 *)((char *)v5 + (char *)L"PackageList\\" - (char *)v26);
    if ( !v7 )
      break;
    *v5++ = v7;
    --v6;
  }
  while ( v6 );
  v8 = v5 - 1;
  if ( v6 )
    v8 = v5;
  *v8 = 0;
  v9 = RtlStringCchCatW(v26, 140LL, (char *)this);
  if ( v9 < 0 )
  {
    v11 = RtlNtStatusToDosErrorNoTeb(v9);
    ARI::Internal::EtwGetPackageStatusError(this, (const unsigned __int16 *)v11, v18);
    return v11;
  }
  P = 0LL;
  *(_QWORD *)Type = v26;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (Common **)&Common::StateSeparation::AppxStateChange,
                          (const unsigned __int16 **)Type,
                          1uLL,
                          (unsigned __int16 **)&P);
  v11 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x106,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath,
      lpData);
    goto LABEL_13;
  }
  v12 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, (PCWSTR)P, 0, 0x20119u, &hKey, 0LL);
  if ( !v12 )
  {
    cbData = 4;
    v11 = RegQueryValueExW(hKey, L"PackageStatus", 0LL, Type, Data, &cbData);
    RegCloseKey(hKey);
    if ( v11 == 2 )
    {
      v19 = 0;
      *(_DWORD *)Data = 0;
LABEL_26:
      *(_DWORD *)a2 = v19;
      goto LABEL_12;
    }
    if ( !v11 )
    {
      if ( Type[0] == 4 )
      {
        v19 = *(_DWORD *)Data;
        goto LABEL_26;
      }
      v11 = 15701;
    }
    v17 = (const unsigned __int16 *)v11;
    goto LABEL_24;
  }
  v14 = ARI::Registry::MapErrorForInvalidPackageFullName((ARI::Registry *)v12, (int)this, v13);
  v11 = v14;
  if ( v14 != 1168 )
  {
    v17 = (const unsigned __int16 *)v14;
LABEL_24:
    ARI::Internal::EtwGetPackageStatusError(this, v17, v15);
    goto LABEL_13;
  }
  *(_DWORD *)a2 = 0;
LABEL_12:
  v11 = 0;
LABEL_13:
  Common::GlobalHeap::Free(P);
  return v11;
}
