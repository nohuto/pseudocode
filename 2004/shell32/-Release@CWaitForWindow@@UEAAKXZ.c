/*
 * XREFs of ?Release@CWaitForWindow@@UEAAKXZ @ 0x18022B4C0
 * Callers:
 *     SHOpenOrGetWebBrowserApp @ 0x18022D570 (SHOpenOrGetWebBrowserApp.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?CleanUp@CWaitForWindow@@QEAAXXZ @ 0x18022ABF8 (-CleanUp@CWaitForWindow@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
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
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
