/*
 * XREFs of ??_GCAutoplayHandler@@AAEPAXI@Z @ 0x69B4D6BD
 * Callers:
 *     ?Release@CAutoplayHandler@@UAGKXZ @ 0x69B509C0 (-Release@CAutoplayHandler@@UAGKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?_Cleanup@CAutoplayHandler@@AAEXXZ @ 0x69B51660 (-_Cleanup@CAutoplayHandler@@AAEXXZ.c)
 */

CAutoplayHandler *__thiscall CAutoplayHandler::`scalar deleting destructor'(CAutoplayHandler *this, unsigned int a2)
{
  *(_DWORD *)this = &CAutoplayHandler::`vftable';
  CAutoplayHandler::_Cleanup(this);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 29);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 28);
  operator delete(this);
  return this;
}
