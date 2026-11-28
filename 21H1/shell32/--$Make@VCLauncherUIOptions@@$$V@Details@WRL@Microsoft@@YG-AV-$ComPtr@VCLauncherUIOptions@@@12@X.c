/*
 * XREFs of ??$Make@VCLauncherUIOptions@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCLauncherUIOptions@@@12@XZ @ 0x69AC993B
 * Callers:
 *     ?RuntimeClassInitialize@CLauncherOptions@@QAEJXZ @ 0x69ACCBA0 (-RuntimeClassInitialize@CLauncherOptions@@QAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CLauncherUIOptions@@QAE@XZ @ 0x69AC9C43 (--0CLauncherUIOptions@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherUIOptions@System@Windows@@U?$CloakedIid@UILauncherUIOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIObjectWithWindowRect@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x69ACC8D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILaun_ea_69ACC8D0.c)
 */

CLauncherUIOptions **__thiscall Microsoft::WRL::Details::Make<CLauncherUIOptions,>(CLauncherUIOptions **this)
{
  CLauncherUIOptions *v2; // eax
  CLauncherUIOptions *v3; // edi

  *this = 0;
  v2 = (CLauncherUIOptions *)operator new(0x50u);
  if ( v2 )
  {
    v3 = CLauncherUIOptions::CLauncherUIOptions(v2);
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::Release(*this);
    *this = v3;
  }
  return this;
}
