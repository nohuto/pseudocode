/*
 * XREFs of ?RuntimeClassInitialize@CSyncIAMEventHandler@@QEAAJXZ @ 0x1800230FC
 * Callers:
 *     ??$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180099B7C (--$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 */

HRESULT __fastcall CSyncIAMEventHandler::RuntimeClassInitialize(CSyncIAMEventHandler *this)
{
  if ( pOnce > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
  {
    Init_thread_header(&pOnce);
    if ( pOnce == -1 )
    {
      s_rgServices_2[0].punk = 0LL;
      s_rgServices_2[0].guidService = IID_ISyncIAMEventHandler;
      *(_QWORD *)&s_rgServices_2[0].dwCookie = 0LL;
      s_rgServices_2[1].punk = 0LL;
      *(_QWORD *)&s_rgServices_2[1].dwCookie = 0LL;
      s_rgServices_2[1].guidService = IID_IActiveZBandNotificationForMonitorService;
      Init_thread_footer(&pOnce);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>,
           s_rgServices_2,
           2u);
}
