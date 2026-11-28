/*
 * XREFs of ??$IsSubclassOf@VInterruptResponseButton3d@@@@YGHPAVElement@DirectUI@@@Z @ 0x69B1A8D6
 * Callers:
 *     ?GetAdjacent@ConfirmationInterruptElement@@UAEPAVElement@DirectUI@@PAV23@HPBUNavReference@3@K@Z @ 0x69B1D400 (-GetAdjacent@ConfirmationInterruptElement@@UAEPAVElement@DirectUI@@PAV23@HPBUNavReference@3@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall IsSubclassOf<InterruptResponseButton3d>(void *this)
{
  int v1; // edi

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  return (*(unsigned __int8 (__thiscall **)(int, void *))(*(_DWORD *)v1 + 40))(
           v1,
           InterruptResponseButton3d::s_pClassInfo);
}
