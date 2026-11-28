/*
 * XREFs of ??1?$ComPtr@VCLauncherUIOptions@@@WRL@Microsoft@@QAE@XZ @ 0x69AC9D32
 * Callers:
 *     ??$Make@VCLauncherUIOptions@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCLauncherUIOptions@@@12@XZ @ 0x69AC993B (--$Make@VCLauncherUIOptions@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCLauncherUIOptions@@@12@X.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherUIOptions@System@Windows@@U?$CloakedIid@UILauncherUIOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIObjectWithWindowRect@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x69ACC8D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILaun_ea_69ACC8D0.c)
 */

int __thiscall Microsoft::WRL::ComPtr<CLauncherUIOptions>::~ComPtr<CLauncherUIOptions>(int *this)
{
  int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
