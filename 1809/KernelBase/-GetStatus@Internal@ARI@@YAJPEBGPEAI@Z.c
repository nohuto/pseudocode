/*
 * XREFs of ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180017C20
 * Callers:
 *     GetPackageStatus @ 0x180017BF0 (GetPackageStatus.c)
 * Callees:
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x180017D80 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180018CF4 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18001E3E4 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18001E3E4.c)
 *     RegOpenKeyExInternalW @ 0x1800287B0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180028B60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z @ 0x1800E4424 (-EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z.c)
 */

__int64 __fastcall ARI::Internal::GetStatus(ARI::Internal *this, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned __int16 *v5; // rax
  __int64 v6; // r8
  unsigned __int16 v7; // cx
  NTSTATUS v8; // eax
  int PersistedRegKeyPath; // eax
  WCHAR *v10; // rbx
  unsigned int Value; // edi
  unsigned int v12; // eax
  const unsigned __int16 *v13; // r8
  unsigned int v14; // eax
  int v15; // r8d
  ULONG v17; // ebx
  int v18; // r8d
  int v19; // r8d
  int v20; // eax
  int lpData; // [rsp+20h] [rbp-178h]
  BYTE Data[8]; // [rsp+30h] [rbp-168h] BYREF
  DWORD Type[2]; // [rsp+38h] [rbp-160h] BYREF
  DWORD cbData[2]; // [rsp+40h] [rbp-158h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-150h] BYREF
  unsigned __int16 v26[144]; // [rsp+50h] [rbp-148h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v5 = v26;
  v6 = 140LL;
  while ( v6 != -2147483506 )
  {
    v7 = *(unsigned __int16 *)((char *)v5 + (char *)L"PackageList\\" - (char *)v26);
    if ( !v7 )
      break;
    *v5++ = v7;
    if ( !--v6 )
    {
      --v5;
      break;
    }
  }
  *v5 = 0;
  v8 = RtlStringCchCatW(v26, 0x8CuLL, (const unsigned __int16 *)this);
  if ( v8 >= 0 )
  {
    *(_QWORD *)cbData = v26;
    *(_QWORD *)Type = 0LL;
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                            (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxStateChange,
                            (const unsigned __int16 **)cbData,
                            1uLL,
                            (unsigned __int16 **)Type);
    v10 = *(WCHAR **)Type;
    Value = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x106,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp",
        (const char *)(unsigned int)PersistedRegKeyPath,
        lpData);
      goto LABEL_12;
    }
    v12 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, *(PCWSTR *)Type, (__int64)&hKey, 0LL);
    if ( v12 )
    {
      v14 = ARI::Registry::MapErrorForInvalidPackageFullName((ARI::Registry *)v12, (int)this, v13);
      Value = v14;
      if ( v14 != 1168 )
      {
        ARI::Internal::EtwGetPackageStatusError(this, (const unsigned __int16 *)v14, v15);
        goto LABEL_12;
      }
      *(_DWORD *)a2 = 0;
      goto LABEL_11;
    }
    cbData[0] = 4;
    Value = RegQueryValueExW(hKey, L"PackageStatus", 0LL, Type, Data, cbData);
    RegCloseKey(hKey);
    if ( Value == 2 )
    {
      v20 = 0;
      *(_DWORD *)Data = 0;
LABEL_23:
      *(_DWORD *)a2 = v20;
LABEL_11:
      Value = 0;
LABEL_12:
      Common::GlobalHeap::Free(v10);
      return Value;
    }
    if ( !Value )
    {
      if ( Type[0] == 4 )
      {
        v20 = *(_DWORD *)Data;
        goto LABEL_23;
      }
      Value = 15701;
    }
    ARI::Internal::EtwGetPackageStatusError(this, (const unsigned __int16 *)Value, v19);
    goto LABEL_12;
  }
  v17 = RtlNtStatusToDosErrorNoTeb(v8);
  ARI::Internal::EtwGetPackageStatusError(this, (const unsigned __int16 *)v17, v18);
  return v17;
}
