/*
 * XREFs of ??_GCProviderTypeAheadResult@@QAEPAXI@Z @ 0x69CAEC0B
 * Callers:
 *     ?Release@CProviderTypeAheadResult@@UAGKXZ @ 0x69CAEDB0 (-Release@CProviderTypeAheadResult@@UAGKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CProviderTypeAheadResult *__thiscall CProviderTypeAheadResult::`scalar deleting destructor'(
        CProviderTypeAheadResult *this,
        unsigned int a2)
{
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 3);
  CoTaskMemFree(*((LPVOID *)this + 1));
  operator delete(this);
  return this;
}
