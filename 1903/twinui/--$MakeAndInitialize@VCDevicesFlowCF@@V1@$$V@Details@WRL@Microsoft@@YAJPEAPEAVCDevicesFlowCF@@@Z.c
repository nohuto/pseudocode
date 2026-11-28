/*
 * XREFs of ??$MakeAndInitialize@VCDevicesFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesFlowCF@@@Z @ 0x18038F81C
 * Callers:
 *     ??$CreateClassFactory@VCDevicesFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18038F2B0 (--$CreateClassFactory@VCDevicesFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800C7618 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CDevicesFlowCF@@QEAA@XZ @ 0x18039043C (--0CDevicesFlowCF@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDevicesFlowCF,CDevicesFlowCF,>(CDevicesFlowCF **result)
{
  unsigned int v1; // edi
  CDevicesFlowCF *v3; // rax
  CMessageNotificationHolder *v4; // rax
  CDevicesFlowCF *ptr; // rbx
  Microsoft::WRL::ComPtr<CDevicesFlowCF> object; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *result = 0LL;
  v3 = (CDevicesFlowCF *)operator new(0x18uLL, &std::nothrow);
  if ( v3 )
  {
    CDevicesFlowCF::CDevicesFlowCF(v3);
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
