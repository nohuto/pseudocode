/*
 * XREFs of ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x180045BC8
 * Callers:
 *     GetExtensionRegPath @ 0x1800046AC (GetExtensionRegPath.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800068C4 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     GetExtensionProgIds @ 0x18001F920 (GetExtensionProgIds.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18001FE8C (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180020AD0 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180023D64 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180045FDC (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     GetPackageVolumeSisPath @ 0x180060EA0 (GetPackageVolumeSisPath.c)
 *     ExtensionProgIdExists @ 0x18007BD40 (ExtensionProgIdExists.c)
 *     AddExtensionProgId @ 0x1800DD5B0 (AddExtensionProgId.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800DDB40 (GetPackageFamilyNameFromProgId.c)
 *     RemoveExtensionProgIds @ 0x1800DDD90 (RemoveExtensionProgIds.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18004555C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?AppendPath@Common@@YAJPEBG0PEAPEAG@Z @ 0x180045DAC (-AppendPath@Common@@YAJPEBG0PEAPEAG@Z.c)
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
      (void *)0x172,
      (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath);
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
            (void *)0x177,
            (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
            (const char *)(unsigned int)appended);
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
