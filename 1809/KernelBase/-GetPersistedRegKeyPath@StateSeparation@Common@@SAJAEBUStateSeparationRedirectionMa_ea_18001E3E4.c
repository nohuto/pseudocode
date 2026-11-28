/*
 * XREFs of ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18001E3E4
 * Callers:
 *     GetExtensionRegPath @ 0x18000148C (GetExtensionRegPath.c)
 *     ?GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800015B0 (-GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x180008E50 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     GetPackageVolumeSisPath @ 0x180009C10 (GetPackageVolumeSisPath.c)
 *     ExtensionProgIdExists @ 0x18000A450 (ExtensionProgIdExists.c)
 *     GetExtensionProgIds @ 0x18000A750 (GetExtensionProgIds.c)
 *     ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000AAA8 (-GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18000AD10 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180017C20 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18001D858 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18001E55C (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     AddExtensionProgId @ 0x1800DDAB0 (AddExtensionProgId.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800DE040 (GetPackageFamilyNameFromProgId.c)
 *     RemoveExtensionProgIds @ 0x1800DE290 (RemoveExtensionProgIds.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18001E1D8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?AppendPath@Common@@YAJPEBG0PEAPEAG@Z @ 0x18001E88C (-AppendPath@Common@@YAJPEBG0PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::StateSeparation::GetPersistedRegKeyPath(
        Common **a1,
        const unsigned __int16 **a2,
        unsigned __int64 a3,
        unsigned __int16 **a4)
{
  int PersistedRegKeyPath; // eax
  unsigned __int16 **v8; // r9
  unsigned int v9; // edi
  Common *v10; // rbx
  unsigned __int64 v11; // rsi
  const unsigned __int16 *v12; // rdx
  int appended; // eax
  unsigned __int16 *v14; // rax
  PVOID P[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  P[0] = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(a1, (PRTL_SRWLOCK *)P);
  v9 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x171,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath,
      (int)P[0]);
    v10 = (Common *)P[0];
  }
  else
  {
    v10 = (Common *)P[0];
    v11 = 0LL;
    if ( a2 )
    {
      while ( v11 < a3 )
      {
        v12 = a2[v11];
        if ( !v12 )
          break;
        P[0] = 0LL;
        appended = Common::AppendPath(v10, v12, (const unsigned __int16 *)P, v8);
        v9 = appended;
        if ( appended < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x176,
            (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
            (const char *)(unsigned int)appended,
            (int)P[0]);
          Common::GlobalHeap::Free(P[0]);
          goto LABEL_8;
        }
        Common::GlobalHeap::Free(v10);
        v10 = (Common *)P[0];
        Common::GlobalHeap::Free(0LL);
        ++v11;
      }
    }
    v14 = (unsigned __int16 *)v10;
    v10 = 0LL;
    v9 = 0;
    *a4 = v14;
  }
LABEL_8:
  Common::GlobalHeap::Free(v10);
  return v9;
}
