/*
 * XREFs of ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCCortanaExperienceFlowCF@@@Z @ 0x1803738A8
 * Callers:
 *     ??$CreateClassFactory@VCCortanaExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180373630 (--$CreateClassFactory@VCCortanaExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800C7618 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CCortanaExperienceFlowCF@@QEAA@XZ @ 0x180373940 (--0CCortanaExperienceFlowCF@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCortanaExperienceFlowCF,CCortanaExperienceFlowCF,>(
        CCortanaExperienceFlowCF **result)
{
  unsigned int v1; // edi
  CCortanaExperienceFlowCF *v3; // rax
  CMessageNotificationHolder *v4; // rax
  CCortanaExperienceFlowCF *ptr; // rbx
  Microsoft::WRL::ComPtr<CCortanaExperienceFlowCF> object; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *result = 0LL;
  v3 = (CCortanaExperienceFlowCF *)operator new(0x18uLL, &std::nothrow);
  if ( v3 )
  {
    CCortanaExperienceFlowCF::CCortanaExperienceFlowCF(v3);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CMessageNotificationHolder> *)&object,
      v4);
    ptr = object.ptr_;
    if ( object.ptr_ )
      object.ptr_->AddRef(object.ptr_);
    *result = ptr;
    if ( ptr )
      ptr->Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
