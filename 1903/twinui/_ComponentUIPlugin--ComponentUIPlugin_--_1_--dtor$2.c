/*
 * XREFs of _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$2 @ 0x1801A053A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)(*(_QWORD *)(a2 + 64)
                                                                                            + 216LL));
}
