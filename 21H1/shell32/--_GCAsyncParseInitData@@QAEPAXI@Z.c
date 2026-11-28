/*
 * XREFs of ??_GCAsyncParseInitData@@QAEPAXI@Z @ 0x69B4425F
 * Callers:
 *     ?StartAsyncPathParse@CShellUrl@@UAGJPAUHWND__@@PBGKPAUICancelMethodCalls@@@Z @ 0x69B454F0 (-StartAsyncPathParse@CShellUrl@@UAGJPAUHWND__@@PBGKPAUICancelMethodCalls@@@Z.c)
 *     ?_StartAsyncParse@CShellUrl@@SGKPAX@Z @ 0x69B47030 (-_StartAsyncParse@CShellUrl@@SGKPAX@Z.c)
 * Callees:
 *     ?Release@CShellUrl@@UAGKXZ @ 0x698F3A50 (-Release@CShellUrl@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAsyncParseInitData *__thiscall CAsyncParseInitData::`scalar deleting destructor'(
        CAsyncParseInitData *this,
        unsigned int a2)
{
  LocalFree(*((HLOCAL *)this + 1));
  if ( *((_DWORD *)this + 2) )
    CShellUrl::Release(*((CShellUrl **)this + 2));
  operator delete(this);
  return this;
}
