/*
 * XREFs of ??_GCAsyncParseInitData@@QEAAPEAXI@Z @ 0x18030A1BC
 * Callers:
 *     ?StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z @ 0x18030B0A0 (-StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z.c)
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x18030BFF0 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 * Callees:
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x1801005D0 (-Release@CShellUrl@@UEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

HLOCAL *__fastcall CAsyncParseInitData::`scalar deleting destructor'(HLOCAL *this)
{
  unsigned int v2; // edx
  CShellUrl *v3; // rcx

  LocalFree(this[1]);
  v3 = (CShellUrl *)this[2];
  if ( v3 )
    CShellUrl::Release(v3, v2);
  operator delete(this);
  return this;
}
