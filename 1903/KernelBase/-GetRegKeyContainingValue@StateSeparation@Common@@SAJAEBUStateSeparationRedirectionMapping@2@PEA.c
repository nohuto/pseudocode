/*
 * XREFs of ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180045FDC
 * Callers:
 *     ?GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z @ 0x18001B9B0 (-GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z.c)
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x180045CF4 (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegQueryValueExW @ 0x180032210 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x180045BC8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_180045BC8.c)
 *     ?AppendPath@Common@@YAJPEBG0PEAPEAG@Z @ 0x180045DAC (-AppendPath@Common@@YAJPEBG0PEAPEAG@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800460BC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x1800462D4 (-CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x180046688 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ?OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800E5D9C (-OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 */

__int64 __fastcall Common::StateSeparation::GetRegKeyContainingValue(
        Common **a1,
        const unsigned __int16 **a2,
        HKEY a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct Common::RegistryKey *a6)
{
  __int64 v7; // rsi
  int IsStateSeparationEnabled; // eax
  unsigned __int16 **v11; // r8
  unsigned int v12; // ebx
  unsigned int v13; // r14d
  Common *v14; // rcx
  int v15; // eax
  unsigned __int16 **v16; // r9
  signed int v17; // edi
  void *v18; // rbx
  const unsigned __int16 *v19; // rdx
  int PersistedRegKeyPath; // eax
  int v22; // eax
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  HKEY v25; // rcx
  LSTATUS Value; // eax
  bool v27; // sf
  HKEY v28; // rcx
  HKEY v29; // rdi
  struct Common::RegistryKey *v30; // rsi
  int appended; // eax
  PVOID P; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  HKEY hKey; // [rsp+80h] [rbp+40h] BYREF

  hKey = a3;
  v7 = 0LL;
  LOBYTE(hKey) = 0;
  IsStateSeparationEnabled = Common::StateSeparation::GetIsStateSeparationEnabled((bool *)&hKey);
  v12 = IsStateSeparationEnabled;
  if ( IsStateSeparationEnabled >= 0 )
  {
    v13 = a5;
    if ( !(_BYTE)hKey )
      goto LABEL_3;
    P = 0LL;
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(a1, a2, 1uLL, (unsigned __int16 **)&P);
    v18 = P;
    v17 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x99,
        (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)(unsigned int)PersistedRegKeyPath);
LABEL_9:
      Common::GlobalHeap::Free(v18);
      return (unsigned int)v17;
    }
    hKey = 0LL;
    v22 = Common::RegistryKey::OpenIfExists(
            (Common::RegistryKey *)&hKey,
            HKEY_LOCAL_MACHINE,
            (const unsigned __int16 *)P,
            v13 | 0x20019);
    v17 = v22;
    if ( v22 < 0 )
    {
      v23 = (unsigned int)v22;
      v24 = 155LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)v23);
      v28 = hKey;
LABEL_32:
      if ( (unsigned __int64)v28 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v28);
      goto LABEL_9;
    }
    v25 = hKey;
    if ( (unsigned __int64)hKey - 1 > 0xFFFFFFFFFFFFFFFDuLL )
    {
LABEL_35:
      if ( (unsigned __int64)v25 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v25);
      Common::GlobalHeap::Free(v18);
LABEL_3:
      v14 = a1[1];
      hKey = 0LL;
      v15 = Common::CopyStringToOutput(v14, (const unsigned __int16 *)&hKey, v11);
      v17 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAA,
          (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
          (const char *)(unsigned int)v15);
        v18 = hKey;
      }
      else
      {
        v18 = hKey;
        if ( a2 )
        {
          while ( !v7 )
          {
            v19 = *a2;
            if ( !*a2 )
              break;
            hKey = 0LL;
            appended = Common::AppendPath((Common *)v18, v19, (unsigned __int16 *)&hKey, v16);
            v17 = appended;
            if ( appended < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xAF,
                (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
                (const char *)(unsigned int)appended);
              Common::GlobalHeap::Free(hKey);
              goto LABEL_9;
            }
            Common::GlobalHeap::Free(v18);
            v18 = hKey;
            Common::GlobalHeap::Free(0LL);
            v7 = 1LL;
          }
        }
        v17 = Common::RegistryKey::Open(a6, HKEY_LOCAL_MACHINE, (PCWSTR)v18, v13 | 0x20019);
        if ( v17 >= 0 )
          v17 = 0;
      }
      goto LABEL_9;
    }
    Value = RegQueryValueExW(hKey, a4, 0LL, 0LL, 0LL, 0LL);
    v17 = Value;
    if ( !Value || Value == 234 )
    {
      LOBYTE(v7) = 1;
      v17 = 0;
    }
    else
    {
      if ( (unsigned int)(Value - 2) <= 1 )
      {
LABEL_34:
        v25 = hKey;
        v7 = 0LL;
        goto LABEL_35;
      }
      v27 = Value < 0;
      if ( Value <= 0 )
      {
LABEL_23:
        if ( v27 )
        {
          v23 = (unsigned int)v17;
          v24 = 159LL;
          goto LABEL_25;
        }
        if ( (_BYTE)v7 )
        {
          v29 = hKey;
          v28 = 0LL;
          v30 = a6;
          hKey = 0LL;
          if ( *(HKEY *)a6 != v29 )
          {
            if ( (unsigned __int64)(*(_QWORD *)a6 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
            {
              RegCloseKey(*(HKEY *)a6);
              v28 = hKey;
            }
            *(_QWORD *)v30 = v29;
          }
          v17 = 0;
          goto LABEL_32;
        }
        goto LABEL_34;
      }
      v17 = (unsigned __int16)Value | 0x80070000;
    }
    v27 = v17 < 0;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x93,
    (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
    (const char *)(unsigned int)IsStateSeparationEnabled);
  return v12;
}
