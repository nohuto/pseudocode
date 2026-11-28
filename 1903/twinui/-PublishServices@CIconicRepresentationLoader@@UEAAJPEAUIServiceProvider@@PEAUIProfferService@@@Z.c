/*
 * XREFs of ?PublishServices@CIconicRepresentationLoader@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180047590
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconicRepresentationLoader::PublishServices(
        CIconicRepresentationLoader *this,
        IServiceProvider *pServiceProvider,
        IProfferService *pProfferService)
{
  return ((__int64 (__fastcall *)(IProfferService *, GUID *, unsigned __int64, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveBackstackNotification> *))pProfferService->ProfferService)(
           pProfferService,
           &IID_ISplashScreenIconicBitmap,
           (unsigned __int64)&this->gap8 & -(__int64)(this != (CIconicRepresentationLoader *)24),
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveBackstackNotification>);
}
