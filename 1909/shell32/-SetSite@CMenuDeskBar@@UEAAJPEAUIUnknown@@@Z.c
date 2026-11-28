/*
 * XREFs of ?SetSite@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z @ 0x18050B5F0
 * Callers:
 *     ??1CMenuDeskBar@@MEAA@XZ @ 0x18050AA98 (--1CMenuDeskBar@@MEAA@XZ.c)
 *     ??1CTrackPopupBar@@UEAA@XZ @ 0x1805294E0 (--1CTrackPopupBar@@UEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_PopDown@CMenuDeskBar@@IEAAXXZ @ 0x18050C0FC (-_PopDown@CMenuDeskBar@@IEAAXXZ.c)
 */

__int64 __fastcall CMenuDeskBar::SetSite(CMenuDeskBar *this, struct IUnknown *a2)
{
  if ( (*((_BYTE *)this - 40) & 1) != 0 )
    CMenuDeskBar::_PopDown((CMenuDeskBar *)((char *)this - 144));
  SafeRelease<IItemCollection>((__int64 *)this + 6);
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  *((_QWORD *)this + 6) = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
    IUnknown_QueryService(
      *((IUnknown **)this + 6),
      (const GUID *const)&SID_SMenuPopup,
      &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
      (void **)this + 4);
  }
  else
  {
    (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 18) + 64LL))((char *)this - 144, 0LL);
  }
  return 0LL;
}
