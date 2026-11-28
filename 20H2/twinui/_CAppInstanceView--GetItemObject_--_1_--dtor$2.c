/*
 * XREFs of _CAppInstanceView::GetItemObject_::_1_::dtor$2 @ 0x1802E5EDE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::GetItemObject_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((__int64 *)(a2 + 48));
}
