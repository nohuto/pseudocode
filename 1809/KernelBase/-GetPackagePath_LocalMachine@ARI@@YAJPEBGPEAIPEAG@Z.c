/*
 * XREFs of ?GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800015B0
 * Callers:
 *     ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18007B290 (-GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18001E3E4 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18001E3E4.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001E674 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?AppendPath@Common@@YAJPEBG0PEAPEAG@Z @ 0x18001E88C (-AppendPath@Common@@YAJPEBG0PEAPEAG@Z.c)
 *     ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x18001E958 (-CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18001EE88 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     RegQueryValueExW @ 0x180028B60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z @ 0x18007B41C (-GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z.c)
 *     ?OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800E65C8 (-OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 */

__int64 __fastcall ARI::GetPackagePath_LocalMachine(
        ARI *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  HKEY v4; // rdi
  int IsStateSeparationEnabled; // eax
  unsigned __int16 **v8; // r8
  signed int v9; // esi
  int v10; // eax
  unsigned __int16 **v11; // r9
  PVOID v12; // rbx
  unsigned __int64 i; // r14
  const unsigned __int16 *v14; // rdx
  unsigned __int16 *v15; // r9
  int appended; // eax
  int PersistedRegKeyPath; // eax
  PVOID v19; // rcx
  int v20; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  HKEY v23; // rcx
  LSTATUS Value; // eax
  bool v25; // sf
  HKEY v26; // rsi
  int lpData; // [rsp+20h] [rbp-48h]
  PVOID P; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 *v29[3]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+10h]
  HKEY v31; // [rsp+80h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+98h] [rbp+30h] BYREF

  v4 = 0LL;
  v29[1] = (unsigned __int16 *)this;
  v29[0] = L"Packages";
  hKey = 0LL;
  LOBYTE(v31) = 0;
  IsStateSeparationEnabled = Common::StateSeparation::GetIsStateSeparationEnabled((bool *)&v31);
  v9 = IsStateSeparationEnabled;
  if ( IsStateSeparationEnabled < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x92,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)IsStateSeparationEnabled,
      lpData);
    goto LABEL_43;
  }
  if ( !(_BYTE)v31 )
    goto LABEL_3;
  P = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxMiniRepository,
                          (const unsigned __int16 **)v29,
                          2uLL,
                          (unsigned __int16 **)&P);
  v9 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath >= 0 )
  {
    v12 = P;
    v31 = 0LL;
    v20 = Common::RegistryKey::OpenIfExists(
            (Common::RegistryKey *)&v31,
            HKEY_LOCAL_MACHINE,
            (const unsigned __int16 *)P,
            0x20019u);
    v9 = v20;
    if ( v20 < 0 )
    {
      v21 = (unsigned int)v20;
      v22 = 154LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)v21,
        lpData);
      if ( (unsigned __int64)v31 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v31);
LABEL_41:
      v19 = v12;
      goto LABEL_42;
    }
    v23 = v31;
    if ( (unsigned __int64)v31 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      Value = RegQueryValueExW(v31, L"PackageRootFolder", 0LL, 0LL, 0LL, 0LL);
      v9 = Value;
      if ( !Value || Value == 234 )
      {
        v26 = v31;
        v31 = 0LL;
        if ( hKey != v26 )
        {
          if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            RegCloseKey(hKey);
            v4 = v31;
          }
          hKey = v26;
          if ( (unsigned __int64)v4 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v4);
        }
LABEL_8:
        Common::GlobalHeap::Free(v12);
LABEL_9:
        v9 = ARI::GetPackagePath_Read((ARI *)hKey, (HKEY)a2, a3, v15);
        goto LABEL_10;
      }
      if ( (unsigned int)(Value - 2) > 1 )
      {
        v25 = Value < 0;
        if ( Value > 0 )
        {
          v9 = (unsigned __int16)Value | 0x80070000;
          v25 = 1;
        }
        if ( v25 )
        {
          v21 = (unsigned int)v9;
          v22 = 158LL;
          goto LABEL_21;
        }
      }
      v23 = v31;
    }
    if ( (unsigned __int64)v23 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v23);
    Common::GlobalHeap::Free(v12);
LABEL_3:
    P = 0LL;
    v10 = Common::CopyStringToOutput(
            (Common *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository",
            (const unsigned __int16 *)&P,
            v8);
    v9 = v10;
    if ( v10 >= 0 )
    {
      v12 = P;
      for ( i = 0LL; i < 2; ++i )
      {
        v14 = v29[i];
        if ( !v14 )
          break;
        P = 0LL;
        appended = Common::AppendPath((Common *)v12, v14, (const unsigned __int16 *)&P, v11);
        v9 = appended;
        if ( appended < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xAE,
            (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
            (const char *)(unsigned int)appended,
            lpData);
          Common::GlobalHeap::Free(P);
          goto LABEL_41;
        }
        Common::GlobalHeap::Free(v12);
        v12 = P;
        Common::GlobalHeap::Free(0LL);
      }
      v9 = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)v12, 0x20019u);
      if ( v9 < 0 )
        goto LABEL_41;
      goto LABEL_8;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA9,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)v10,
      lpData);
    v19 = P;
    goto LABEL_42;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x98,
    (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
    (const char *)(unsigned int)PersistedRegKeyPath,
    lpData);
  v19 = P;
LABEL_42:
  Common::GlobalHeap::Free(v19);
LABEL_43:
  if ( v9 >= 0 )
    goto LABEL_9;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB6,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagepath.hpp",
    (const char *)(unsigned int)v9,
    lpData);
LABEL_10:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return (unsigned int)v9;
}
