/*
 * XREFs of ??$DPA_DeleteCB@VCAce@@@@YGHPAVCAce@@PAX@Z @ 0x69919C50
 * Callers:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __stdcall DPA_DeleteCB<CAce>(HLOCAL *p, void *pData)
{
  if ( p )
  {
    LocalFree(p[2]);
    LocalFree(p[3]);
    p[5] = (HLOCAL)((unsigned int)p[5] & 0x7FFFFFFF);
    operator delete(p, (const struct std::nothrow_t *)0x18);
  }
  return 1;
}
