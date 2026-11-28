/*
 * XREFs of ??$Initialize@UIBindCtx@@@?$GitPtrSupportsAgile@UIBindCtx@@@Internal@Windows@@QEAAJPEAUIBindCtx@@@Z @ 0x180342478
 * Callers:
 *     ?ProvideSaveFile@CFilePickerController@@UEAAJPEAUIShellItem@@PEAUIBindCtx@@@Z @ 0x18034FDE0 (-ProvideSaveFile@CFilePickerController@@UEAAJPEAUIShellItem@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18006620C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<IBindCtx>::Initialize<IBindCtx>(
        Windows::Internal::GitPtrSupportsAgile<IBindCtx> *this,
        IBindCtx *ptr)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v3; // rax
  unsigned int v4; // ebx
  IAgileReference **v5; // rdi
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v6; // rcx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v8; // [rsp+30h] [rbp+8h] BYREF

  v8.ptr_ = (ICallingProcessInfo *)this;
  v3 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> *)&v8);
  v4 = 0;
  v5 = (IAgileReference **)v3;
  if ( ptr )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v3);
    return (unsigned int)RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_0000000e_0000_0000_c000_000000000046,
                           ptr,
                           v5);
  }
  else
  {
    v6.ptr_ = v3->ptr_;
    v8.ptr_ = 0LL;
    v3->ptr_ = 0LL;
    if ( v6.ptr_ )
      ((void (__fastcall *)(Microsoft::WRL::ComPtr<ICallingProcessInfo>))v6.ptr_->Release)(v6);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  }
  return v4;
}
