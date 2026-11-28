/*
 * XREFs of ?CheckExecutionEnvironment@?$AsyncBaseFTM@UIAsyncActionCompletedHandler@Foundation@Windows@@$00U?$AsyncCausalityOptions@$1?c_gammaFlashAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x180157EE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::AsyncCausalityOptions<&unsigned short const near * const c_gammaFlashAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::CheckExecutionEnvironment(
        _RTL_RUN_ONCE *__formal,
        void *a2,
        void **a3)
{
  DWORD CurrentProcessId; // eax
  HANDLE v4; // rax
  void *v5; // rbx
  IGlobalOptions *ptr; // rcx
  unsigned int cbToken; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IGlobalOptions> globalOptions; // [rsp+38h] [rbp-28h] BYREF
  void *hToken[2]; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 value; // [rsp+50h] [rbp-10h] BYREF
  unsigned int uIsAppContainer; // [rsp+88h] [rbp+28h] BYREF

  hToken[1] = (void *)-2LL;
  globalOptions.ptr_ = 0LL;
  if ( CoCreateInstance(
         &CLSID_GlobalOptions,
         0LL,
         1u,
         &GUID_0000015b_0000_0000_c000_000000000046,
         (LPVOID *)&globalOptions.ptr_) >= 0 )
    globalOptions.ptr_->Query(globalOptions.ptr_, COMGLB_RO_SETTINGS, &value);
  CurrentProcessId = GetCurrentProcessId();
  v4 = OpenProcess(0x1000u, 0, CurrentProcessId);
  v5 = v4;
  if ( v4 )
  {
    if ( OpenProcessToken(v4, 8u, hToken) )
    {
      uIsAppContainer = 0;
      GetTokenInformation(hToken[0], TokenIsAppContainer, &uIsAppContainer, 4u, &cbToken);
      CloseHandle(hToken[0]);
    }
    CloseHandle(v5);
  }
  ptr = globalOptions.ptr_;
  if ( globalOptions.ptr_ )
  {
    globalOptions.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return 1LL;
}
