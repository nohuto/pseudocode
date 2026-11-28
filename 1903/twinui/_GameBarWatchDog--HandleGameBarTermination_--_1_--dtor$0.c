/*
 * XREFs of _GameBarWatchDog::HandleGameBarTermination_::_1_::dtor$0 @ 0x18018B2CA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GameBarWatchDog::HandleGameBarTermination_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(a2 + 8);
}
