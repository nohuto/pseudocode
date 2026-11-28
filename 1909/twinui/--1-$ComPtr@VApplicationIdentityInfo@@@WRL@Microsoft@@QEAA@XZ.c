/*
 * XREFs of ??1?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x1801555E8
 * Callers:
 *     _CBrokeredLauncher::LaunchUriWithOptionsAsync_::_1_::dtor$0 @ 0x1800E1C2A (_CBrokeredLauncher--LaunchUriWithOptionsAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb_::_1_::dtor$1 @ 0x1800E1C78 (_CBrokeredLauncher--CLaunchHelper--_LaunchShellItemWithOptionsAndVerb_--_1_--dtor$1.c)
 *     _CBrokeredLauncher::LaunchFileAsync_::_1_::dtor$0 @ 0x18015C4C3 (_CBrokeredLauncher--LaunchFileAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchFileForUserAsync_::_1_::dtor$0 @ 0x18015C5FC (_CBrokeredLauncher--LaunchFileForUserAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchFileWithOptionsAsync_::_1_::dtor$0 @ 0x18015C73B (_CBrokeredLauncher--LaunchFileWithOptionsAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchFileWithOptionsForUserAsync_::_1_::dtor$0 @ 0x18015C886 (_CBrokeredLauncher--LaunchFileWithOptionsForUserAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchUriAsync_::_1_::dtor$0 @ 0x18015D273 (_CBrokeredLauncher--LaunchUriAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchUriForUserAsync_::_1_::dtor$0 @ 0x18015D3AC (_CBrokeredLauncher--LaunchUriForUserAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchUriWithDataInternalAsync_::_1_::dtor$1 @ 0x18015D578 (_CBrokeredLauncher--LaunchUriWithDataInternalAsync_--_1_--dtor$1.c)
 *     _CBrokeredLauncher::LaunchUriWithOptionsForUserAsync_::_1_::dtor$0 @ 0x18015D6C6 (_CBrokeredLauncher--LaunchUriWithOptionsForUserAsync_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_ApplicationIdentityInfo_HSTRING_____&_unsigned_short_(&)[66]_unsigned_short_(&)[128]_unsigned_short_(&)[65]_unsigned_long_&_unsigned_long_&_IInspectable___&__::_1_::dtor$0 @ 0x18018D365 (_Microsoft--WRL--Details--Make_ApplicationIdentityInfo_HSTRING_____-_unsigned_short_(-)[66]_unsi.c)
 *     _ApplicationIdentityInfo::Create_::_1_::dtor$1 @ 0x18018E767 (_ApplicationIdentityInfo--Create_--_1_--dtor$1.c)
 *     _DesktopAppXActivator::InnerActivate_::_1_::dtor$1 @ 0x18018FA0C (_DesktopAppXActivator--InnerActivate_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007EAA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ApplicationIdentityInfo>::~ComPtr<ApplicationIdentityInfo>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release(
             result,
             a2);
  }
  return result;
}
