/*
 * XREFs of _NotesManager::_NotifyWindowSizePositionChange_::_1_::dtor$1 @ 0x18027739A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_NotifyWindowSizePositionChange_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(*(__int64 **)(a2 + 144));
}
