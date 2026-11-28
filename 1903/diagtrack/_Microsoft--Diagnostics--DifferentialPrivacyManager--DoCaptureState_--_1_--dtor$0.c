/*
 * XREFs of _Microsoft::Diagnostics::DifferentialPrivacyManager::DoCaptureState_::_1_::dtor$0 @ 0x1801D6580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::DoCaptureState_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 104);
}
