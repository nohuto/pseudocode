/*
 * XREFs of ??1?$ComPtr@VEnumerateMappingResultsCallBack@@@WRL@Microsoft@@QEAA@XZ @ 0x180247A94
 * Callers:
 *     _Microsoft::WRL::Details::Make_EnumerateMappingResultsCallBack_std::function_void___cdecl(Windows::Internal::Feedback::IResourceMapperResult__)____::_1_::dtor$0 @ 0x180247971 (_Microsoft--WRL--Details--Make_EnumerateMappingResultsCallBack_std--function_void___cdecl(Window.c)
 *     _CreateEnumerateMappingResultsCallBack_::_1_::dtor$0 @ 0x180247B70 (_CreateEnumerateMappingResultsCallBack_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationView.c)
 */

void __fastcall Microsoft::WRL::ComPtr<EnumerateMappingResultsCallBack>::~ComPtr<EnumerateMappingResultsCallBack>(
        Microsoft::WRL::ComPtr<EnumerateMappingResultsCallBack> *this)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILambda> *ptr; // rax

  ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILambda> *)this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener>::Release(ptr);
  }
}
