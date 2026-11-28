/*
 * XREFs of winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Credentials::WebAccountProvider___lambda_39bf76675ce1ee50c17077f97b6d4d13___::Release @ 0x1800821F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Credentials::WebAccountProvider___lambda_39bf76675ce1ee50c17077f97b6d4d13___::Release(
        volatile signed __int32 *Block)
{
  unsigned __int32 v2; // edi
  std::_Ref_count_base *v3; // rcx

  v2 = _InterlockedDecrement(Block + 6);
  if ( !v2 && Block )
  {
    v3 = (std::_Ref_count_base *)*((_QWORD *)Block + 2);
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
    operator delete((void *)Block);
  }
  return v2;
}
