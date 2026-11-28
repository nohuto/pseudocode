/*
 * XREFs of _ViewInfo::ViewInfo_::_1_::dtor$1 @ 0x1802AB740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall ViewInfo::ViewInfo_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>((_QWORD *)(*(_QWORD *)(a2 + 64) + 8LL));
}
