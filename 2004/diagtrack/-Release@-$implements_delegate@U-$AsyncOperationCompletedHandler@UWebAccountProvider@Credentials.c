/*
 * XREFs of ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_8663a497a693d2dfe18c81a3a6ec7fd0_@@@impl@winrt@@UEAAIXZ @ 0x1801902E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007F510 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Security::Credentials::WebAccountProvider>,_lambda_8663a497a693d2dfe18c81a3a6ec7fd0_>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(a1 + 6);
  if ( !v2 && a1 )
  {
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>((_QWORD *)a1 + 1);
    operator delete((void *)a1, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
