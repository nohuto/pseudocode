/*
 * XREFs of ??2@YAPAXI@Z @ 0x699566B0
 * Callers:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult_::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult___lambda_69a0d929bf3a90aaa8f9621905e5bca4___ @ 0x6998361B (winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows--Internal--System--Hos.c)
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YGPAXI@Z @ 0x699878C1 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YGPAXI@Z.c)
 *     ?allocate@?$allocator@G@std@@QAEPAGI@Z @ 0x69988202 (-allocate@-$allocator@G@std@@QAEPAGI@Z.c)
 *     winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Storage::IStorageItem_::AsyncOperationCompletedHandler_winrt::Windows::Storage::IStorageItem___lambda_2bbf75d847c9021621dfb8e5abe88126___ @ 0x6998999E (winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows--Storage--IStorageItem.c)
 *     winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool_::AsyncOperationCompletedHandler_bool___lambda_4acc7e8f047b33f002820ba0b5593fb5___ @ 0x699899FC (winrt--Windows--Foundation--AsyncOperationCompletedHandler_bool_--AsyncOperationCompletedHandler.c)
 *     winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Storage::StorageFolder_::AsyncOperationCompletedHandler_winrt::Windows::Storage::StorageFolder___lambda_b70cc2aab6af57d6ecd884062e0ca67e___ @ 0x69989A5A (winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows--Storage--StorageFolde.c)
 *     ?EnumAllObjects@CPinnedList@@QAEJPAPAUIEnumFullIDList@@@Z @ 0x6999F31B (-EnumAllObjects@CPinnedList@@QAEJPAPAUIEnumFullIDList@@@Z.c)
 *     ?EnumTombstones@CPinnedList@@UAGJPAPAUIEnumFullIDList@@@Z @ 0x6999F3C0 (-EnumTombstones@CPinnedList@@UAGJPAPAUIEnumFullIDList@@@Z.c)
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

LPVOID __cdecl operator new(unsigned int dwBytes)
{
  HANDLE ProcessHeap; // eax
  LPVOID result; // eax
  void *v3; // ecx
  SIZE_T v4; // [esp-4h] [ebp-10h] BYREF

  LODWORD(v4) = dwBytes;
  ProcessHeap = GetProcessHeap();
  result = HeapAlloc(ProcessHeap, 8u, v4);
  if ( !result )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)((char *)&v4 + 4));
    _CxxThrowException(v3, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  return result;
}
