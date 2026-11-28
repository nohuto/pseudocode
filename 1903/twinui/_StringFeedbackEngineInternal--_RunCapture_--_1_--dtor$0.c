/*
 * XREFs of _StringFeedbackEngineInternal::_RunCapture_::_1_::dtor$0 @ 0x180237EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall StringFeedbackEngineInternal::_RunCapture_::_1_::dtor_0(
        __int64 a1,
        wil::unique_call<void (__cdecl*)(void),&CoUninitialize,1> *a2)
{
  wil::unique_call<void (*)(void),&void CoUninitialize(void),1>::~unique_call<void (*)(void),&void CoUninitialize(void),1>(a2 + 32);
}
