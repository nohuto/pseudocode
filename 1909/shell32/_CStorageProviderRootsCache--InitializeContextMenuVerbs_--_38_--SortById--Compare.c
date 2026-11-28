/*
 * XREFs of _CStorageProviderRootsCache::InitializeContextMenuVerbs_::_38_::SortById::Compare @ 0x1803D67AC
 * Callers:
 *     CTSimpleArray_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb_______::_MergeSort__CStorageProviderRootsCache::InitializeContextMenuVerbs_::_38_::SortById_ @ 0x1803D5900 (CTSimpleArray_wistd--unique_ptr_StateRepoHelpers--ExplorerCommandVerb_wistd--defaul_ea_1803D5900.c)
 *     CTSimpleArray_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_StateRepoHelpers::ExplorerCommandVerb_wistd::default_delete_StateRepoHelpers::ExplorerCommandVerb_______::_MergeThem__CStorageProviderRootsCache::InitializeContextMenuVerbs_::_38_::SortById_ @ 0x1803D59E4 (CTSimpleArray_wistd--unique_ptr_StateRepoHelpers--ExplorerCommandVerb_wistd--defaul_ea_1803D59E4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderRootsCache::InitializeContextMenuVerbs_::_38_::SortById::Compare(
        __int64 a1,
        LPCWCH **a2,
        LPCWCH **a3)
{
  unsigned int v3; // ebx
  int v4; // eax

  v3 = 0;
  v4 = CompareStringOrdinal(**a2, -1, **a3, -1, 0);
  if ( v4 == 1 )
    return 0xFFFFFFFFLL;
  LOBYTE(v3) = v4 == 3;
  return v3;
}
