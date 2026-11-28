/*
 * XREFs of ?PerformDelayedInitialization@RetailDemoHost@@UEAAJXZ @ 0x1800A4770
 * Callers:
 *     ?CreateAndInitializeRetailDemoUserAgent@RetailDemoHost@@UEAAJXZ @ 0x180395970 (-CreateAndInitializeRetailDemoUserAgent@RetailDemoHost@@UEAAJXZ.c)
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x180072210 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RetailDemoHost::PerformDelayedInitialization(RetailDemoHost *this)
{
  int v3; // eax
  int v4; // ebx
  HRESULT v5; // r9d
  unsigned int v6; // edx
  IObjectWithSite *ptr; // rbx
  Microsoft::WRL::FtmBase **GITSitePtr; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IObjectWithSite> innerWithSite; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+38h] [rbp+10h] BYREF

  if ( !*(_QWORD *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IRetailDemoHost>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IRetailDemoHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IRetailDemoHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IRetailDemoHost>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::gap10 )
    return 0LL;
  innerWithSite.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&innerWithSite);
  v3 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IObjectWithSite> *))&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IRetailDemoHost>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IRetailDemoHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IRetailDemoHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IRetailDemoHost>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::gap10)(
         *(_QWORD *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IRetailDemoHost>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IRetailDemoHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IRetailDemoHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IRetailDemoHost>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::gap10,
         &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
         &innerWithSite);
  v4 = v3;
  if ( v3 >= 0 )
  {
    ptr = innerWithSite.ptr_;
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(
                   (RetailDemoHost *)((char *)this - 40),
                   (Microsoft::WRL::FtmBase **)&result);
    v4 = ptr->SetSite(ptr, *GITSitePtr);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&innerWithSite);
      return 0LL;
    }
    v5 = v4;
    v6 = 82;
  }
  else
  {
    v5 = v3;
    v6 = 81;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
    v5);
  Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&innerWithSite);
  return (unsigned int)v4;
}
