/*
 * XREFs of ??1CMenuToolbarBase@@UEAA@XZ @ 0x18051A828
 * Callers:
 *     ??_ECMenuToolbarBase@@UEAAPEAXI@Z @ 0x18051A880 (--_ECMenuToolbarBase@@UEAAPEAXI@Z.c)
 *     ??1CMenuSFToolbar@@MEAA@XZ @ 0x18051E9C0 (--1CMenuSFToolbar@@MEAA@XZ.c)
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x180524EF4 (--1CMenuStaticToolbar@@MEAA@XZ.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800AF980 (Str_SetPtrW.c)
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
