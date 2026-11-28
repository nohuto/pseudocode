/*
 * XREFs of _CFileActivatedEventArgs::CFileActivatedEventArgs_::_1_::dtor$2 @ 0x18014B395
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFileActivatedEventArgs::CFileActivatedEventArgs_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)(*(_QWORD *)(a2 + 64)
                                                                                            + 336LL));
}
