/*
 * XREFs of ?CleanUp@CWaitForWindow@@QEAAXXZ @ 0x18028175C
 * Callers:
 *     ?Release@CWaitForWindow@@UEAAKXZ @ 0x180281880 (-Release@CWaitForWindow@@UEAAKXZ.c)
 *     SHOpenOrGetWebBrowserApp @ 0x180281CD0 (SHOpenOrGetWebBrowserApp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CWaitForWindow::CleanUp(CWaitForWindow *this)
{
  __int64 v2; // rcx

  if ( *((_DWORD *)this + 3) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2));
    *((_DWORD *)this + 3) = 0;
  }
  v2 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}
