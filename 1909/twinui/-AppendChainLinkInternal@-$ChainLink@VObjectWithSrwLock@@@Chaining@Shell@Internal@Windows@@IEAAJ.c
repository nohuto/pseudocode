/*
 * XREFs of ?AppendChainLinkInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIChainLink@2345@AEAVChainLinkNotifier@12345@@Z @ 0x1802C8B6C
 * Callers:
 *     ?AppendChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUIChainLink@2345@@Z @ 0x1802C8A50 (-AppendChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUICha.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800228E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005B394 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CAX_NW4Rep.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXPEAV23456@PEAUIChainLink@3456@1W4ChainLinkEventType@3456@@Z @ 0x1802C8988 (-AddNotification@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Wind.c)
 *     ?_Reserve@?$vector@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1802D3E64 (-_Reserve@-$vector@V-$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V-$all.c)
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendChainLinkInternal(
        __int64 a1,
        struct IUnknown *a2,
        __int64 a3)
{
  struct IUnknown **v6; // rbx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rdx
  struct IUnknown **v11; // rbp
  __int64 *v12; // rcx
  __int64 v13; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v15; // [rsp+68h] [rbp+20h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsageToService(a1, (__int64)a2, a3);
  v6 = *(struct IUnknown ***)(a1 + 40);
  v7 = (__int64)(*(_QWORD *)(a1 + 48) - (_QWORD)v6) >> 3;
  if ( v7 )
  {
    v15 = 0;
    v8 = ((__int64 (__fastcall *)(struct IUnknown *, int *))v6[v7 - 1]->__vftable[2].QueryInterface)(v6[v7 - 1], &v15);
    if ( v8 < 0 )
    {
      v9 = 317LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"internal\\onecoreuapshell\\inc\\chaininghelpers.h",
        (const char *)(unsigned int)v8);
      return (unsigned int)v8;
    }
    if ( !v15 )
    {
      v8 = -2147024811;
      v9 = 318LL;
      goto LABEL_4;
    }
    v6 = *(struct IUnknown ***)(a1 + 40);
  }
  v11 = *(struct IUnknown ***)(a1 + 48);
  while ( v6 != v11 && !(unsigned int)SHIsSameObject(*v6, a2) )
    ++v6;
  if ( v6 != *(struct IUnknown ***)(a1 + 48) )
  {
    v8 = -2147024811;
    v9 = 327LL;
    goto LABEL_4;
  }
  v12 = *(__int64 **)(a1 + 48);
  if ( v12 == *(__int64 **)(a1 + 56) )
  {
    std::vector<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>>::_Reserve(a1 + 40);
    v12 = *(__int64 **)(a1 + 48);
  }
  *v12 = (__int64)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v12);
  *(_QWORD *)(a1 + 48) += 8LL;
  v13 = *(_QWORD *)(a1 + 64);
  if ( v13 )
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(
      a3,
      a1,
      v13,
      (__int64)a2,
      2u);
  ++*(_DWORD *)(a1 + 72);
  return 0LL;
}
