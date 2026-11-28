/*
 * XREFs of ??1CMenuBandState@@UEAA@XZ @ 0x1800A471C
 * Callers:
 *     ??_ECMenuBandState@@UEAAPEAXI@Z @ 0x1800A4820 (--_ECMenuBandState@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMenuBandState::~CMenuBandState(CMenuBandState *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CMenuBandState::`vftable';
  v2 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IShellFolder3>((__int64 *)this + 3);
  if ( IsWindow(*((HWND *)this + 5)) )
    DestroyWindow(*((HWND *)this + 5));
  if ( IsWindow(*((HWND *)this + 6)) )
    DestroyWindow(*((HWND *)this + 6));
  if ( IsWindow(*((HWND *)this + 7)) )
    DestroyWindow(*((HWND *)this + 7));
}
