/*
 * XREFs of ??_GCFindExtensionsMenu@@AAEPAXI@Z @ 0x69AD6CBD
 * Callers:
 *     ?Release@CFindExtensionsMenu@@UAGKXZ @ 0x69AD6E50 (-Release@CFindExtensionsMenu@@UAGKXZ.c)
 * Callees:
 *     _HDXA_DeleteAll@4 @ 0x698FF974 (_HDXA_DeleteAll@4.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CFindExtensionsMenu *__thiscall CFindExtensionsMenu::`scalar deleting destructor'(
        CFindExtensionsMenu *this,
        unsigned int a2)
{
  struct _DSA *v3; // edi

  v3 = (struct _DSA *)*((_DWORD *)this + 2);
  *(_DWORD *)this = &CFindExtensionsMenu::`vftable';
  if ( v3 )
  {
    HDXA_DeleteAll(v3);
    DSA_Destroy(v3);
  }
  DSA_Destroy(*((HDSA *)this + 4));
  operator delete(this);
  return this;
}
