/*
 * XREFs of ?CreateWorkerWindow@CSFToolbar@@MEAAPEAUHWND__@@XZ @ 0x1805129E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

HWND __fastcall CSFToolbar::CreateWorkerWindow(CSFToolbar *this)
{
  HWND result; // rax
  __int64 v3; // rax

  result = (HWND)*((_QWORD *)this + 45);
  if ( !result )
  {
    v3 = (*(__int64 (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 120LL))(this);
    result = (HWND)SHCreateWorkerWindowW(HiddenWndProc, v3, 128LL);
    *((_QWORD *)this + 45) = result;
  }
  return result;
}
