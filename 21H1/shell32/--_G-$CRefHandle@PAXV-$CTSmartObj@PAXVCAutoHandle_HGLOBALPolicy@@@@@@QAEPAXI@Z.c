/*
 * XREFs of ??_G?$CRefHandle@PAXV?$CTSmartObj@PAXVCAutoHandle_HGLOBALPolicy@@@@@@QAEPAXI@Z @ 0x698E96A7
 * Callers:
 *     ?Release@?$CRefHandle@PAXV?$CTSmartObj@PAXVCAutoHandle_HGLOBALPolicy@@@@@@UAGKXZ @ 0x698E9680 (-Release@-$CRefHandle@PAXV-$CTSmartObj@PAXVCAutoHandle_HGLOBALPolicy@@@@@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall CRefHandle<void *,CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>>::`scalar deleting destructor'(
        _DWORD *lpMem,
        int a2)
{
  void *v3; // eax

  v3 = (void *)lpMem[2];
  lpMem[2] = 0;
  GlobalFree(v3);
  operator delete(lpMem, (const struct std::nothrow_t *)0xC);
  return lpMem;
}
