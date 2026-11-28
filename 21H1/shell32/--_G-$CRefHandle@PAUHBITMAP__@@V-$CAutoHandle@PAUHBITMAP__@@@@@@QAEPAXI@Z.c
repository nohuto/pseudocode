/*
 * XREFs of ??_G?$CRefHandle@PAUHBITMAP__@@V?$CAutoHandle@PAUHBITMAP__@@@@@@QAEPAXI@Z @ 0x69A78999
 * Callers:
 *     ?Release@?$CRefHandle@PAUHBITMAP__@@V?$CAutoHandle@PAUHBITMAP__@@@@@@UAGKXZ @ 0x69A78CB0 (-Release@-$CRefHandle@PAUHBITMAP__@@V-$CAutoHandle@PAUHBITMAP__@@@@@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall CRefHandle<HBITMAP__ *,CAutoHandle<HBITMAP__ *>>::`scalar deleting destructor'(
        _DWORD *lpMem,
        int a2)
{
  void *v3; // eax

  v3 = (void *)lpMem[2];
  lpMem[2] = 0;
  if ( v3 )
    DeleteObject(v3);
  operator delete(lpMem);
  return lpMem;
}
