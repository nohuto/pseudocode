/*
 * XREFs of ExtensionProgIdExists @ 0x18000A450
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18000AD10 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18001E3E4 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18001E3E4.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001E674 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

__int64 __fastcall ExtensionProgIdExists(void *a1, unsigned __int16 *a2, _DWORD *a3)
{
  int PersistedRegKeyPath; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-40h] BYREF
  HKEY hKey; // [rsp+28h] [rbp-38h] BYREF
  PVOID P; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v15[3]; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  if ( !a2 || !*a2 )
  {
    v9 = 410LL;
    goto LABEL_21;
  }
  if ( !a3 )
  {
    v9 = 411LL;
LABEL_21:
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL,
      v12);
    return v6;
  }
  *a3 = 0;
  v15[0] = L"Extensions";
  v15[2] = a2;
  v15[1] = L"ProgIDs";
  P = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelPackageRepository,
                          (const unsigned __int16 **)v15,
                          3uLL,
                          (unsigned __int16 **)&P);
  v6 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath >= 0 )
  {
    hKey = 0LL;
    v6 = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)P, 0x20119u);
    if ( v6 + 2147024894 > 1 )
    {
      if ( (v6 & 0x80000000) != 0 )
      {
        v10 = v6;
        v11 = 425LL;
      }
      else
      {
        LOBYTE(v12) = 0;
        v7 = CheckIfProgIdExistsForUser((struct Common::RegistryKey *)&hKey, a1, (bool *)&v12);
        v6 = v7;
        if ( v7 >= 0 )
        {
          if ( (_BYTE)v12 )
            *a3 = 1;
          goto LABEL_10;
        }
        v10 = (unsigned int)v7;
        v11 = 428LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)v10,
        v12);
LABEL_11:
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      goto LABEL_13;
    }
LABEL_10:
    v6 = 0;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A1,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)(unsigned int)PersistedRegKeyPath,
    v12);
LABEL_13:
  Common::GlobalHeap::Free(P);
  return v6;
}
