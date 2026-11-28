/*
 * XREFs of ?QueryService@CFileActivatedEventArgs@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18016C350
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CFileActivatedEventArgs::QueryService(
        CFileActivatedEventArgs *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  IUnknown **GITSitePtr; // rax
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+30h] [rbp+8h] BYREF

  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(
                 (CWRLObjectWithGITSite *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite,CFTMCrossProcServer,CActivatedEventArgsWithViewIdBase>,
                 (Microsoft::WRL::FtmBase **)&result);
  LODWORD(ppvObj) = IUnknown_QueryService(*GITSitePtr, guidService, riid, ppvObj);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
  return (unsigned int)ppvObj;
}
