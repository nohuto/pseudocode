/*
 * XREFs of ??_GCGetSupportStatusTask@@AAEPAXI@Z @ 0x69BFC3C8
 * Callers:
 *     ?Release@CGetSupportStatusTask@@QAGKXZ @ 0x69BFCE40 (-Release@CGetSupportStatusTask@@QAGKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CGetSupportStatusTask *__thiscall CGetSupportStatusTask::`scalar deleting destructor'(
        CGetSupportStatusTask *this,
        unsigned int a2)
{
  CoTaskMemFree(*((LPVOID *)this + 4));
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 3);
  operator delete(this);
  return this;
}
