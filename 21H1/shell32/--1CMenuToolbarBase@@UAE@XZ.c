/*
 * XREFs of ??1CMenuToolbarBase@@UAE@XZ @ 0x698D10C6
 * Callers:
 *     ??1CMenuStaticToolbar@@MAE@XZ @ 0x698D1013 (--1CMenuStaticToolbar@@MAE@XZ.c)
 *     ??_GCMenuToolbarBase@@UAEPAXI@Z @ 0x69CDED00 (--_GCMenuToolbarBase@@UAEPAXI@Z.c)
 *     ??0CMenuSFToolbar@@QAE@PAVCMenuBand@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z @ 0x69CE1E25 (--0CMenuSFToolbar@@QAE@PAVCMenuBand@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z.c)
 *     ??1CMenuSFToolbar@@MAE@XZ @ 0x69CE1FF0 (--1CMenuSFToolbar@@MAE@XZ.c)
 *     ??_GCToolbarMenu@@UAEPAXI@Z @ 0x69CE81A0 (--_GCToolbarMenu@@UAEPAXI@Z.c)
 * Callees:
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 */

void __thiscall CMenuToolbarBase::~CMenuToolbarBase(CMenuToolbarBase *this)
{
  *(_DWORD *)this = &CMenuToolbarBase::`vftable'{for `IWinEventHandler'};
  *((_DWORD *)this + 1) = &CMenuToolbarBase::`vftable'{for `IObjectWithSite'};
  Str_SetPtrW((LPWSTR *)this + 3, 0);
  if ( *((_DWORD *)this + 19) )
    CloseThemeData(*((HTHEME *)this + 19));
}
