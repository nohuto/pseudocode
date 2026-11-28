/*
 * XREFs of ??$Make@VCLauncherUIOptions@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLauncherUIOptions@@@12@XZ @ 0x18013145C
 * Callers:
 *     ?RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ @ 0x1801428F8 (-RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x1801358B4 (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherUIOptions@System@Windows@@U?$CloakedIid@UILauncherUIOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIObjectWithWindowRect@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180141A60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILau_ea_180141A60.c)
 */

// Hidden C++ exception states: #wind=3
CLauncherUIOptions **__fastcall Microsoft::WRL::Details::Make<CLauncherUIOptions,>(CLauncherUIOptions **a1)
{
  CLauncherUIOptions *v2; // rax
  CLauncherUIOptions *v3; // rdi

  *a1 = 0LL;
  v2 = (CLauncherUIOptions *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CLauncherUIOptions::CLauncherUIOptions(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::Release(*a1);
    *a1 = v3;
  }
  return a1;
}
