/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@CAHPEAUSTR_RESULTS_PROCESSING_CONFIG@@PEAX@Z @ 0x1804CE3D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CDPA_Base<STR_RESULTS_PROCESSING_CONFIG,CTContainer_PolicyNewMem>::_StandardDestroyCB(
        __int64 *p,
        void *pData)
{
  void *v3; // rcx

  if ( p )
  {
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(p + 2);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(p + 1);
    v3 = (void *)*p;
    *p = 0LL;
    CoTaskMemFree(v3);
    operator delete(p);
  }
  return 1LL;
}
