/*
 * XREFs of ?QueryContextMenu@CContextMenuOnHMENU@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804EA3C0
 * Callers:
 *     <none>
 * Callees:
 *     Shell_MergeMenus @ 0x18004C9F0 (Shell_MergeMenus.c)
 *     ?_RebaseMenu@CContextMenuOnHMENU@@AEAAXPEAUHMENU__@@@Z @ 0x1804EACF4 (-_RebaseMenu@CContextMenuOnHMENU@@AEAAXPEAUHMENU__@@@Z.c)
 */

__int64 __fastcall CContextMenuOnHMENU::QueryContextMenu(
        CContextMenuOnHMENU *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        UINT uIDAdjustMax)
{
  HMENU v7; // rdx

  v7 = (HMENU)*((_QWORD *)this + 2);
  *((_DWORD *)this + 8) = a4;
  CContextMenuOnHMENU::_RebaseMenu(this, v7);
  return Shell_MergeMenus(a2, *((HMENU *)this + 2), a3, a4, uIDAdjustMax, 6u) - *((_DWORD *)this + 8);
}
