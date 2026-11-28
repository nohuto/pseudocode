/*
 * XREFs of ??$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVDevicesFlowExperienceFlowCF@@@Z @ 0x180345EF0
 * Callers:
 *     ??$CreateClassFactory@VDevicesFlowExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180345C00 (--$CreateClassFactory@VDevicesFlowExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMa.c)
 * Callees:
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18007C380 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18007FD30 (-AddRef@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0DevicesFlowExperienceFlowCF@@QEAA@XZ @ 0x180345FE4 (--0DevicesFlowExperienceFlowCF@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VAvailableNetworksExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVAvailableNetworksExperienceFlowCF@@@Z @ 0x180346120 (-Attach@-$ComPtr@VAvailableNetworksExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVAvailableNetworksE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DevicesFlowExperienceFlowCF,DevicesFlowExperienceFlowCF,>(
        __int64 *a1)
{
  unsigned int v1; // edi
  DevicesFlowExperienceFlowCF *v3; // rax
  DevicesFlowExperienceFlowCF *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rbx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v3 = (DevicesFlowExperienceFlowCF *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = DevicesFlowExperienceFlowCF::DevicesFlowExperienceFlowCF(v3);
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
