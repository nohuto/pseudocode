/*
 * XREFs of ?RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QEAAJXZ @ 0x180094208
 * Callers:
 *     ??$MakeAndInitialize@VEnterpriseChromeServiceProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B0B40 (--$MakeAndInitialize@VEnterpriseChromeServiceProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJ.c)
 * Callees:
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x180029320 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x180055160 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreation.c)
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180056034 (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005DC64 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

__int64 __fastcall EnterpriseChromeServiceProvider::RuntimeClassInitialize(EnterpriseChromeServiceProvider *this)
{
  HRESULT inited; // ebx
  unsigned int v4; // edx
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  inited = CObjectWithThreadUseDetection::InitApartmentId(&this->CObjectWithThreadUseDetection);
  if ( inited < 0 )
  {
    v4 = 62;
  }
  else
  {
    prgServices.punk = 0LL;
    prgServices.guidService = GUID_b41c09aa_0e12_4da0_829e_0ba17fca01ba;
    *(_QWORD *)&prgServices.dwCookie = 0LL;
    inited = CImmersiveShellComponent::RegisterServiceInformation(
               &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>,
               (__int64)&prgServices,
               1uLL);
    if ( inited < 0 )
    {
      v4 = 65;
    }
    else
    {
      Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&this->m_dispatcher);
      inited = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>(&this->m_dispatcher.ptr_);
      if ( inited >= 0 )
        return 0LL;
      v4 = 69;
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v4,
    "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
    inited);
  return (unsigned int)inited;
}
