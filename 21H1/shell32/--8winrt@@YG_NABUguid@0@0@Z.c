/*
 * XREFs of ??8winrt@@YG_NABUguid@0@0@Z @ 0x69983C8B
 * Callers:
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult___lambda_69a0d929bf3a90aaa8f9621905e5bca4___::QueryInterface @ 0x699848B0 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationCompletedHandler_winr.c)
 *     ?QueryInterface@marshaler@?1??make_marshaler@impl@winrt@@YGHPAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PAPAX@Z@UAGHABUguid@4@1@Z @ 0x69984930 (-QueryInterface@marshaler@-1--make_marshaler@impl@winrt@@YGHPAUtype@-$abi@UIUnknown@Foundation@W.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Storage::IStorageItem___lambda_2bbf75d847c9021621dfb8e5abe88126___::QueryInterface @ 0x6998A760 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationCompleted_ea_6998A760.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Storage::StorageFolder___lambda_b70cc2aab6af57d6ecd884062e0ca67e___::QueryInterface @ 0x6998A7E0 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationCompleted_ea_6998A7E0.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_4acc7e8f047b33f002820ba0b5593fb5___::QueryInterface @ 0x6998A860 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationCompleted_ea_6998A860.c)
 * Callees:
 *     <none>
 */

char __fastcall winrt::operator==(int a1, int a2)
{
  char v3; // cl
  int v4; // esi

  v3 = 0;
  v4 = 0;
  while ( *(_DWORD *)(a1 + 4 * v4) == *(_DWORD *)(a2 + 4 * v4) )
  {
    if ( ++v4 == 4 )
      return 1;
  }
  return v3;
}
