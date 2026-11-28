/*
 * XREFs of ??_GCAsyncParseInitData@@QEAAPEAXI@Z @ 0x18033C98C
 * Callers:
 *     ?StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z @ 0x18033D8B0 (-StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z.c)
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x18033E830 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 * Callees:
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x180103190 (-Release@CShellUrl@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
HLOCAL *__fastcall CAsyncParseInitData::`scalar deleting destructor'(HLOCAL *this)
{
  unsigned int v2; // edx
  CShellUrl *v3; // rcx

  LocalFree(this[1]);
  v3 = (CShellUrl *)this[2];
  if ( v3 )
    CShellUrl::Release(v3, v2);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
