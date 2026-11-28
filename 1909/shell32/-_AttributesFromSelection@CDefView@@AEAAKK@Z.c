/*
 * XREFs of ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x1801D32F0
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801CA2B0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_AllowCommand@CDefView@@AEAAHI@Z @ 0x1801D29C8 (-_AllowCommand@CDefView@@AEAAHI@Z.c)
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x1801D7650 (-_GetNeededSecurityAction@CDefView@@AEAAKH@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1801DB60C (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1800AF5C4 (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_AttributesFromSelection(CDefView *this, unsigned int a2)
{
  struct IShellItemArray *v5; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+38h] [rbp-20h] BYREF

  if ( (*((_DWORD *)this + 200) & 0x2000) != 0 )
  {
    SafeRelease<IShellItemArray>((__int64 *)this + 131);
    SafeRelease<IShellItemArray>((__int64 *)this + 132);
  }
  v6 = 0;
  if ( (int)CDefView::_GetSelection(this, 1, &v5) >= 0 )
  {
    ((void (__fastcall *)(struct IShellItemArray *, __int64, _QWORD, unsigned int *))v5->lpVtbl->GetAttributes)(
      v5,
      3LL,
      a2,
      &v6);
    ((void (__fastcall *)(struct IShellItemArray *))v5->lpVtbl->Release)(v5);
  }
  return v6;
}
