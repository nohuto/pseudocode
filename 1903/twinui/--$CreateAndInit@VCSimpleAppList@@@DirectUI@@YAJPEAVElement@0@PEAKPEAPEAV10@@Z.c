/*
 * XREFs of ??$CreateAndInit@VCSimpleAppList@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1802A9974
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSimpleAppList@@VItemList@DirectUI@@V?$StandardCreator@VCSimpleAppList@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802A9EA0 (-CreateInstance@-$ClassInfo@VCSimpleAppList@@VItemList@DirectUI@@V-$StandardCreator@VCSimpleAppL.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CSimpleAppList@@QEAA@XZ @ 0x1802A9A50 (--0CSimpleAppList@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CSimpleAppList>(
        DirectUI::Element *pParent,
        unsigned int *pdwDeferCookie,
        DirectUI::Selector **ppElement)
{
  CSimpleAppList *v6; // rax
  DirectUI::Selector *v7; // rbx
  int v8; // edi

  *ppElement = 0LL;
  v6 = (CSimpleAppList *)DirectUI::HAllocAndZero(0xF8uLL);
  v7 = v6;
  if ( v6 )
  {
    CSimpleAppList::CSimpleAppList(v6);
    v8 = DirectUI::Selector::Initialize(v7, pParent, pdwDeferCookie);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *ppElement = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
