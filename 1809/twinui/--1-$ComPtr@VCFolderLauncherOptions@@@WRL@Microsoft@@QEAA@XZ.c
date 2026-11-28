/*
 * XREFs of ??1?$ComPtr@VCFolderLauncherOptions@@@WRL@Microsoft@@QEAA@XZ @ 0x1801365EC
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CFolderLauncherOptions_IInspectable__::_1_::dtor$1 @ 0x180131921 (_Microsoft--WRL--Details--MakeAndInitialize_CFolderLauncherOptions_IInspectable__--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFolderLauncherOptions@System@Windows@@VLauncherViewOptions@@UIFolderLauncherOptions2@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801418E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFol_ea_1801418E0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CFolderLauncherOptions>::~ComPtr<CFolderLauncherOptions>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::System::IFolderLauncherOptions,LauncherViewOptions,Windows::System::IFolderLauncherOptions2,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
