/*
 * XREFs of _ComponentUIPlugin::CloseComponent_::_1_::dtor$2 @ 0x1801801EE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::CloseComponent_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((__int64 *)(a2 + 64));
}
