/*
 * XREFs of ??1COpenSearchLocationCreator@@QAE@XZ @ 0x69C9CD00
 * Callers:
 *     ?Release@COpenSearchLocationCreator@@UAGKXZ @ 0x69C9D7B0 (-Release@COpenSearchLocationCreator@@UAGKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Destroy@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QAEHXZ @ 0x69C9D2DF (-Destroy@-$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QAEHXZ.c)
 */

void __thiscall COpenSearchLocationCreator::~COpenSearchLocationCreator(COpenSearchLocationCreator *this)
{
  void *v2; // eax

  if ( *((_DWORD *)this + 6) )
    CDPA_Base<STR_RESULTS_PROCESSING_CONFIG,CTContainer_PolicyNewMem>::Destroy();
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 5);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 4);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 3);
  v2 = (void *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  CoTaskMemFree(v2);
}
