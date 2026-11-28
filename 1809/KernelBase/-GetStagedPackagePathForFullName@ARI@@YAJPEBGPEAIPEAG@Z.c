/*
 * XREFs of ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000AAA8
 * Callers:
 *     GetStagedPackagePathByFullName @ 0x18000AA80 (GetStagedPackagePathByFullName.c)
 * Callees:
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x180017D80 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18001E3E4 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18001E3E4.c)
 *     RegOpenKeyExInternalW @ 0x1800287B0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180028B60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18007B290 (-GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 */

__int64 __fastcall ARI::GetStagedPackagePathForFullName(
        ARI *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  unsigned int v4; // edi
  int PersistedRegKeyPath; // eax
  LSTATUS v9; // ebx
  unsigned int v10; // eax
  const unsigned __int16 *v11; // r8
  unsigned __int16 *v12; // r9
  int PackagePathForFullName; // eax
  int lpData; // [rsp+20h] [rbp-30h]
  PVOID P; // [rsp+30h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 *v18[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  DWORD cbData; // [rsp+80h] [rbp+30h] BYREF
  DWORD Type; // [rsp+98h] [rbp+48h] BYREF

  v4 = 0;
  v18[1] = (unsigned __int16 *)this;
  P = 0LL;
  v18[0] = L"Packages";
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelPackageRepository,
                          (const unsigned __int16 **)v18,
                          2uLL,
                          (unsigned __int16 **)&P);
  v9 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagepath.hpp",
      (const char *)(unsigned int)PersistedRegKeyPath,
      lpData);
    goto LABEL_14;
  }
  v10 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, (PCWSTR)P, (__int64)&hKey, 0LL);
  if ( v10 )
  {
    if ( v10 == 2 )
      PackagePathForFullName = ARI::GetPackagePathForFullName(this, a2, a3, v12);
    else
      PackagePathForFullName = ARI::Registry::MapErrorForInvalidPackageFullName((ARI::Registry *)v10, (int)this, v11);
    v9 = PackagePathForFullName;
    goto LABEL_14;
  }
  cbData = 2 * *(_DWORD *)a2;
  v9 = RegQueryValueExW(hKey, L"Path", 0LL, &Type, (LPBYTE)a3, &cbData);
  RegCloseKey(hKey);
  if ( v9 == 234 || !v9 && !a3 )
  {
    v9 = 122;
    *(_DWORD *)a2 = cbData >> 1;
    goto LABEL_14;
  }
  if ( v9 == 2 )
  {
    v9 = 15701;
    goto LABEL_14;
  }
  if ( v9 )
  {
LABEL_14:
    v4 = v9;
    goto LABEL_12;
  }
  if ( Type != 1 || !cbData || (cbData & 1) != 0 )
  {
    v9 = 1358;
    goto LABEL_14;
  }
  *(_DWORD *)a2 = cbData >> 1;
LABEL_12:
  Common::GlobalHeap::Free(P);
  return v4;
}
