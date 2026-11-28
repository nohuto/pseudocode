/*
 * XREFs of _ComponentUIPlugin::RegisterComponentForHost_::_1_::dtor$0 @ 0x1801115DC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::RegisterComponentForHost_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)(a2 + 64));
}
