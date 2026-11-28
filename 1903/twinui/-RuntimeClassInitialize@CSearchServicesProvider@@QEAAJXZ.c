/*
 * XREFs of ?RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ @ 0x18003E808
 * Callers:
 *     ??$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003E774 (--$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 */

HRESULT __fastcall CSearchServicesProvider::RuntimeClassInitialize(CSearchServicesProvider *this)
{
  if ( __TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QEAAJXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                            + (unsigned int)tls_index)
                                                                                          + 64LL) )
  {
    Init_thread_header(&__TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QEAAJXZ_4HA);
    if ( __TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QEAAJXZ_4HA == -1 )
    {
      `CSearchServicesProvider::RuntimeClassInitialize'::`2'::s_rgServices[0].punk = 0LL;
      `CSearchServicesProvider::RuntimeClassInitialize'::`2'::s_rgServices[0].guidService = GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd;
      *(_QWORD *)&`CSearchServicesProvider::RuntimeClassInitialize'::`2'::s_rgServices[0].dwCookie = 0LL;
      `CSearchServicesProvider::RuntimeClassInitialize'::`2'::s_rgServices[1].punk = 0LL;
      *(_QWORD *)&`CSearchServicesProvider::RuntimeClassInitialize'::`2'::s_rgServices[1].dwCookie = 0LL;
      `CSearchServicesProvider::RuntimeClassInitialize'::`2'::s_rgServices[1].guidService = *(_GUID *)&SID_SearchServicesProvider.Revision;
      Init_thread_footer(&__TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QEAAJXZ_4HA);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >,
           `CSearchServicesProvider::RuntimeClassInitialize'::`2'::s_rgServices,
           2u);
}
