/*
 * XREFs of ??$Make@VCLauncherUIOptions@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLauncherUIOptions@@@12@XZ @ 0x1800A95AC
 * Callers:
 *     ?RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ @ 0x1800A9538 (-RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ.c)
 * Callees:
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x1800A9630 (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherUIOptions@System@Windows@@U?$CloakedIid@UILauncherUIOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIObjectWithWindowRect@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AEDB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherUIOption.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
CLauncherUIOptions **__fastcall Microsoft::WRL::Details::Make<CLauncherUIOptions,>(CLauncherUIOptions **a1)
{
  CLauncherUIOptions *v2; // rax
  __int64 v3; // rdx
  CLauncherUIOptions *v4; // rdi

  *a1 = 0LL;
  v2 = (CLauncherUIOptions *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CLauncherUIOptions::CLauncherUIOptions(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::Release(
        *a1,
        v3);
    *a1 = v4;
  }
  return a1;
}
