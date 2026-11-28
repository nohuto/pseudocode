/*
 * XREFs of ??$Make@VEnumerateMappingResultsCallBack@@V?$function@$$A6AXPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEnumerateMappingResultsCallBack@@@12@$$QEAV?$function@$$A6AXPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z@std@@@Z @ 0x1802478DC
 * Callers:
 *     ?CreateEnumerateMappingResultsCallBack@@YA?AV?$ComPtr@UIEnumerateMappingResultsCallBack@@@WRL@Microsoft@@$$QEAV?$function@$$A6AXPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z@std@@@Z @ 0x180247B28 (-CreateEnumerateMappingResultsCallBack@@YA-AV-$ComPtr@UIEnumerateMappingResultsCallBack@@@WRL@Mi.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationView.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0EnumerateMappingResultsCallBack@@QEAA@$$QEAV?$function@$$A6AXPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z@std@@@Z @ 0x1802479C8 (--0EnumerateMappingResultsCallBack@@QEAA@$$QEAV-$function@$$A6AXPEAUIResourceMapperResult@Feedba.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::ComPtr<EnumerateMappingResultsCallBack> *__fastcall Microsoft::WRL::Details::Make<EnumerateMappingResultsCallBack,std::function<void (Windows::Internal::Feedback::IResourceMapperResult *)>>(
        Microsoft::WRL::ComPtr<EnumerateMappingResultsCallBack> *result,
        std::function<void __cdecl(Windows::Internal::Feedback::IResourceMapperResult *)> *<args_0>)
{
  EnumerateMappingResultsCallBack *v4; // rax
  EnumerateMappingResultsCallBack *v5; // rax
  EnumerateMappingResultsCallBack *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (EnumerateMappingResultsCallBack *)operator new(0x30uLL, &std::nothrow);
  if ( v4 )
  {
    EnumerateMappingResultsCallBack::EnumerateMappingResultsCallBack(v4, <args_0>);
    v6 = v5;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILambda> *)result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
