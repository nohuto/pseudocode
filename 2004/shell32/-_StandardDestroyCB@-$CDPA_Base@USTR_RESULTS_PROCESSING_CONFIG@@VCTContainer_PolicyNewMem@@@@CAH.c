/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@CAHPEAUSTR_RESULTS_PROCESSING_CONFIG@@PEAX@Z @ 0x1804F5750
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDPA_Base<STR_RESULTS_PROCESSING_CONFIG,CTContainer_PolicyNewMem>::_StandardDestroyCB(
        __int64 *p,
        void *pData)
{
  void *v3; // rcx

  if ( p )
  {
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(p + 2);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(p + 1);
    v3 = (void *)*p;
    *p = 0LL;
    CoTaskMemFree(v3);
    CZeroInitNew::operator delete(p, (const struct std::nothrow_t *)0x20);
  }
  return 1LL;
}
