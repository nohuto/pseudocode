/*
 * XREFs of _ComponentUIPlugin::RemoveComponent_::_1_::dtor$1 @ 0x1801817B2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::RemoveComponent_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((__int64 *)(a2 + 32));
}
