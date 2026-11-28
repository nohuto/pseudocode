/*
 * XREFs of ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x180018A50
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800188D0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__wistd--detai.c)
 *     CreationThreadDispatcher::RunSync__lambda_2f7390410564f3925259a1243c2ebf60___ @ 0x1801802FC (CreationThreadDispatcher--RunSync__lambda_2f7390410564f3925259a1243c2ebf60___.c)
 *     CreationThreadDispatcher::RunSync__lambda_a66abbdcff9acb8fbd7b0e8c97041676___ @ 0x180187E6C (CreationThreadDispatcher--RunSync__lambda_a66abbdcff9acb8fbd7b0e8c97041676___.c)
 *     CreationThreadDispatcher::RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___ @ 0x1803333AC (CreationThreadDispatcher--RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>(Microsoft::WRL::AgileRef *this, void **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return Microsoft::WRL::AgileRef::InternalResolve(this, &GUID_7702e77c_66f6_479b_af2b_e316cff5f814, a2);
}
