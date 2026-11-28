/*
 * XREFs of ??$Make@VApplicationIdentityInfo@@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAKAEAKAEAPEAUIInspectable@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationIdentityInfo@@@12@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAK4AEAPEAUIInspectable@@@Z @ 0x18018E43C
 * Callers:
 *     ?Create@ApplicationIdentityInfo@@SA?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHSTRING__@@KKPEAUIInspectable@@@Z @ 0x18018F688 (-Create@ApplicationIdentityInfo@@SA-AV-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHST.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ApplicationIdentityInfo@@QEAA@PEAUHSTRING__@@PEBG11KKPEAUIInspectable@@@Z @ 0x18018EAA8 (--0ApplicationIdentityInfo@@QEAA@PEAUHSTRING__@@PEBG11KKPEAUIInspectable@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180191670 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_180191670.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::ComPtr<ApplicationIdentityInfo> *__fastcall Microsoft::WRL::Details::Make<ApplicationIdentityInfo,HSTRING__ * &,unsigned short (&)[66],unsigned short (&)[128],unsigned short (&)[65],unsigned long &,unsigned long &,IInspectable * &>(
        Microsoft::WRL::ComPtr<ApplicationIdentityInfo> *result,
        HSTRING__ **<args_0>,
        wchar_t (*<args_1>)[66],
        wchar_t (*<args_2>)[128],
        wchar_t (*<args_3>)[65],
        unsigned int *<args_4>,
        unsigned int *<args_5>,
        IInspectable **<args_6>)
{
  ApplicationIdentityInfo *v12; // rax
  ApplicationIdentityInfo *v13; // rax
  ApplicationIdentityInfo *v14; // rdi

  result->ptr_ = 0LL;
  v12 = (ApplicationIdentityInfo *)operator new(0x90uLL, &std::nothrow);
  if ( v12 )
  {
    ApplicationIdentityInfo::ApplicationIdentityInfo(
      v12,
      *<args_0>,
      (const wchar_t *)<args_1>,
      (const wchar_t *)<args_2>,
      (const wchar_t *)<args_3>,
      *<args_4>,
      *<args_5>,
      *<args_6>);
    v14 = v13;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release(result->ptr_);
    result->ptr_ = v14;
  }
  return result;
}
