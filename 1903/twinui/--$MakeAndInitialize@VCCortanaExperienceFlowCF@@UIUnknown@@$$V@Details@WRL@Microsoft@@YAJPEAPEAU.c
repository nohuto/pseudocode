/*
 * XREFs of ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18037381C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCCortanaExperienceFlowCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180373A70 (-CreateInstance@-$SimpleClassFactory@VCCortanaExperienceFlowCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800C7618 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CCortanaExperienceFlowCF@@QEAA@XZ @ 0x180373940 (--0CCortanaExperienceFlowCF@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCortanaExperienceFlowCF,IUnknown,>(IUnknown **result)
{
  CCortanaExperienceFlowCF *v2; // rax
  unsigned int v3; // edi
  CMessageNotificationHolder *v4; // rax
  CCortanaExperienceFlowCF *ptr; // rbx
  Microsoft::WRL::ComPtr<CCortanaExperienceFlowCF> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v2 = (CCortanaExperienceFlowCF *)operator new(0x18uLL, &std::nothrow);
  if ( v2 )
  {
    CCortanaExperienceFlowCF::CCortanaExperienceFlowCF(v2);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CMessageNotificationHolder> *)&object,
      v4);
    ptr = object.ptr_;
    v3 = object.ptr_->QueryInterface(object.ptr_, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
    ptr->Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
