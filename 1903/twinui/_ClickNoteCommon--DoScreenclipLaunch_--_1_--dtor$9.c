/*
 * XREFs of _ClickNoteCommon::DoScreenclipLaunch_::_1_::dtor$9 @ 0x180450B94
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ClickNoteCommon::DoScreenclipLaunch_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> **)(a2 + 112));
}
