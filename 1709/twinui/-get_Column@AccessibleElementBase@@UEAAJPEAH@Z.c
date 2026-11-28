/*
 * XREFs of ?get_Column@AccessibleElementBase@@UEAAJPEAH@Z @ 0x180309C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AccessibleElementBase::get_Column(AccessibleElementBase *this, int *pRetVal)
{
  return AccessibleElementBase::_GetGridItemCoordinates((AccessibleElementBase *)((char *)this - 80), 0LL, pRetVal);
}
