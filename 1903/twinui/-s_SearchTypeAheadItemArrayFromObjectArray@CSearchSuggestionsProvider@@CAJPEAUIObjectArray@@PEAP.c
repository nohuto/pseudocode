/*
 * XREFs of ?s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@PEAPEAUSEARCH_TYPEAHEAD_ITEM@@PEAI@Z @ 0x18037593C
 * Callers:
 *     CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_a95fec8a84d9c093855208333b00377e___ @ 0x1803746A8 (CSearchSuggestionsProvider--s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_a95f.c)
 *     CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_aec159daf75c9a566e43618f77172940___ @ 0x180374770 (CSearchSuggestionsProvider--s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_aec1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18007FF28 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?s_SearchTypeAheadItemFromSearchTypeAheadResult@CSearchSuggestionsProvider@@CAJPEAUISearchTypeAheadResult@@PEAUSEARCH_TYPEAHEAD_ITEM@@@Z @ 0x180375A5C (-s_SearchTypeAheadItemFromSearchTypeAheadResult@CSearchSuggestionsProvider@@CAJPEAUISearchTypeAh.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::s_SearchTypeAheadItemArrayFromObjectArray(
        IObjectArray *pArray,
        SEARCH_TYPEAHEAD_ITEM **ppItems,
        unsigned int *pcItems)
{
  ISearchTypeAheadResult *ptr; // rbx
  IObjectArray_vtbl *v6; // rax
  int v7; // edi
  unsigned int v8; // esi
  ISearchTypeAheadResult *v9; // r15
  unsigned int i; // r14d
  _QWORD *v11; // rax
  unsigned int cItems; // [rsp+70h] [rbp+40h] BYREF
  SEARCH_TYPEAHEAD_ITEM **v14; // [rsp+78h] [rbp+48h]
  Microsoft::WRL::ComPtr<ISearchTypeAheadResult> spResult; // [rsp+80h] [rbp+50h] BYREF

  v14 = ppItems;
  ptr = 0LL;
  *ppItems = 0LL;
  v6 = pArray->__vftable;
  *pcItems = 0;
  v7 = v6->GetCount(pArray, &cItems);
  if ( v7 >= 0 )
  {
    spResult.ptr_ = 0LL;
    if ( is_mul_ok(cItems, 0x40uLL) )
    {
      v7 = CTCoAllocPolicy::Alloc((void *)cItems, 1, (unsigned __int64)cItems << 6, (void **)&spResult.ptr_);
      if ( v7 < 0 )
      {
        ptr = spResult.ptr_;
      }
      else
      {
        v8 = 0;
        v9 = spResult.ptr_;
        for ( i = 0; i < cItems; ++i )
        {
          spResult.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spResult);
          if ( pArray->GetAt(pArray, i, &GUID_c05d5522_2fb0_46e4_b3a3_11be003a70dc, (void **)&spResult) >= 0
            && CSearchSuggestionsProvider::s_SearchTypeAheadItemFromSearchTypeAheadResult(
                 spResult.ptr_,
                 (SEARCH_TYPEAHEAD_ITEM *)&v9[8 * (unsigned __int64)v8]) >= 0 )
          {
            ++v8;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spResult);
        }
        v11 = v14;
        *pcItems = v8;
        *v11 = v9;
      }
    }
    else
    {
      v7 = -2147024362;
    }
    CoTaskMemFree(ptr);
  }
  return (unsigned int)v7;
}
