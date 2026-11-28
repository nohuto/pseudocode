/*
 * XREFs of ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18001E55C
 * Callers:
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x18001E4A0 (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 *     ?GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z @ 0x180044E20 (-GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z.c)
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
 *     ?OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800E65C8 (-OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 */

__int64 __fastcall Common::StateSeparation::GetRegKeyContainingValue(
        Common **a1,
        const unsigned __int16 **a2,
        unsigned __int64 a3,
        LPCWSTR lpValueName,
        unsigned int a5,
        struct Common::RegistryKey *a6)
{
  unsigned __int64 v7; // rsi
  int IsStateSeparationEnabled; // eax
  unsigned __int16 **v12; // r8
  unsigned int v13; // ebx
  Common *v14; // rcx
  int v15; // eax
  unsigned __int16 **v16; // r9
  signed int v17; // edi
  void *v18; // rbx
  const unsigned __int16 *v19; // rdx
  int appended; // eax
  int PersistedRegKeyPath; // eax
  int v23; // eax
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  HKEY v26; // rcx
  LSTATUS Value; // eax
  bool v28; // sf
  HKEY v29; // rcx
  HKEY v30; // rdi
  int v31; // [rsp+20h] [rbp-30h]
  bool v32; // [rsp+30h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-18h] BYREF
  PVOID P; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v7 = 0LL;
  v32 = 0;
  IsStateSeparationEnabled = Common::StateSeparation::GetIsStateSeparationEnabled(&v32);
  v13 = IsStateSeparationEnabled;
  if ( IsStateSeparationEnabled >= 0 )
  {
    if ( !v32 )
      goto LABEL_3;
    P = 0LL;
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(a1, a2, a3, (unsigned __int16 **)&P);
    v18 = P;
    v17 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x98,
        (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)(unsigned int)PersistedRegKeyPath,
        v31);
LABEL_9:
      Common::GlobalHeap::Free(v18);
      return (unsigned int)v17;
    }
    hKey = 0LL;
    v23 = Common::RegistryKey::OpenIfExists(
            (Common::RegistryKey *)&hKey,
            HKEY_LOCAL_MACHINE,
            (const unsigned __int16 *)P,
            a5 | 0x20019);
    v17 = v23;
    if ( v23 < 0 )
    {
      v24 = (unsigned int)v23;
      v25 = 154LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)v24,
        v31);
      v29 = hKey;
LABEL_34:
      if ( (unsigned __int64)v29 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v29);
      goto LABEL_9;
    }
    v26 = hKey;
    if ( (unsigned __int64)hKey - 1 > 0xFFFFFFFFFFFFFFFDuLL )
    {
LABEL_37:
      if ( (unsigned __int64)v26 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v26);
      Common::GlobalHeap::Free(v18);
LABEL_3:
      v14 = a1[1];
      hKey = 0LL;
      v15 = Common::CopyStringToOutput(v14, (const unsigned __int16 *)&hKey, v12);
      v17 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA9,
          (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
          (const char *)(unsigned int)v15,
          v31);
        v18 = hKey;
      }
      else
      {
        v18 = hKey;
        if ( a2 )
        {
          while ( v7 < a3 )
          {
            v19 = a2[v7];
            if ( !v19 )
              break;
            hKey = 0LL;
            appended = Common::AppendPath((Common *)v18, v19, (const unsigned __int16 *)&hKey, v16);
            v17 = appended;
            if ( appended < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xAE,
                (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
                (const char *)(unsigned int)appended,
                v31);
              Common::GlobalHeap::Free(hKey);
              goto LABEL_9;
            }
            Common::GlobalHeap::Free(v18);
            v18 = hKey;
            Common::GlobalHeap::Free(0LL);
            ++v7;
          }
        }
        v17 = Common::RegistryKey::Open(a6, HKEY_LOCAL_MACHINE, (PCWSTR)v18, a5 | 0x20019);
        if ( v17 >= 0 )
          v17 = 0;
      }
      goto LABEL_9;
    }
    Value = RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, 0LL, 0LL);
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
LABEL_36:
        v26 = hKey;
        v7 = 0LL;
        goto LABEL_37;
      }
      v28 = Value < 0;
      if ( Value <= 0 )
      {
LABEL_25:
        if ( v28 )
        {
          v24 = (unsigned int)v17;
          v25 = 158LL;
          goto LABEL_27;
        }
        if ( (_BYTE)v7 )
        {
          v30 = hKey;
          v29 = 0LL;
          hKey = 0LL;
          if ( *(HKEY *)a6 != v30 )
          {
            if ( (unsigned __int64)(*(_QWORD *)a6 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
            {
              RegCloseKey(*(HKEY *)a6);
              v29 = hKey;
            }
            *(_QWORD *)a6 = v30;
          }
          v17 = 0;
          goto LABEL_34;
        }
        goto LABEL_36;
      }
      v17 = (unsigned __int16)Value | 0x80070000;
    }
    v28 = v17 < 0;
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x92,
    (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
    (const char *)(unsigned int)IsStateSeparationEnabled,
    v31);
  return v13;
}
