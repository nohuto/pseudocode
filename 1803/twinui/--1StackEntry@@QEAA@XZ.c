/*
 * XREFs of ??1StackEntry@@QEAA@XZ @ 0x18032F2C0
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_195bdc8aea0e6360304a9d540db502c1___::Invoke @ 0x180032B40 (CAsyncCallbackWithLambda__lambda_195bdc8aea0e6360304a9d540db502c1___--Invoke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall StackEntry::~StackEntry(StackEntry *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
