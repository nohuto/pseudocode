/*
 * XREFs of ??_GCDisplayNameRemapTransferSource@@QAEPAXI@Z @ 0x69AC4C44
 * Callers:
 *     ?Release@CDisplayNameRemapTransferSource@@UAGKXZ @ 0x69AC5AB0 (-Release@CDisplayNameRemapTransferSource@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CDisplayNameRemapTransferSource *__thiscall CDisplayNameRemapTransferSource::`scalar deleting destructor'(
        CDisplayNameRemapTransferSource *this,
        unsigned int a2)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 2);
  *(_DWORD *)this = &CDisplayNameRemapTransferSource::`vftable';
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 3);
  operator delete(this);
  return this;
}
