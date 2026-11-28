/*
 * XREFs of _ClickNoteCommon::DoQuickNoteLaunch_::_1_::dtor$1 @ 0x18045080A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ClickNoteCommon::DoQuickNoteLaunch_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> **)(a2 + 40));
}
