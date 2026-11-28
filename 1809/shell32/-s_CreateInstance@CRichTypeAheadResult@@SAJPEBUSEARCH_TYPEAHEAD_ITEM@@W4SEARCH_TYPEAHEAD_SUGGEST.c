/*
 * XREFs of ?s_CreateInstance@CRichTypeAheadResult@@SAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804DF9A8
 * Callers:
 *     ?ProvideAppSuggestions@CTypeAheadFramework@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x1804D9FF0 (-ProvideAppSuggestions@CTypeAheadFramework@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CRichTypeAheadResult@@AEAA@XZ @ 0x1804DF4A4 (--0CRichTypeAheadResult@@AEAA@XZ.c)
 *     ?Release@CRichTypeAheadResult@@UEAAKXZ @ 0x1804DF730 (-Release@CRichTypeAheadResult@@UEAAKXZ.c)
 *     ?_InitFromItem@CRichTypeAheadResult@@AEAAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@@Z @ 0x1804DF75C (-_InitFromItem@CRichTypeAheadResult@@AEAAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTI.c)
 */

__int64 __fastcall CRichTypeAheadResult::s_CreateInstance(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  CRichTypeAheadResult *v6; // rax
  CRichTypeAheadResult *v7; // rdi
  signed int v8; // ebx

  v6 = (CRichTypeAheadResult *)DirectUI::HAllocAndZero((DirectUI *)0xA0);
  if ( v6 )
    v7 = CRichTypeAheadResult::CRichTypeAheadResult(v6);
  else
    v7 = 0LL;
  v8 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    v8 = CRichTypeAheadResult::_InitFromItem((__int64)v7, a1);
    if ( v8 >= 0 )
      v8 = QISearch(v7, &stru_180582050, &GUID_c05d5522_2fb0_46e4_b3a3_11be003a70dc, a4);
    CRichTypeAheadResult::Release(v7);
  }
  return (unsigned int)v8;
}
