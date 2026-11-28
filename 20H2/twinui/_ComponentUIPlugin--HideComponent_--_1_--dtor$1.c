/*
 * XREFs of _ComponentUIPlugin::HideComponent_::_1_::dtor$1 @ 0x180181262
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::HideComponent_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((__int64 *)(a2 + 64));
}
