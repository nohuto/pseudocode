/*
 * XREFs of ??_GCFilterWorkerItem@@AAEPAXI@Z @ 0x69B424EF
 * Callers:
 *     ?Release@CFilterWorkerItem@@UAGKXZ @ 0x69B42BF0 (-Release@CFilterWorkerItem@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CFilterWorkerItem *__thiscall CFilterWorkerItem::`scalar deleting destructor'(CFilterWorkerItem *this, unsigned int a2)
{
  *(_DWORD *)this = &CFilterWorkerItem::`vftable';
  SafeRelease<IFolderFilter>((int *)this + 5);
  operator delete(this);
  return this;
}
