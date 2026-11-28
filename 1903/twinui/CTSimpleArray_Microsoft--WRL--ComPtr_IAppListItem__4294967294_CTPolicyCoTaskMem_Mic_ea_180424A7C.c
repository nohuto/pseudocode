/*
 * XREFs of CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeThem__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x180424A7C
 * Callers:
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeSort__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x1804246C4 (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Mic_ea_1804246C4.c)
 * Callees:
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     _MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare @ 0x1804254E4 (_MapExtensionsToAppItemsSorted_--_8_--AppNameCompare--Compare.c)
 */

void __fastcall CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeThem__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_(
        const MapExtensionsToAppItemsSorted::__l8::AppNameCompare *tcompare,
        const Microsoft::WRL::ComPtr<IAppListItem> *iFirst,
        unsigned __int64 cElems,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  size_t v6; // rbx
  char *v7; // r13
  unsigned __int64 v8; // r12
  __int64 v9; // rax
  char v10; // di
  __int64 v11; // rsi
  char *v12; // rbx
  __int64 v13; // rbp
  char *v14; // r15
  unsigned __int64 v15; // [rsp+70h] [rbp+8h]

  v4 = a4 >> 1;
  v6 = 8 * (a4 >> 1);
  v7 = (char *)(*(_QWORD *)&tcompare->_direction + 8 * cElems);
  v15 = a4 >> 1;
  memcpy_0(*(void **)&tcompare[4]._direction, v7, v6);
  v8 = v4;
  v9 = 0LL;
  v10 = 0;
  v11 = 0LL;
  v12 = &v7[v6];
  do
  {
    v13 = v9 + 1;
    v14 = &v7[8 * v9];
    if ( MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare(
           iFirst,
           (const Microsoft::WRL::ComPtr<IAppListItem> *)(*(_QWORD *)&tcompare[4]._direction + 8 * v11)) <= 0 )
    {
      memmove_0(v14, (const void *)(*(_QWORD *)&tcompare[4]._direction + 8 * v11++), 8uLL);
      if ( v11 == v15 )
        v10 = 1;
    }
    else
    {
      memmove_0(v14, v12, 8uLL);
      ++v8;
      v12 += 8;
      if ( v8 == a4 )
      {
        memcpy_0(&v7[8 * v13], (const void *)(*(_QWORD *)&tcompare[4]._direction + 8 * v11), 8 * (a4 - v13));
        v10 = 1;
      }
    }
    v9 = v13;
  }
  while ( !v10 );
}
