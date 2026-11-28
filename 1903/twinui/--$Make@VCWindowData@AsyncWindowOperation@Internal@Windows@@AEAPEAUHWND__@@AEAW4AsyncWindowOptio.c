/*
 * XREFs of ??$Make@VCWindowData@AsyncWindowOperation@Internal@Windows@@AEAPEAUHWND__@@AEAW4AsyncWindowOptions@34@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWindowData@AsyncWindowOperation@Internal@Windows@@@12@AEAPEAUHWND__@@AEAW4AsyncWindowOptions@Internal@Windows@@AEAVWeakRef@12@@Z @ 0x1800A0FE0
 * Callers:
 *     ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ @ 0x1800A0F54 (-EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ??0CWindowData@AsyncWindowOperation@Internal@Windows@@QEAA@PEAUHWND__@@W4AsyncWindowOptions@23@AEBVWeakRef@WRL@Microsoft@@@Z @ 0x1800A1060 (--0CWindowData@AsyncWindowOperation@Internal@Windows@@QEAA@PEAUHWND__@@W4AsyncWindowOptions@23@A.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::AsyncWindowOperation::CWindowData> *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::AsyncWindowOperation::CWindowData,HWND__ * &,enum Windows::Internal::AsyncWindowOptions &,Microsoft::WRL::WeakRef &>(
        Microsoft::WRL::ComPtr<Windows::Internal::AsyncWindowOperation::CWindowData> *result,
        HWND__ **<args_0>,
        Windows::Internal::AsyncWindowOptions *<args_1>,
        Microsoft::WRL::WeakRef *<args_2>)
{
  Windows::Internal::AsyncWindowOperation::CWindowData *v8; // rax
  Windows::Internal::AsyncWindowOperation::CWindowData *v9; // rax
  Windows::Internal::AsyncWindowOperation::CWindowData *v10; // rdi

  result->ptr_ = 0LL;
  v8 = (Windows::Internal::AsyncWindowOperation::CWindowData *)operator new(0x68uLL, &std::nothrow);
  if ( v8 )
  {
    Windows::Internal::AsyncWindowOperation::CWindowData::CWindowData(v8, *<args_0>, *<args_1>, <args_2>);
    v10 = v9;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v10;
  }
  return result;
}
