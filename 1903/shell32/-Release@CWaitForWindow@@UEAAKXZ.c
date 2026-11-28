/*
 * XREFs of ?Release@CWaitForWindow@@UEAAKXZ @ 0x180288A20
 * Callers:
 *     SHOpenOrGetWebBrowserApp @ 0x180288E70 (SHOpenOrGetWebBrowserApp.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ?CleanUp@CWaitForWindow@@QEAAXXZ @ 0x1802888FC (-CleanUp@CWaitForWindow@@QEAAXXZ.c)
 */

__int64 __fastcall CWaitForWindow::Release(CWaitForWindow *this)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CWaitForWindow::`vftable';
    CWaitForWindow::CleanUp(this);
    v3 = (void *)*((_QWORD *)this + 3);
    if ( v3 )
      CloseHandle(v3);
    operator delete(this);
  }
  return v2;
}
