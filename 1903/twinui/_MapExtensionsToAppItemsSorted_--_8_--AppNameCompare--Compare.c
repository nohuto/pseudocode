/*
 * XREFs of _MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare @ 0x1804254E4
 * Callers:
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeSort__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x1804246C4 (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Mic_ea_1804246C4.c)
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeThem__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x180424A7C (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Mic_ea_180424A7C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CompareSortKeys@@YAHPEBEK0K@Z @ 0x18042EF34 (-CompareSortKeys@@YAHPEBEK0K@Z.c)
 */

__int64 __fastcall MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare(
        const Microsoft::WRL::ComPtr<IAppListItem> *spItem1,
        const Microsoft::WRL::ComPtr<IAppListItem> *spItem2,
        _QWORD *a3)
{
  unsigned int v5; // ebx
  const unsigned __int8 *rgSortKey2; // [rsp+20h] [rbp-18h] BYREF
  const unsigned __int8 *rgSortKey1; // [rsp+28h] [rbp-10h] BYREF
  unsigned int cbSortKey2; // [rsp+48h] [rbp+10h] BYREF
  unsigned int cbSortKey1; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  if ( spItem2->ptr_->GetSortKeyPtr(spItem2->ptr_, &rgSortKey1, &cbSortKey1) >= 0
    && (*(int (__fastcall **)(_QWORD, const unsigned __int8 **, unsigned int *))(*(_QWORD *)*a3 + 48LL))(
         *a3,
         &rgSortKey2,
         &cbSortKey2) >= 0 )
  {
    v5 = CompareSortKeys(rgSortKey1, cbSortKey1, rgSortKey2, cbSortKey2);
    if ( LODWORD(spItem1->ptr_) != 1 )
      return -v5;
  }
  return v5;
}
