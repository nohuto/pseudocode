/*
 * XREFs of ??1?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x18013667C
 * Callers:
 *     _CBrokeredLauncher::LaunchFileAsync_::_1_::dtor$0 @ 0x18013EB83 (_CBrokeredLauncher--LaunchFileAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchFileForUserAsync_::_1_::dtor$0 @ 0x18013EC86 (_CBrokeredLauncher--LaunchFileForUserAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchFileWithOptionsAsync_::_1_::dtor$0 @ 0x18013ED8B (_CBrokeredLauncher--LaunchFileWithOptionsAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchFileWithOptionsForUserAsync_::_1_::dtor$0 @ 0x18013EEA0 (_CBrokeredLauncher--LaunchFileWithOptionsForUserAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchUriAsync_::_1_::dtor$0 @ 0x18013F973 (_CBrokeredLauncher--LaunchUriAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchUriForUserAsync_::_1_::dtor$0 @ 0x18013FA76 (_CBrokeredLauncher--LaunchUriForUserAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchUriWithDataInternalAsync_::_1_::dtor$1 @ 0x18013FBFF (_CBrokeredLauncher--LaunchUriWithDataInternalAsync_--_1_--dtor$1.c)
 *     _CBrokeredLauncher::LaunchUriWithOptionsAsync_::_1_::dtor$0 @ 0x18013FD1B (_CBrokeredLauncher--LaunchUriWithOptionsAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::LaunchUriWithOptionsForUserAsync_::_1_::dtor$0 @ 0x18013FE30 (_CBrokeredLauncher--LaunchUriWithOptionsForUserAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb_::_1_::dtor$1 @ 0x18014911B (_CBrokeredLauncher--CLaunchHelper--_LaunchShellItemWithOptionsAndVerb_--_1_--dtor$1.c)
 *     _Microsoft::WRL::Details::Make_ApplicationIdentityInfo_HSTRING_______ptr64_&___ptr64_unsigned_short_(&___ptr64)[66]_unsigned_short_(&___ptr64)[128]_unsigned_short_(&___ptr64)[65]_unsigned_long_&___ptr64_unsigned_long_&___ptr64_IInspectable_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x18016EFF5 (_Microsoft--WRL--Details--Make_ApplicationIdentityInfo_HSTRING_______ptr64_-___ptr64_unsigned_sh.c)
 *     _ApplicationIdentityInfo::Create_::_1_::dtor$1 @ 0x18016FE07 (_ApplicationIdentityInfo--Create_--_1_--dtor$1.c)
 *     _DesktopAppXActivator::InnerActivate_::_1_::dtor$0 @ 0x180170FC2 (_DesktopAppXActivator--InnerActivate_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000B4E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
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
