/*
 * XREFs of ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000F630
 * Callers:
 *     CreationThreadDispatcher::RunSync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___ @ 0x180009144 (CreationThreadDispatcher--RunSync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___.c)
 *     wistd::__function::__func__lambda_2491d1b35770b3c6a28e1dccdfc954be__void___cdecl(int_const_&)_::operator() @ 0x18000F520 (wistd--__function--__func__lambda_2491d1b35770b3c6a28e1dccdfc954be__void___cdecl(int_const_-)_--.c)
 *     CreationThreadDispatcher::RunSync__lambda_3e37d6806c867a0d93502d7786273fe0___ @ 0x1801F9B74 (CreationThreadDispatcher--RunSync__lambda_3e37d6806c867a0d93502d7786273fe0___.c)
 *     CreationThreadDispatcher::RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___ @ 0x1803B5074 (CreationThreadDispatcher--RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>(Microsoft::WRL::AgileRef *this, void **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  return Microsoft::WRL::AgileRef::InternalResolve(this, &GUID_7702e77c_66f6_479b_af2b_e316cff5f814, a2);
}
