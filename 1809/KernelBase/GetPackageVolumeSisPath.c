/*
 * XREFs of GetPackageVolumeSisPath @ 0x180009C10
 * Callers:
 *     ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x180009114 (-GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z.c)
 *     ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z @ 0x180009B20 (-GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z.c)
 *     GetPackagePathOnVolume @ 0x1800E2760 (GetPackagePathOnVolume.c)
 * Callees:
 *     ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z @ 0x180009D84 (-Encode@UInt32@Common@@SAJKPEAGKPEAK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18001E3E4 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18001E3E4.c)
 *     RegOpenKeyExInternalW @ 0x1800287B0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180028B60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

__int64 __fastcall GetPackageVolumeSisPath(unsigned int a1, DWORD *a2, BYTE *a3)
{
  unsigned int v3; // edi
  int v7; // eax
  unsigned int v8; // ebx
  int PersistedRegKeyPath; // eax
  LSTATUS v10; // ebx
  LSTATUS v11; // eax
  DWORD v12; // ecx
  int lpData; // [rsp+20h] [rbp-50h]
  DWORD cbData; // [rsp+30h] [rbp-40h] BYREF
  DWORD Type[2]; // [rsp+38h] [rbp-38h] BYREF
  PVOID P; // [rsp+40h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 v19[12]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v3 = 0;
  if ( !a2 || *a2 && !a3 )
    return 87LL;
  v7 = Common::UInt32::Encode(a1, v19, (unsigned int)a3, Type);
  v8 = v7;
  if ( v7 >= 0 )
  {
    P = 0LL;
    *(_QWORD *)Type = v19;
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                            (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxPackageVolumes,
                            (const unsigned __int16 **)Type,
                            1uLL,
                            (unsigned __int16 **)&P);
    v10 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagevolume.cpp",
        (const char *)(unsigned int)PersistedRegKeyPath,
        lpData);
      goto LABEL_18;
    }
    v11 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, (PCWSTR)P, (__int64)&hKey, 0LL);
    v10 = v11;
    if ( v11 )
    {
      if ( v11 != 2 )
        goto LABEL_18;
      if ( a1 != 1 )
      {
        v10 = 1168;
        goto LABEL_18;
      }
      goto LABEL_19;
    }
    cbData = 2 * *a2;
    v10 = RegQueryValueExW(hKey, L"SisPath", 0LL, Type, a3, &cbData);
    RegCloseKey(hKey);
    if ( v10 != 234 && (v10 || a3) )
    {
      if ( v10 == 2 )
      {
LABEL_19:
        v10 = 1358;
        goto LABEL_18;
      }
      if ( !v10 )
      {
        if ( Type[0] == 1 )
        {
          v12 = cbData;
          if ( cbData )
          {
            if ( (cbData & 1) == 0 )
            {
              *(_WORD *)&a3[2 * ((unsigned __int64)cbData >> 1) - 2] = 0;
              *a2 = v12 >> 1;
LABEL_16:
              Common::GlobalHeap::Free(P);
              return v3;
            }
          }
        }
        goto LABEL_19;
      }
    }
    else
    {
      v10 = 122;
      *a2 = cbData >> 1;
    }
LABEL_18:
    v3 = v10;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x28,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagevolume.cpp",
    (const char *)(unsigned int)v7,
    lpData);
  return v8;
}
