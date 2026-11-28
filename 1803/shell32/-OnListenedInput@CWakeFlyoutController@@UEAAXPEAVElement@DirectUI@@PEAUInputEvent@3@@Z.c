/*
 * XREFs of ?OnListenedInput@CWakeFlyoutController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1803EC130
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CWakeFlyoutController::OnListenedInput(
        CWakeFlyoutController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  int v3; // eax

  if ( (*((_DWORD *)a3 + 3) & 0xFFFFFFFD) == 0 && *((_DWORD *)a3 + 4) == 1 && *((_DWORD *)a3 + 5) == 2 )
  {
    v3 = *((unsigned __int16 *)a3 + 16);
    if ( v3 == 13 || v3 == 27 || v3 == 32 )
      (*(void (__fastcall **)(_QWORD, struct DirectUI::Element *))(**((_QWORD **)this + 1) + 40LL))(
        *((_QWORD *)this + 1),
        a2);
  }
}
