/*
 * XREFs of _ParsedAppLaunchUri::ParseFromUri_::_1_::dtor$5 @ 0x1801DEA9F
 * Callers:
 *     <none>
 * Callees:
 *     ??1ParsedAppLaunchUri@@QEAA@XZ @ 0x1801DC70C (--1ParsedAppLaunchUri@@QEAA@XZ.c)
 */

void __fastcall ParsedAppLaunchUri::ParseFromUri_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    ParsedAppLaunchUri::~ParsedAppLaunchUri(*(ParsedAppLaunchUri **)(a2 + 112));
  }
}
