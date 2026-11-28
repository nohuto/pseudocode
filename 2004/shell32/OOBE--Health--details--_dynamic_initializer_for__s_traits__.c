/*
 * XREFs of OOBE::Health::details::_dynamic_initializer_for__s_traits__ @ 0x1800023B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0OOBEHealthTracker@details@Health@OOBE@@QEAA@XZ @ 0x180110D54 (--0OOBEHealthTracker@details@Health@OOBE@@QEAA@XZ.c)
 */

int __fastcall OOBE::Health::details::_dynamic_initializer_for__s_traits__(
        OOBE::Health::details::OOBEHealthTracker *a1)
{
  OOBE::Health::details::OOBEHealthTracker::OOBEHealthTracker(a1);
  return atexit((void (__cdecl *)())OOBE::Health::details::_dynamic_atexit_destructor_for__s_traits__);
}
