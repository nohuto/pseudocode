/*
 * XREFs of ??1?$ComPtr@VCLauncherOptions@@@WRL@Microsoft@@QEAA@XZ @ 0x18029C0D4
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CLauncherOptions_Windows::System::ILauncherOptions_Windows::Foundation::Point_&_tagRECT_&__::_1_::dtor$1 @ 0x18029BA9C (_Microsoft--WRL--Details--MakeAndInitialize_CLauncherOptions_Windows--System--ILaun_ea_18029BA9C.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@System@Windows@@VLauncherViewOptions@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@UILauncherOptions5@56@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18029F520 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILau_ea_18029F520.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CLauncherOptions>::~ComPtr<CLauncherOptions>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherOptions,LauncherViewOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherOptions5,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
