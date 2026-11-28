/*
 * XREFs of ??1?$ComPtr@VEnumerateMappingResultsCallBack@@@WRL@Microsoft@@QEAA@XZ @ 0x180246824
 * Callers:
 *     _UIProcessSnapshot::GetResourceMapperResults_::_1_::dtor$7 @ 0x180244073 (_UIProcessSnapshot--GetResourceMapperResults_--_1_--dtor$7.c)
 *     _Microsoft::WRL::Details::Make_EnumerateMappingResultsCallBack_std::function_void___cdecl(Windows::Internal::Feedback::IResourceMapperResult__)____::_1_::dtor$0 @ 0x180246701 (_Microsoft--WRL--Details--Make_EnumerateMappingResultsCallBack_std--function_void___cdecl(Window.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180071140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<EnumerateMappingResultsCallBack>::~ComPtr<EnumerateMappingResultsCallBack>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(
             result,
             a2);
  }
  return result;
}
