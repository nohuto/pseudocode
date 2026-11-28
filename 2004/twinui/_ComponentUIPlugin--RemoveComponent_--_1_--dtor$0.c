/*
 * XREFs of _ComponentUIPlugin::RemoveComponent_::_1_::dtor$0 @ 0x18017F118
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::RemoveComponent_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((__int64 *)(a2 + 64));
}
