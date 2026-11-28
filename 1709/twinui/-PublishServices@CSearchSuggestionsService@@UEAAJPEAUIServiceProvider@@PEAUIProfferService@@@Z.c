/*
 * XREFs of ?PublishServices@CSearchSuggestionsService@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1800AD970
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchSuggestionsService::PublishServices(
        CSearchSuggestionsService *this,
        IServiceProvider *__formal,
        IProfferService *pProfferService)
{
  return ((__int64 (__fastcall *)(IProfferService *, GUID *, unsigned __int64, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider> *))pProfferService->ProfferService)(
           pProfferService,
           &CLSID_SearchSuggestionsService,
           (unsigned __int64)&this->gap8 & -(__int64)(this != (CSearchSuggestionsService *)24),
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>);
}
