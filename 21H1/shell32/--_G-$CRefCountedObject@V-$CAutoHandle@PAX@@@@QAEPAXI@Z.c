/*
 * XREFs of ??_G?$CRefCountedObject@V?$CAutoHandle@PAX@@@@QAEPAXI@Z @ 0x69C12008
 * Callers:
 *     ?Release@?$CRefCountedObject@V?$CAutoHandle@PAX@@@@UAGKXZ @ 0x69C15400 (-Release@-$CRefCountedObject@V-$CAutoHandle@PAX@@@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x69A2697F (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 */

_DWORD *__thiscall CRefCountedObject<CAutoHandle<void *>>::`scalar deleting destructor'(_DWORD *lpMem, int a2)
{
  void *v3; // ecx
  void *v4; // ecx

  v3 = (void *)lpMem[1];
  lpMem[1] = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v3) )
    CloseHandle(v4);
  operator delete(lpMem);
  return lpMem;
}
