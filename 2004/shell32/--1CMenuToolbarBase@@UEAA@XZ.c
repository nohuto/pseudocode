/*
 * XREFs of ??1CMenuToolbarBase@@UEAA@XZ @ 0x180546498
 * Callers:
 *     ??_ECMenuToolbarBase@@UEAAPEAXI@Z @ 0x1805464F0 (--_ECMenuToolbarBase@@UEAAPEAXI@Z.c)
 *     _CMenuSFToolbar::CMenuSFToolbar_::_1_::dtor$1 @ 0x18054A60F (_CMenuSFToolbar--CMenuSFToolbar_--_1_--dtor$1.c)
 *     ??1CMenuSFToolbar@@MEAA@XZ @ 0x18054A6C0 (--1CMenuSFToolbar@@MEAA@XZ.c)
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x180550CD4 (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     ??_ECToolbarMenu@@UEAAPEAXI@Z @ 0x180552530 (--_ECToolbarMenu@@UEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x180099830 (Str_SetPtrW.c)
 */

void __fastcall CMenuToolbarBase::~CMenuToolbarBase(CMenuToolbarBase *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CMenuToolbarBase::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 1) = &CMenuToolbarBase::`vftable'{for `IObjectWithSite'};
  g_pfn_Str_SetPtrW((LPWSTR *)this + 3, 0LL);
  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
    CloseThemeData(v2);
}
