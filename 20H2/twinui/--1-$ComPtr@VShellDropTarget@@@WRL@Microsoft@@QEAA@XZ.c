/*
 * XREFs of ??1?$ComPtr@VShellDropTarget@@@WRL@Microsoft@@QEAA@XZ @ 0x1801D4498
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_ShellDropTarget_IUnknown__::_1_::dtor$1 @ 0x1800DA9F9 (_Microsoft--WRL--Details--MakeAndInitialize_ShellDropTarget_IUnknown__--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationViewCompatibilityManager@@UIApplicationViewChangeListener@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008D6B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18008D6B0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ShellDropTarget>::~ComPtr<ShellDropTarget>(__int64 *a1, volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::Release(
             result,
             a2);
  }
  return result;
}
