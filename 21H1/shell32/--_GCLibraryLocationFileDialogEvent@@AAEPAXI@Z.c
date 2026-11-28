/*
 * XREFs of ??_GCLibraryLocationFileDialogEvent@@AAEPAXI@Z @ 0x69CA660A
 * Callers:
 *     ?Release@CLibraryLocationFileDialogEvent@@UAGKXZ @ 0x69CA6840 (-Release@CLibraryLocationFileDialogEvent@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CLibraryLocationFileDialogEvent *__thiscall CLibraryLocationFileDialogEvent::`scalar deleting destructor'(
        CLibraryLocationFileDialogEvent *this,
        unsigned int a2)
{
  *(_DWORD *)this = &CLibraryLocationFileDialogEvent::`vftable';
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 2);
  operator delete(this);
  return this;
}
