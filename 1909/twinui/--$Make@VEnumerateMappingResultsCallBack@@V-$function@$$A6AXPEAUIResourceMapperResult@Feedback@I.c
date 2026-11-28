/*
 * XREFs of ??$Make@VEnumerateMappingResultsCallBack@@V?$function@$$A6AXPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEnumerateMappingResultsCallBack@@@12@$$QEAV?$function@$$A6AXPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z@std@@@Z @ 0x18024666C
 * Callers:
 *     ?GetResourceMapperResults@UIProcessSnapshot@@UEBA?AV?$ComPtr@U?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@Z @ 0x180243E50 (-GetResourceMapperResults@UIProcessSnapshot@@UEBA-AV-$ComPtr@U-$IVectorView@PEAVResourceMapperRe.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180071140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0EnumerateMappingResultsCallBack@@QEAA@$$QEAV?$function@$$A6AXPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z@std@@@Z @ 0x180246758 (--0EnumerateMappingResultsCallBack@@QEAA@$$QEAV-$function@$$A6AXPEAUIResourceMapperResult@Feedba.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<EnumerateMappingResultsCallBack,std::function<void (Windows::Internal::Feedback::IResourceMapperResult *)>>(
        __int64 *a1,
        __int64 a2)
{
  void *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rdi

  *a1 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = EnumerateMappingResultsCallBack::EnumerateMappingResultsCallBack(v4, a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(
        *a1,
        v5);
    *a1 = v6;
  }
  return a1;
}
