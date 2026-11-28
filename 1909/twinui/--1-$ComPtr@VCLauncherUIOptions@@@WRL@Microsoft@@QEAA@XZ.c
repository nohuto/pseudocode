/*
 * XREFs of ??1?$ComPtr@VCLauncherUIOptions@@@WRL@Microsoft@@QEAA@XZ @ 0x1801555A0
 * Callers:
 *     _Microsoft::WRL::Details::Make_CLauncherUIOptions__::_1_::dtor$0 @ 0x1800E218A (_Microsoft--WRL--Details--Make_CLauncherUIOptions__--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherUIOptions@System@Windows@@U?$CloakedIid@UILauncherUIOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIObjectWithWindowRect@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AEDB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherUIOption.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CLauncherUIOptions>::~ComPtr<CLauncherUIOptions>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
