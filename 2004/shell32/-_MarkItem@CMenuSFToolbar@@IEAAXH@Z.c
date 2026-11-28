/*
 * XREFs of ?_MarkItem@CMenuSFToolbar@@IEAAXH@Z @ 0x18054DEAC
 * Callers:
 *     ?_OnDropDown@CMenuSFToolbar@@MEAA_JPEAUtagNMTOOLBARW@@@Z @ 0x18054E500 (-_OnDropDown@CMenuSFToolbar@@MEAA_JPEAUtagNMTOOLBARW@@@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18054E860 (-_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuSFToolbar::_MarkItem(CMenuSFToolbar *this, int a2)
{
  __int64 v2; // rax

  v2 = *((_QWORD *)this + 52);
  if ( *(int *)(v2 + 156) >= 0 )
  {
    SendMessageW(*((HWND *)this + 30), 0x406u, *(int *)(v2 + 156), 0LL);
    *(_DWORD *)(*((_QWORD *)this + 52) + 156LL) = -1;
  }
  if ( (*((_BYTE *)this + 496) & 0x20) != 0 )
  {
    *(_DWORD *)(*((_QWORD *)this + 52) + 156LL) = a2;
    SendMessageW(*((HWND *)this + 30), 0x406u, *(int *)(*((_QWORD *)this + 52) + 156LL), 1LL);
  }
}
