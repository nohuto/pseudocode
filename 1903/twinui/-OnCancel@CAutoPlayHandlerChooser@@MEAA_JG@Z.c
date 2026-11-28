/*
 * XREFs of ?OnCancel@CAutoPlayHandlerChooser@@MEAA_JG@Z @ 0x18016F3B0
 * Callers:
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x180173190 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x180177098 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CAutoPlayHandlerChooser::OnCancel(CAutoPlayHandlerChooser *this, __int64 __formal)
{
  HWND v3; // rax
  HWND v4; // rax

  v3 = (HWND)((__int64 (__fastcall *)(CAutoPlayHandlerChooser *, __int64))this->GetMainWindow)(this, __formal);
  ShowWindow(v3, 0);
  v4 = this->GetMainWindow(this);
  return DestroyWindow(v4);
}
