/*
 * XREFs of _CFileActivatedEventArgs::CFileActivatedEventArgs_::_1_::dtor$6 @ 0x18014B3E1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFileActivatedEventArgs::CFileActivatedEventArgs_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)(*(_QWORD *)(a2 + 64)
                                                                                            + 400LL));
}
