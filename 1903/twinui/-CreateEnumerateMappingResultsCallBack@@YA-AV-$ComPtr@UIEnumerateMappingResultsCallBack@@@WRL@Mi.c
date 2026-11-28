/*
 * XREFs of ?CreateEnumerateMappingResultsCallBack@@YA?AV?$ComPtr@UIEnumerateMappingResultsCallBack@@@WRL@Microsoft@@$$QEAV?$function@$$A6AXPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z@std@@@Z @ 0x180247B28
 * Callers:
 *     ?GetResourceMapperResults@UIProcessSnapshot@@UEBA?AV?$ComPtr@U?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@Z @ 0x180245110 (-GetResourceMapperResults@UIProcessSnapshot@@UEBA-AV-$ComPtr@U-$IVectorView@PEAVResourceMapperRe.c)
 * Callees:
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801653D4 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$Make@VEnumerateMappingResultsCallBack@@V?$function@$$A6AXPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEnumerateMappingResultsCallBack@@@12@$$QEAV?$function@$$A6AXPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z@std@@@Z @ 0x1802478DC (--$Make@VEnumerateMappingResultsCallBack@@V-$function@$$A6AXPEAUIResourceMapperResult@Feedback@I.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::WRL::ComPtr<IEnumerateMappingResultsCallBack> *__fastcall CreateEnumerateMappingResultsCallBack(
        Microsoft::WRL::ComPtr<IEnumerateMappingResultsCallBack> *result,
        std::function<void __cdecl(Windows::Internal::Feedback::IResourceMapperResult *)> *callback)
{
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<EnumerateMappingResultsCallBack> resulta; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::Details::Make<EnumerateMappingResultsCallBack,std::function<void (Windows::Internal::Feedback::IResourceMapperResult *)>>(
    &resulta,
    callback);
  if ( !resulta.ptr_ )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      0x26u,
      "shell\\twinui\\stringfeedback\\lib\\enumeratemappingresultscallback.cpp");
    __debugbreak();
  }
  result->ptr_ = resulta.ptr_;
  return result;
}
