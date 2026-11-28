/*
 * XREFs of ?QueryContextMenu@CContextMenuOnHMENU@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180513040
 * Callers:
 *     <none>
 * Callees:
 *     Shell_MergeMenus @ 0x180047DE0 (Shell_MergeMenus.c)
 *     ?_RebaseMenu@CContextMenuOnHMENU@@AEAAXPEAUHMENU__@@@Z @ 0x180513904 (-_RebaseMenu@CContextMenuOnHMENU@@AEAAXPEAUHMENU__@@@Z.c)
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
