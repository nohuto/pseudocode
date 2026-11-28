/*
 * XREFs of ??1?$ComPtr@VEnumerateMappingResultsCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x180221B74
 * Callers:
 *     _Microsoft::WRL::Details::Make_EnumerateMappingResultsCallback_wistd::function_void___cdecl(unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64)____::_1_::dtor$0 @ 0x180221341 (_Microsoft--WRL--Details--Make_EnumerateMappingResultsCallback_wistd--function_void___cdecl(unsi.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800763D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<EnumerateMappingResultsCallback>::~ComPtr<EnumerateMappingResultsCallback>(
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
