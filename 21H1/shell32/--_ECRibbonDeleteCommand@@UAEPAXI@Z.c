/*
 * XREFs of ??_ECRibbonDeleteCommand@@UAEPAXI@Z @ 0x698E77C0
 * Callers:
 *     ?Release@CRibbonDeleteCommand@@UAGKXZ @ 0x698E7790 (-Release@CRibbonDeleteCommand@@UAGKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CRibbonDeleteCommand *__thiscall CRibbonDeleteCommand::`vector deleting destructor'(
        CRibbonDeleteCommand *this,
        char a2)
{
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 6);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1C);
  return this;
}
