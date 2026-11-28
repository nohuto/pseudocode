/*
 * XREFs of _CImmersiveWindowMessageService::RegisterMsgArray_::_1_::dtor$2 @ 0x1803FD424
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveWindowMessageService::RegisterMsgArray_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(a2 + 16);
}
