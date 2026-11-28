/*
 * XREFs of AppXGetPackageCapabilities @ 0x18005F8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFAC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020358 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x1800370AC (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     LocalFree @ 0x1800370F0 (LocalFree.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x180045BB8 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWithVAILProxy@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005FC0C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWithVAILPr.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z @ 0x1800601EC (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z.c)
 */

__int64 __fastcall AppXGetPackageCapabilities(unsigned __int16 *a1, BOOL *a2, _QWORD *a3, int *a4)
{
  void *v4; // rbx
  int v6; // eax
  unsigned int v7; // edi
  int v8; // eax
  __int64 v9; // rcx
  BOOL v10; // r15d
  void *v11; // rdx
  int v12; // r12d
  unsigned int v13; // edi
  unsigned int v14; // esi
  struct _SID_AND_ATTRIBUTES **v15; // r14
  void **v17; // [rsp+28h] [rbp-59h]
  void **v18; // [rsp+38h] [rbp-49h]
  void **v19; // [rsp+68h] [rbp-19h] BYREF
  void **v20; // [rsp+70h] [rbp-11h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-9h]
  HLOCAL v22; // [rsp+80h] [rbp-1h] BYREF
  HLOCAL v23; // [rsp+88h] [rbp+7h] BYREF
  void *v24; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+98h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v4 = 0LL;
  if ( a3 && a1 && a4 && a2 )
  {
    v24 = 0LL;
    v25 = 0LL;
    v6 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)&v24);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x106,
        (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
    v18 = (void **)&v20;
    v17 = (void **)((char *)&v19 + 4);
    v23 = 0LL;
    v19 = 0LL;
    v22 = 0LL;
    hMem = 0LL;
    v20 = 0LL;
    v8 = QueryApplicationCapabilitiesEx(v25, &v23, &v19, &v22);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x11D,
        (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_12;
    }
    v10 = HIDWORD(v20) == 2;
    v24 = 0LL;
    v11 = 0LL;
    v12 = (_DWORD)v19 + HIDWORD(v19) + (_DWORD)v20;
    if ( v12 )
    {
      wil::Feature<__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWithVAILProxy>::ReportUsageToService(v9, 0LL);
      v13 = (unsigned int)hMem;
      v14 = (unsigned int)v22;
      v15 = (struct _SID_AND_ATTRIBUTES **)v23;
      Common::GlobalHeap::Free(0LL);
      LODWORD(v18) = (_DWORD)v20;
      LODWORD(v17) = HIDWORD(v19);
      v7 = ReservedForLocalUse::ReallocateCapabilityArray(
             (ReservedForLocalUse *)&v24,
             v15,
             (void **)(unsigned int)v19,
             v14,
             v17,
             v13,
             v18,
             0);
      ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)v23, (void **)(unsigned int)v19);
      ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)v22, (void **)HIDWORD(v19));
      ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)hMem, (void **)(unsigned int)v20);
      if ( (v7 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x174,
          (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
          (const char *)v7);
        v4 = v24;
        goto LABEL_11;
      }
      v11 = v24;
    }
    v7 = 0;
    *a2 = v10;
    *a3 = v11;
    *a4 = v12;
LABEL_11:
    Common::GlobalHeap::Free(v4);
LABEL_12:
    LocalFree(hMem);
    LocalFree(v22);
    LocalFree(v23);
    return v7;
  }
  return 2147942487LL;
}
