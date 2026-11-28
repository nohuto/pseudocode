/*
 * XREFs of ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180372FB0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VAvailableNetworksExperienceFlowCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180373250 (-CreateInstance@-$SimpleClassFactory@VAvailableNetworksExperienceFlowCF@@$0A@@WRL@Microsoft@@UEA.c)
 * Callees:
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1800260F0 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@UIClassFactory@@VNil@Details@23@V5623@V5623@V5623@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18010FECC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@UIClassFactory@@VNil@D.c)
 *     ?Attach@?$ComPtr@VAvailableNetworksExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVAvailableNetworksExperienceFlowCF@@@Z @ 0x1803725DC (-Attach@-$ComPtr@VAvailableNetworksExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVAvailableNetworksE.c)
 *     ??0AvailableNetworksExperienceFlowCF@@QEAA@XZ @ 0x1803730FC (--0AvailableNetworksExperienceFlowCF@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AvailableNetworksExperienceFlowCF,IUnknown,>(
        IUnknown **result)
{
  AvailableNetworksExperienceFlowCF *v2; // rax
  int CanCastTo; // edi
  AvailableNetworksExperienceFlowCF *v4; // rax
  BOOL IsEqualGUID; // eax
  const _GUID *v6; // rdx
  bool *v7; // r9
  AvailableNetworksExperienceFlowCF *ptr; // rbx
  AvailableNetworksExperienceFlowCF *v9; // rcx
  Microsoft::WRL::ComPtr<AvailableNetworksExperienceFlowCF> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v2 = (AvailableNetworksExperienceFlowCF *)operator new(0x18uLL, &std::nothrow);
  if ( v2 )
  {
    AvailableNetworksExperienceFlowCF::AvailableNetworksExperienceFlowCF(v2);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<AvailableNetworksExperienceFlowCF>::Attach(&object, v4);
    *result = 0LL;
    IsEqualGUID = InlineIsEqualGUID(
                    &GUID_00000000_0000_0000_c000_000000000046,
                    &GUID_00000000_0000_0000_c000_000000000046);
    ptr = object.ptr_;
    v9 = object.ptr_;
    if ( IsEqualGUID )
    {
      *result = object.ptr_;
      ptr->AddRef(v9);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<6>,0,IClassFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                    object.ptr_,
                    v6,
                    (void **)result,
                    v7);
      if ( CanCastTo >= 0 )
        (*result)->AddRef(*result);
    }
    if ( ptr )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
