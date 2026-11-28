/*
 * XREFs of _PostAppResetToast_::_1_::dtor$15 @ 0x18013C2DD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PostAppResetToast_::_1_::dtor_15(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>(a2 + 256);
}
