/*
 * XREFs of ??1?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x18015549C
 * Callers:
 *     _CBrokeredLauncher::LaunchUriWithOptionsAsync_::_1_::dtor$0 @ 0x1800DB5D1 (_CBrokeredLauncher--LaunchUriWithOptionsAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb_::_1_::dtor$1 @ 0x1800DB61F (_CBrokeredLauncher--CLaunchHelper--_LaunchShellItemWithOptionsAndVerb_--_1_--dtor$1.c)
 *     _CBrokeredLauncher::LaunchFileAsync_::_1_::dtor$0 @ 0x18015CD53 (_CBrokeredLauncher--LaunchFileAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchFileForUserAsync_::_1_::dtor$0 @ 0x18015CE8C (_CBrokeredLauncher--LaunchFileForUserAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchFileWithOptionsAsync_::_1_::dtor$0 @ 0x18015CFCB (_CBrokeredLauncher--LaunchFileWithOptionsAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchFileWithOptionsForUserAsync_::_1_::dtor$0 @ 0x18015D116 (_CBrokeredLauncher--LaunchFileWithOptionsForUserAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchUriAsync_::_1_::dtor$0 @ 0x18015DB83 (_CBrokeredLauncher--LaunchUriAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchUriForUserAsync_::_1_::dtor$0 @ 0x18015DCBC (_CBrokeredLauncher--LaunchUriForUserAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchUriWithDataInternalAsync_::_1_::dtor$1 @ 0x18015DE88 (_CBrokeredLauncher--LaunchUriWithDataInternalAsync_--_1_--dtor$1.c)
 *     _CBrokeredLauncher::LaunchUriWithOptionsForUserAsync_::_1_::dtor$0 @ 0x18015DFD6 (_CBrokeredLauncher--LaunchUriWithOptionsForUserAsync_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UILaunchTargetViewSizePreference@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003B420 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 */

void __fastcall Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider>::~ComPtr<TelemetryCorrelationVectorServiceProvider>(
        Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider> *this)
{
  TelemetryCorrelationVectorServiceProvider *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ILaunchTargetViewSizePreference,Microsoft::WRL::FtmBase>::Release(ptr);
  }
}
