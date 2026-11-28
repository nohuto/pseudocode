/*
 * XREFs of ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180023D54
 * Callers:
 *     GetPackageStatus @ 0x180023D30 (GetPackageStatus.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020358 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x180023EA4 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002556C (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     RegOpenKeyExInternalW @ 0x180032140 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x1800323F0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x180045C0C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_180045C0C.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z @ 0x1800E3760 (-EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z.c)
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
  BYTE Data[4]; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cbData; // [rsp+34h] [rbp-CCh] BYREF
  DWORD Type[2]; // [rsp+38h] [rbp-C8h] BYREF
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v25[144]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v5 = v25;
  v6 = 140LL;
  do
  {
    if ( v6 == -2147483506 )
      break;
    v7 = *(unsigned __int16 *)((char *)v5 + (char *)L"PackageList\\" - (char *)v25);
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
  v9 = RtlStringCchCatW(v25, 0x8CuLL, (const unsigned __int16 *)this);
  if ( v9 < 0 )
  {
    v11 = RtlNtStatusToDosErrorNoTeb(v9);
    ARI::Internal::EtwGetPackageStatusError(this, (const unsigned __int16 *)v11, v18);
    return v11;
  }
  P = 0LL;
  *(_QWORD *)Type = v25;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxStateChange,
                          (const unsigned __int16 **)Type,
                          1uLL,
                          (unsigned __int16 **)&P);
  v11 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x106,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath);
    goto LABEL_13;
  }
  v12 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, (PCWSTR)P, (__int64)&hKey, 0LL);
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
