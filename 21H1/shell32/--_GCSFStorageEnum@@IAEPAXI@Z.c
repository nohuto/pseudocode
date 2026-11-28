/*
 * XREFs of ??_GCSFStorageEnum@@IAEPAXI@Z @ 0x69C432BD
 * Callers:
 *     ?Release@CSFStorageEnum@@UAGKXZ @ 0x69C43640 (-Release@CSFStorageEnum@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CSFStorageEnum *__thiscall CSFStorageEnum::`scalar deleting destructor'(CSFStorageEnum *this, unsigned int a2)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 2);
  *(_DWORD *)this = &CSFStorageEnum::`vftable';
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  SafeRelease<IFolderFilter>((int *)this + 3);
  operator delete(this);
  return this;
}
