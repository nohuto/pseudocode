/*
 * XREFs of _ComponentUIPlugin::SetComponentPointerActivationPolicy_::_1_::dtor$0 @ 0x1801E8F7C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::SetComponentPointerActivationPolicy_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)(a2 + 64));
}
