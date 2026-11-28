/*
 * XREFs of ??1?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x18018EEC4
 * Callers:
 *     _Microsoft::WRL::Details::Make_ApplicationIdentityInfo_HSTRING_____&_unsigned_short_(&)[66]_unsigned_short_(&)[128]_unsigned_short_(&)[65]_unsigned_long_&_unsigned_long_&_IInspectable___&__::_1_::dtor$0 @ 0x18018E535 (_Microsoft--WRL--Details--Make_ApplicationIdentityInfo_HSTRING_____-_unsigned_short_(-)[66]_unsi.c)
 *     _ApplicationIdentityInfo::Create_::_1_::dtor$1 @ 0x18018F957 (_ApplicationIdentityInfo--Create_--_1_--dtor$1.c)
 *     _DesktopAppXActivator::InnerActivate_::_1_::dtor$1 @ 0x180190BF5 (_DesktopAppXActivator--InnerActivate_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180191670 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_180191670.c)
 */

void __fastcall Microsoft::WRL::ComPtr<ApplicationIdentityInfo>::~ComPtr<ApplicationIdentityInfo>(
        Microsoft::WRL::ComPtr<ApplicationIdentityInfo> *this)
{
  ApplicationIdentityInfo *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release(ptr);
  }
}
