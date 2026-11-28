/*
 * XREFs of ??1CMenuToolbarBase@@UEAA@XZ @ 0x1800A2D1C
 * Callers:
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x1800A3C00 (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     ??1CMenuSFToolbar@@MEAA@XZ @ 0x1804A5EB0 (--1CMenuSFToolbar@@MEAA@XZ.c)
 *     ??_ECMenuToolbarBase@@UEAAPEAXI@Z @ 0x1804AD2B0 (--_ECMenuToolbarBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800530F0 (Str_SetPtrW.c)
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
