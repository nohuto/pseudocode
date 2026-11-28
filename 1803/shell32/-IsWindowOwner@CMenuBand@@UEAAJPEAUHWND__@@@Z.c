/*
 * XREFs of ?IsWindowOwner@CMenuBand@@UEAAJPEAUHWND__@@@Z @ 0x1800A1C50
 * Callers:
 *     ?_GetWindowOwnerPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@PEAUHWND__@@@Z @ 0x1804988A0 (-_GetWindowOwnerPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?IsWindowOwner@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x1800A3120 (-IsWindowOwner@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CMenuBand::IsWindowOwner(CMenuBand *this, HWND a2)
{
  __int64 v4; // rcx
  CMenuStaticToolbar *v5; // rcx
  __int64 (__fastcall *v6)(CMenuStaticToolbar *__hidden, HWND); // rax
  _BOOL8 result; // rax

  v4 = *((_QWORD *)this + 11);
  result = 0;
  if ( !v4 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4) )
  {
    v5 = (CMenuStaticToolbar *)*((_QWORD *)this + 10);
    if ( !v5 )
      return 1;
    v6 = *(__int64 (__fastcall **)(CMenuStaticToolbar *__hidden, HWND))(*(_QWORD *)v5 + 32LL);
    if ( v6 == CMenuStaticToolbar::IsWindowOwner ? CMenuStaticToolbar::IsWindowOwner(v5, a2) : (unsigned int)v6(v5, a2) )
      return 1;
  }
  return result;
}
