/*
 * XREFs of ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ @ 0x1800A0F54
 * Callers:
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A0E8C (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1800A1640 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 * Callees:
 *     ??$Make@VCWindowData@AsyncWindowOperation@Internal@Windows@@AEAPEAUHWND__@@AEAW4AsyncWindowOptions@34@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWindowData@AsyncWindowOperation@Internal@Windows@@@12@AEAPEAUHWND__@@AEAW4AsyncWindowOptions@Internal@Windows@@AEAVWeakRef@12@@Z @ 0x1800A0FE0 (--$Make@VCWindowData@AsyncWindowOperation@Internal@Windows@@AEAPEAUHWND__@@AEAW4AsyncWindowOptio.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::EnsureWindowData(
        Windows::Internal::AsyncWindowOperation *this)
{
  Microsoft::WRL::ComPtr<Windows::Internal::AsyncWindowOperation::CWindowData> *v2; // rax
  Windows::Internal::AsyncWindowOperation::CWindowData *ptr; // rdx
  Windows::Internal::AsyncWindowOperation::CWindowData *v4; // rcx
  Windows::Internal::AsyncWindowOperation::CWindowData *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::AsyncWindowOperation::CWindowData> result; // [rsp+30h] [rbp+8h] BYREF
  char v8; // [rsp+38h] [rbp+10h] BYREF

  if ( !this->_spWindowData.ptr_ )
  {
    v2 = Microsoft::WRL::Details::Make<Windows::Internal::AsyncWindowOperation::CWindowData,HWND__ * &,enum Windows::Internal::AsyncWindowOptions &,Microsoft::WRL::WeakRef &>(
           &result,
           &this->_hwndOwner,
           &this->_options,
           &this->_wpOperation);
    ptr = 0LL;
    if ( &v8 != (char *)v2 )
    {
      ptr = v2->ptr_;
      v2->ptr_ = 0LL;
    }
    v4 = this->_spWindowData.ptr_;
    this->_spWindowData.ptr_ = ptr;
    if ( v4 )
      v4->Release(v4);
    v5 = result.ptr_;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      v5->Release(v5);
    }
  }
  return this->_spWindowData.ptr_ == 0LL ? 0x8007000E : 0;
}
