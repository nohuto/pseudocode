/*
 * XREFs of ??$MakeAndInitialize@VGammaFlashAsyncOperation@@UIAsyncAction@Foundation@Windows@@AEAMAEAIAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIAsyncAction@Foundation@Windows@@AEAMAEAI2@Z @ 0x180249D74
 * Callers:
 *     ?GammaFlash@GamingOverlayExperienceManager@@UEAAJMIIPEAPEAUIAsyncAction@Foundation@Windows@@@Z @ 0x18024E720 (-GammaFlash@GamingOverlayExperienceManager@@UEAAJMIIPEAPEAUIAsyncAction@Foundation@Windows@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800C7618 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0GammaFlashAsyncOperation@@QEAA@XZ @ 0x18024C7DC (--0GammaFlashAsyncOperation@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@GammaFlashAsyncOperation@@QEAAJMII@Z @ 0x180255580 (-RuntimeClassInitialize@GammaFlashAsyncOperation@@QEAAJMII@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<GammaFlashAsyncOperation,Windows::Foundation::IAsyncAction,float &,unsigned int &,unsigned int &>(
        Windows::Foundation::IAsyncAction **result,
        float *<args_0>,
        unsigned int *<args_1>,
        unsigned int *<args_2>)
{
  GammaFlashAsyncOperation *v8; // rax
  int v9; // edi
  CMessageNotificationHolder *v10; // rax
  unsigned int v11; // r9d
  GammaFlashAsyncOperation *ptr; // rbx
  Microsoft::WRL::ComPtr<GammaFlashAsyncOperation> object; // [rsp+50h] [rbp+8h] BYREF

  *result = 0LL;
  v8 = (GammaFlashAsyncOperation *)operator new(0x100uLL, &std::nothrow);
  object.ptr_ = v8;
  if ( v8 )
  {
    GammaFlashAsyncOperation::GammaFlashAsyncOperation(v8);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CMessageNotificationHolder> *)&object,
      v10);
    v11 = *<args_2>;
    ptr = object.ptr_;
    v9 = GammaFlashAsyncOperation::RuntimeClassInitialize(object.ptr_, *<args_0>, *<args_1>, v11);
    if ( v9 >= 0 )
      v9 = ((__int64 (__fastcall *)(GammaFlashAsyncOperation *, GUID *, Windows::Foundation::IAsyncAction **))ptr->gap0[0])(
             ptr,
             &GUID_5a648006_843a_4da9_865b_9d26e5dfad7b,
             result);
    if ( ptr )
    {
      object.ptr_ = 0LL;
      (*(void (__fastcall **)(GammaFlashAsyncOperation *))&ptr->gap0[16])(ptr);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
