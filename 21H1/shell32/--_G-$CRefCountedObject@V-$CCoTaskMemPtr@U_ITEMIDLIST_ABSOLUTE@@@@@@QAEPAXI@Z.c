/*
 * XREFs of ??_G?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEPAXI@Z @ 0x69BAFC6E
 * Callers:
 *     ?Release@?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@UAGKXZ @ 0x69BB0010 (-Release@-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>::`scalar deleting destructor'(
        _DWORD *lpMem,
        int a2)
{
  void *v3; // eax

  v3 = (void *)lpMem[1];
  lpMem[1] = 0;
  CoTaskMemFree(v3);
  operator delete(lpMem);
  return lpMem;
}
