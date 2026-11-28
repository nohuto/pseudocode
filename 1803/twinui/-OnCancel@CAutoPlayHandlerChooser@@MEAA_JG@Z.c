/*
 * XREFs of ?OnCancel@CAutoPlayHandlerChooser@@MEAA_JG@Z @ 0x1800F9040
 * Callers:
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1800FC7B0 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1801000BC (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CAutoPlayHandlerChooser::OnCancel(CAutoPlayHandlerChooser *this)
{
  HWND v2; // rax
  HWND v3; // rax

  v2 = (HWND)(*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 272LL))(this);
  ShowWindow(v2, 0);
  v3 = (HWND)(*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 272LL))(this);
  return DestroyWindow(v3);
}
