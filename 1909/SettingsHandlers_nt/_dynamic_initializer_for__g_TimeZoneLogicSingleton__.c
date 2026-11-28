/*
 * XREFs of _dynamic_initializer_for__g_TimeZoneLogicSingleton__ @ 0x1800028E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTimeZoneLogicSingleton@@QEAA@XZ @ 0x18000891C (--0CTimeZoneLogicSingleton@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_TimeZoneLogicSingleton__(CTimeZoneLogicSingleton *a1)
{
  CTimeZoneLogicSingleton::CTimeZoneLogicSingleton(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_TimeZoneLogicSingleton__);
}
