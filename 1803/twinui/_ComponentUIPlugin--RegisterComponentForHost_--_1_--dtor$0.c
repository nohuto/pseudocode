/*
 * XREFs of _ComponentUIPlugin::RegisterComponentForHost_::_1_::dtor$0 @ 0x1800768D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::RegisterComponentForHost_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((LPVOID *)(a2 + 64));
}
