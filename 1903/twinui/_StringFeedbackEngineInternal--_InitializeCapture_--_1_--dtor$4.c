/*
 * XREFs of _StringFeedbackEngineInternal::_InitializeCapture_::_1_::dtor$4 @ 0x1802373BC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall StringFeedbackEngineInternal::_InitializeCapture_::_1_::dtor_4(
        __int64 a1,
        std::unique_ptr<IHotKeyRegistrationFilter> *a2)
{
  std::unique_ptr<IShadingEngine>::~unique_ptr<IShadingEngine>(a2 + 8);
}
