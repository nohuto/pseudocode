/*
 * XREFs of CTSimpleArray_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb_______::_MergeThem__CStorageProviderRootsCache::InitializeContextMenuVerbs_::_38_::SortById_ @ 0x1803D6034
 * Callers:
 *     CTSimpleArray_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb_______::_MergeSort__CStorageProviderRootsCache::InitializeContextMenuVerbs_::_38_::SortById_ @ 0x1803D5F50 (CTSimpleArray_wistd--unique_ptr_StateRepoHelpers--ExplorerCommandVerb_wistd--defaul_ea_1803D5F50.c)
 * Callees:
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 *     memmove_0 @ 0x180118F9B (memmove_0.c)
 *     _CStorageProviderRootsCache::InitializeContextMenuVerbs_::_38_::SortById::Compare @ 0x1803D6DFC (_CStorageProviderRootsCache--InitializeContextMenuVerbs_--_38_--SortById--Compare.c)
 */

__int64 __fastcall CTSimpleArray_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb_______::_MergeThem__CStorageProviderRootsCache::InitializeContextMenuVerbs_::_38_::SortById_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  size_t v6; // rbx
  char *v7; // r13
  __int64 v8; // rcx
  unsigned __int64 v9; // r12
  __int64 result; // rax
  char v11; // di
  __int64 v12; // rsi
  char *v13; // rbx
  __int64 v14; // rbp
  char *v15; // r15
  unsigned __int64 v16; // [rsp+68h] [rbp+10h]

  v4 = a4 >> 1;
  v6 = 8 * (a4 >> 1);
  v7 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v16 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v7, v6);
  v9 = v4;
  result = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = &v7[v6];
  do
  {
    v14 = result + 1;
    v15 = &v7[8 * result];
    if ( (int)CStorageProviderRootsCache::InitializeContextMenuVerbs_::_38_::SortById::Compare(
                v8,
                *(_QWORD *)(a1 + 16) + 8 * v12,
                v13) <= 0 )
    {
      memmove_0(v15, (const void *)(*(_QWORD *)(a1 + 16) + 8 * v12++), 8uLL);
      if ( v12 == v16 )
        v11 = 1;
    }
    else
    {
      memmove_0(v15, v13, 8uLL);
      ++v9;
      v13 += 8;
      if ( v9 == a4 )
      {
        memcpy_0(&v7[8 * v14], (const void *)(*(_QWORD *)(a1 + 16) + 8 * v12), 8 * (a4 - v14));
        v11 = 1;
      }
    }
    result = v14;
  }
  while ( !v11 );
  return result;
}
