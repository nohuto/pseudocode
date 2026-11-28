/*
 * XREFs of ?s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@PEAPEAUSEARCH_TYPEAHEAD_ITEM@@PEAI@Z @ 0x1803A5BF0
 * Callers:
 *     CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_1c0294cfe30184ca392c593963e573a4___ @ 0x1803A4A74 (CSearchSuggestionsProvider--s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_1c02.c)
 *     CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_47ce1eee3e1af3055c85255f4efdb1a0___ @ 0x1803A4B14 (CSearchSuggestionsProvider--s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_47ce.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A9128 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?s_SearchTypeAheadItemFromSearchTypeAheadResult@CSearchSuggestionsProvider@@CAJPEAUISearchTypeAheadResult@@PEAUSEARCH_TYPEAHEAD_ITEM@@@Z @ 0x1803A5D04 (-s_SearchTypeAheadItemFromSearchTypeAheadResult@CSearchSuggestionsProvider@@CAJPEAUISearchTypeAh.c)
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
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResult);
          if ( pArray->GetAt(pArray, i, &GUID_c05d5522_2fb0_46e4_b3a3_11be003a70dc, (void **)&spResult) >= 0
            && CSearchSuggestionsProvider::s_SearchTypeAheadItemFromSearchTypeAheadResult(
                 spResult.ptr_,
                 (SEARCH_TYPEAHEAD_ITEM *)&v9[8 * (unsigned __int64)v8]) >= 0 )
          {
            ++v8;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResult);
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
