/*
 * XREFs of ?QueryService@CLauncherOptions@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801A9C60
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@System@Windows@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@UILauncherViewOptions@56@VCWRLObjectWithGITSite@@U?$CloakedIid@UIServiceProvider@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@System@Windows@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@UILauncherViewOptions@56@VCWRLObjectWithGITSite@@U?$CloakedIid@UIServiceProvider@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18019BA60 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions.c)
 */

__int64 __fastcall CLauncherOptions::QueryService(
        CLauncherOptions *this,
        const _GUID *serviceId,
        const _GUID *riid,
        void **ppv)
{
  char v4; // bl
  __int64 v8; // rax
  unsigned int Service; // eax
  IUnknown **GITSitePtr; // rax
  unsigned int v11; // edi
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  LODWORD(result.ptr_) = 0;
  v8 = *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 - *(_QWORD *)&serviceId->Data1;
  if ( *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 == *(_QWORD *)&serviceId->Data1 )
    v8 = *(_QWORD *)GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data4 - *(_QWORD *)serviceId->Data4;
  if ( v8 )
  {
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(
                   (CWRLObjectWithGITSite *)&this[-1]._strApplicationDisplayName,
                   (Microsoft::WRL::FtmBase **)&result);
    v4 = 1;
    Service = IUnknown_QueryService(*GITSitePtr, serviceId, riid, ppv);
  }
  else
  {
    Service = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherViewOptions,CWRLObjectWithGITSite,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::FtmBase>>(
                (CLauncherOptions *)((char *)this - 88),
                riid,
                ppv);
  }
  v11 = Service;
  if ( (v4 & 1) != 0 )
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
  return v11;
}
