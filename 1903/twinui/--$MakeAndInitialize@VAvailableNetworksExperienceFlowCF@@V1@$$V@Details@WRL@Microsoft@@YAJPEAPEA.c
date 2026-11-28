/*
 * XREFs of ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVAvailableNetworksExperienceFlowCF@@@Z @ 0x180373074
 * Callers:
 *     ??$CreateClassFactory@VAvailableNetworksExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180372DA0 (--$CreateClassFactory@VAvailableNetworksExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCre.c)
 * Callees:
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1800260F0 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18002A430 (-AddRef@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VAvailableNetworksExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVAvailableNetworksExperienceFlowCF@@@Z @ 0x1803725DC (-Attach@-$ComPtr@VAvailableNetworksExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVAvailableNetworksE.c)
 *     ??0AvailableNetworksExperienceFlowCF@@QEAA@XZ @ 0x1803730FC (--0AvailableNetworksExperienceFlowCF@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AvailableNetworksExperienceFlowCF,AvailableNetworksExperienceFlowCF,>(
        AvailableNetworksExperienceFlowCF **result)
{
  unsigned int v1; // edi
  AvailableNetworksExperienceFlowCF *v3; // rax
  AvailableNetworksExperienceFlowCF *v4; // rax
  AvailableNetworksExperienceFlowCF *ptr; // rbx
  Microsoft::WRL::ComPtr<AvailableNetworksExperienceFlowCF> object; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *result = 0LL;
  v3 = (AvailableNetworksExperienceFlowCF *)operator new(0x18uLL, &std::nothrow);
  if ( v3 )
  {
    AvailableNetworksExperienceFlowCF::AvailableNetworksExperienceFlowCF(v3);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<AvailableNetworksExperienceFlowCF>::Attach(&object, v4);
    ptr = object.ptr_;
    if ( object.ptr_ )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(object.ptr_);
    *result = ptr;
    if ( ptr )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
