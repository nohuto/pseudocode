/*
 * XREFs of ??0CMenuToolbarBase@@QAE@PAVCMenuBand@@K@Z @ 0x698D0D50
 * Callers:
 *     ??0CMenuStaticToolbar@@QAE@PAVCMenuBand@@PAUHMENU__@@PAUHWND__@@IKH@Z @ 0x698D0CC0 (--0CMenuStaticToolbar@@QAE@PAVCMenuBand@@PAUHMENU__@@PAUHWND__@@IKH@Z.c)
 *     ??0CMenuSFToolbar@@QAE@PAVCMenuBand@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z @ 0x69CE1E25 (--0CMenuSFToolbar@@QAE@PAVCMenuBand@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z.c)
 *     ?ToolbarMenu_Create@@YGPAVCMenuToolbarBase@@PAUHWND__@@@Z @ 0x69CE84CB (-ToolbarMenu_Create@@YGPAVCMenuToolbarBase@@PAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

CMenuToolbarBase *__thiscall CMenuToolbarBase::CMenuToolbarBase(
        CMenuToolbarBase *this,
        struct CMenuBand *a2,
        unsigned int a3)
{
  CMenuToolbarBase *result; // eax

  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 8) = -1;
  *((_DWORD *)this + 9) = -1;
  *((_DWORD *)this + 13) = -1;
  *((_DWORD *)this + 21) |= 0x2000u;
  *((_DWORD *)this + 5) = a2;
  *((_DWORD *)this + 6) = a3;
  result = this;
  *(_DWORD *)this = &CMenuToolbarBase::`vftable'{for `IWinEventHandler'};
  *((_DWORD *)this + 1) = &CMenuToolbarBase::`vftable'{for `IObjectWithSite'};
  return result;
}
