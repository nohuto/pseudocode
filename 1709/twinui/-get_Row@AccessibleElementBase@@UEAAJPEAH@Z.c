/*
 * XREFs of ?get_Row@AccessibleElementBase@@UEAAJPEAH@Z @ 0x180309FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AccessibleElementBase::get_Row(AccessibleElementBase *this, int *pRetVal)
{
  return AccessibleElementBase::_GetGridItemCoordinates((AccessibleElementBase *)((char *)this - 80), pRetVal, 0LL);
}
