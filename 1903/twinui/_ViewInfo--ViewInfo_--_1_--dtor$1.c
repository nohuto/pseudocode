/*
 * XREFs of _ViewInfo::ViewInfo_::_1_::dtor$1 @ 0x1802C7E9C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ViewInfo::ViewInfo_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)(*(_QWORD *)(a2 + 64) + 8LL));
}
