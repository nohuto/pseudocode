/*
 * XREFs of ??1?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@wil@@QEAA@XZ @ 0x180235D34
 * Callers:
 *     _StringFeedbackEngineInternal::_RunCapture_::_1_::dtor$0 @ 0x180237EF0 (_StringFeedbackEngineInternal--_RunCapture_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_call<void (*)(void),&void CoUninitialize(void),1>::~unique_call<void (*)(void),&void CoUninitialize(void),1>(
        wil::unique_call<void (__cdecl*)(void),&CoUninitialize,1> *this)
{
  bool m_call; // al

  m_call = this->m_call;
  this->m_call = 0;
  if ( m_call )
    CoUninitialize();
}
