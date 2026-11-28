/*
 * XREFs of ??$CreateAndInit@VCSimpleAppList@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18027A188
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSimpleAppList@@VItemList@DirectUI@@V?$StandardCreator@VCSimpleAppList@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18027A720 (-CreateInstance@-$ClassInfo@VCSimpleAppList@@VItemList@DirectUI@@V-$StandardCreator@VCSimpleAppL.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18000CF68 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CSimpleAppList@@QEAA@XZ @ 0x18027A264 (--0CSimpleAppList@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CSimpleAppList>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Selector **a3)
{
  CSimpleAppList *v6; // rax
  DirectUI::Selector *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (CSimpleAppList *)DirectUI::HAllocAndZero((DirectUI *)0xF8);
  v7 = v6;
  if ( v6 )
  {
    CSimpleAppList::CSimpleAppList(v6);
    v8 = DirectUI::Selector::Initialize(v7, a1, a2);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
