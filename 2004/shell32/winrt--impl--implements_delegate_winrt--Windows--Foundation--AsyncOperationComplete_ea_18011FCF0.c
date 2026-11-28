/*
 * XREFs of winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_1f2188b7025b44ab0adc907934d1d948___::Release @ 0x18011FCF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     WINRT_CloseHandle @ 0x180112E33 (WINRT_CloseHandle.c)
 */

__int64 __fastcall winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_1f2188b7025b44ab0adc907934d1d948___::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement(a1 + 4);
  if ( !v2 && a1 )
  {
    v3 = (void *)*((_QWORD *)a1 + 1);
    if ( v3 )
    {
      WINRT_CloseHandle(v3);
      *((_QWORD *)a1 + 1) = 0LL;
    }
    CZeroInitNew::operator delete((void *)a1, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
