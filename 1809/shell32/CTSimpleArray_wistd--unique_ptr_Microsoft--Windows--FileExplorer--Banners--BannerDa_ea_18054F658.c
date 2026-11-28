/*
 * XREFs of CTSimpleArray_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData_______::_MergeThem__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema_::_2_::SortByPriority_ @ 0x18054F658
 * Callers:
 *     CTSimpleArray_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData_______::_MergeSort__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema_::_2_::SortByPriority_ @ 0x18054F570 (CTSimpleArray_wistd--unique_ptr_Microsoft--Windows--FileExplorer--Banners--BannerData_wistd--def.c)
 * Callees:
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     memmove_0 @ 0x180122902 (memmove_0.c)
 */

void *__fastcall CTSimpleArray_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData_______::_MergeThem__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema_::_2_::SortByPriority_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v5; // r13
  size_t v6; // rbx
  char *v7; // r12
  __int64 v8; // rdx
  __int64 v9; // rsi
  char v10; // di
  char *v11; // r14
  char *v12; // rbx
  char *v13; // rcx
  __int64 v14; // rbp
  void *result; // rax

  v5 = a4 >> 1;
  v6 = 8 * (a4 >> 1);
  v7 = (char *)(*(_QWORD *)a1 + 8 * a3);
  memcpy_0(*(void **)(a1 + 16), v7, v6);
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v11 = (char *)v5;
  v12 = &v7[v6];
  do
  {
    v13 = &v7[8 * v8];
    v14 = v8 + 1;
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v9) + 260LL) - *(_DWORD *)(*(_QWORD *)v12 + 260LL) <= 0 )
    {
      result = memmove_0(v13, (const void *)(*(_QWORD *)(a1 + 16) + 8 * v9++), 8uLL);
      if ( v9 == v5 )
        v10 = 1;
    }
    else
    {
      memmove_0(v13, v12, 8uLL);
      result = (void *)a4;
      ++v11;
      v12 += 8;
      if ( v11 == (char *)a4 )
      {
        result = memcpy_0(&v7[8 * v14], (const void *)(*(_QWORD *)(a1 + 16) + 8 * v9), 8 * (a4 - v14));
        v10 = 1;
      }
    }
    v8 = v14;
  }
  while ( !v10 );
  return result;
}
