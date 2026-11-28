/*
 * XREFs of ??_GCOpenSearchXmlFragment@@AAEPAXI@Z @ 0x69C9CE01
 * Callers:
 *     ?Release@COpenSearchXmlFragment@@UAGKXZ @ 0x69C9D7F0 (-Release@COpenSearchXmlFragment@@UAGKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

COpenSearchXmlFragment *__thiscall COpenSearchXmlFragment::`scalar deleting destructor'(
        COpenSearchXmlFragment *this,
        unsigned int a2)
{
  *(_DWORD *)this = &COpenSearchXmlFragment::`vftable'{for `IObjectWithPropertyStore'};
  *((_DWORD *)this + 1) = &COpenSearchXmlFragment::`vftable'{for `IObjectWithUnmappedXml'};
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 4);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 3);
  operator delete(this);
  return this;
}
