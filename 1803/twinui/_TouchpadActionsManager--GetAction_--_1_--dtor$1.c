/*
 * XREFs of _TouchpadActionsManager::GetAction_::_1_::dtor$1 @ 0x180376EAC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TouchpadActionsManager::GetAction_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 128));
}
