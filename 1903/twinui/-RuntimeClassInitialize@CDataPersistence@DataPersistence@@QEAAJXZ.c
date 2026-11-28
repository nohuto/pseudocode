/*
 * XREFs of ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ @ 0x180041DF8
 * Callers:
 *     ??$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180041D64 (--$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x180053568 (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 */

HRESULT __fastcall DataPersistence::CDataPersistence::RuntimeClassInitialize(DataPersistence::CDataPersistence *this)
{
  DataPersistence::CDataPersistence::_InitializePerApplicationDataPersistence(this);
  if ( dword_1805D7758 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 64LL) )
  {
    Init_thread_header(&dword_1805D7758);
    if ( dword_1805D7758 == -1 )
    {
      s_rgServices_1[0].punk = 0LL;
      s_rgServices_1[0].guidService = GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3;
      *(_QWORD *)&s_rgServices_1[0].dwCookie = 0LL;
      s_rgServices_1[1].punk = 0LL;
      *(_QWORD *)&s_rgServices_1[1].dwCookie = 0LL;
      s_rgServices_1[1].guidService = IID_IApplicationPositionPersistence;
      s_rgServices_1[2].punk = 0LL;
      *(_QWORD *)&s_rgServices_1[2].dwCookie = 0LL;
      s_rgServices_1[2].guidService = GUID_33ebffef_6a18_4802_8f40_9330e473ed1c;
      Init_thread_footer(&dword_1805D7758);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >,
           s_rgServices_1,
           3u);
}
