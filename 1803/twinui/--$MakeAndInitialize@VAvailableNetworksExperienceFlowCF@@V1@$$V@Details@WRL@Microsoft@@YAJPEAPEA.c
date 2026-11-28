/*
 * XREFs of ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVAvailableNetworksExperienceFlowCF@@@Z @ 0x1802F1398
 * Callers:
 *     ??$CreateClassFactory@VAvailableNetworksExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1802F10B0 (--$CreateClassFactory@VAvailableNetworksExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCre.c)
 * Callees:
 *     ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18003CFF0 (-AddRef@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18003D030 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0AvailableNetworksExperienceFlowCF@@QEAA@XZ @ 0x1802F1418 (--0AvailableNetworksExperienceFlowCF@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VAvailableNetworksExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVAvailableNetworksExperienceFlowCF@@@Z @ 0x1802F1500 (-Attach@-$ComPtr@VAvailableNetworksExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVAvailableNetworksE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AvailableNetworksExperienceFlowCF,AvailableNetworksExperienceFlowCF,>(
        __int64 *a1)
{
  unsigned int v1; // edi
  AvailableNetworksExperienceFlowCF *v3; // rax
  AvailableNetworksExperienceFlowCF *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rbx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v3 = (AvailableNetworksExperienceFlowCF *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = AvailableNetworksExperienceFlowCF::AvailableNetworksExperienceFlowCF(v3);
    v8 = 0LL;
    Microsoft::WRL::ComPtr<AvailableNetworksExperienceFlowCF>::Attach(&v8, v4);
    v6 = v8;
    if ( v8 )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
        v8,
        v5);
    *a1 = v6;
    if ( v6 )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        v6,
        v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
