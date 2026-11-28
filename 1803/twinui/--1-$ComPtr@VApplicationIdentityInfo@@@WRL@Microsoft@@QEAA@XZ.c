/*
 * XREFs of ??1?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x18011C314
 * Callers:
 *     _CBrokeredLauncher::LaunchFileAsync_::_1_::dtor$0 @ 0x1800E5BB3 (_CBrokeredLauncher--LaunchFileAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchFileForUserAsync_::_1_::dtor$0 @ 0x1800E5CA6 (_CBrokeredLauncher--LaunchFileForUserAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchFileWithOptionsAsync_::_1_::dtor$0 @ 0x1800E5DAB (_CBrokeredLauncher--LaunchFileWithOptionsAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchFileWithOptionsForUserAsync_::_1_::dtor$0 @ 0x1800E5EC0 (_CBrokeredLauncher--LaunchFileWithOptionsForUserAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchUriAsync_::_1_::dtor$0 @ 0x1800E6663 (_CBrokeredLauncher--LaunchUriAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchUriForUserAsync_::_1_::dtor$0 @ 0x1800E6756 (_CBrokeredLauncher--LaunchUriForUserAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchUriWithDataInternalAsync_::_1_::dtor$1 @ 0x1800E68D9 (_CBrokeredLauncher--LaunchUriWithDataInternalAsync_--_1_--dtor$1.c)
 *     _CBrokeredLauncher::LaunchUriWithOptionsAsync_::_1_::dtor$0 @ 0x1800E69EB (_CBrokeredLauncher--LaunchUriWithOptionsAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchUriWithOptionsForUserAsync_::_1_::dtor$0 @ 0x1800E6B00 (_CBrokeredLauncher--LaunchUriWithOptionsForUserAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb_::_1_::dtor$1 @ 0x1800EF0C7 (_CBrokeredLauncher--CLaunchHelper--_LaunchShellItemWithOptionsAndVerb_--_1_--dtor$1.c)
 *     _Microsoft::WRL::Details::Make_ApplicationIdentityInfo_HSTRING_______ptr64_&___ptr64_unsigned_short_(&___ptr64)[66]_unsigned_short_(&___ptr64)[128]_unsigned_short_(&___ptr64)[65]_unsigned_long_&___ptr64_unsigned_long_&___ptr64__::_1_::dtor$0 @ 0x18011BE59 (_Microsoft--WRL--Details--Make_ApplicationIdentityInfo_HSTRING_______ptr64_-___ptr64_unsigned_sh.c)
 *     _ApplicationIdentityInfo::Create_::_1_::dtor$1 @ 0x18011CA54 (_ApplicationIdentityInfo--Create_--_1_--dtor$1.c)
 *     _DesktopAppXActivator::InnerActivate_::_1_::dtor$0 @ 0x18011D990 (_DesktopAppXActivator--InnerActivate_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E8230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1800E8230.c)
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
