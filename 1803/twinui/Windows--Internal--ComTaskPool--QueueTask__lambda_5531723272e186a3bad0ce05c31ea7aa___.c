/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___ @ 0x18029D9E8
 * Callers:
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_a578415573e8bfc44b1862f7b949aa2e___ @ 0x18029D820 (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--IPickerClosingEventArgs.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_5531723272e186a3bad0ce05c31ea7aa_::_lambda_5531723272e186a3bad0ce05c31ea7aa_ @ 0x18029DFCC (_lambda_5531723272e186a3bad0ce05c31ea7aa_--_lambda_5531723272e186a3bad0ce05c31ea7aa_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___(
        __int64 a1,
        __int64 a2)
{
  struct Windows::Internal::IComPoolTask *v3; // rdi
  struct Windows::Internal::IComPoolTask *v4; // rax
  struct Windows::Internal::IComPoolTask *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx
  struct Windows::Internal::IComPoolTask *v9; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0LL;
  v4 = (struct Windows::Internal::IComPoolTask *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v4);
    *(_QWORD *)v5 = &off_18042D238;
    lambda_5531723272e186a3bad0ce05c31ea7aa_::_lambda_5531723272e186a3bad0ce05c31ea7aa_((char *)v5 + 16, a2);
    v3 = v5;
  }
  v9 = v3;
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(1u, 0, CurrentThreadId, 0, v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v9);
  return v7;
}
