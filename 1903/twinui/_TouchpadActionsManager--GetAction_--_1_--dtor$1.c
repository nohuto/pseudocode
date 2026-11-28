/*
 * XREFs of _TouchpadActionsManager::GetAction_::_1_::dtor$1 @ 0x1803F7A28
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TouchpadActionsManager::GetAction_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(a2 + 16);
}
