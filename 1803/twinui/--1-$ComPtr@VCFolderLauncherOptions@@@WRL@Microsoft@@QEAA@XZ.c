/*
 * XREFs of ??1?$ComPtr@VCFolderLauncherOptions@@@WRL@Microsoft@@QEAA@XZ @ 0x1800DE23C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CFolderLauncherOptions_IInspectable__::_1_::dtor$2 @ 0x1800D9939 (_Microsoft--WRL--Details--MakeAndInitialize_CFolderLauncherOptions_IInspectable__--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFolderLauncherOptions@System@Windows@@UILauncherViewOptions@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E8150 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFol_ea_1800E8150.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CFolderLauncherOptions>::~ComPtr<CFolderLauncherOptions>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::System::IFolderLauncherOptions,Windows::System::ILauncherViewOptions,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
