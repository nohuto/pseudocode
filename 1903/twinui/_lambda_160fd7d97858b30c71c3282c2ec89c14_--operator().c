/*
 * XREFs of _lambda_160fd7d97858b30c71c3282c2ec89c14_::operator() @ 0x18000C7B0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_160fd7d97858b30c71c3282c2ec89c14___::Run @ 0x18000C7A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_160fd7d97858b30c71c3282c2ec89c14___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ @ 0x1800095DC (-ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800517B4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180185030 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_160fd7d97858b30c71c3282c2ec89c14_::operator()(__int64 a1)
{
  BroadcastDVRComponent *v2; // rcx
  BroadcastDVRActiveAppInfo *Ptr; // rbx
  HWND DesktopWindow; // rsi
  Windows::Media::Capture::Internal::ShellNotificationType v6; // ebp
  std::shared_ptr<BroadcastDVRActiveAppInfo> spGameAppInfo; // [rsp+48h] [rbp-30h] BYREF
  bool fNotificationSent; // [rsp+80h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spGameAppView; // [rsp+88h] [rbp+10h] BYREF

  spGameAppView.ptr_ = *(IApplicationView **)(*(_QWORD *)(a1 + 8) + 320LL);
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&spGameAppView);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
    (std::shared_ptr<InputGlobalToolHandler> *)&spGameAppInfo,
    (const std::shared_ptr<InputGlobalToolHandler> *)(*(_QWORD *)(a1 + 8) + 328LL));
  Ptr = spGameAppInfo._Ptr;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 527LL) )
  {
    DesktopWindow = GetDesktopWindow();
    fNotificationSent = 1;
  }
  else
  {
    if ( !spGameAppInfo._Ptr )
      goto LABEL_3;
    DesktopWindow = spGameAppInfo._Ptr->hWnd;
    fNotificationSent = (*((_DWORD *)spGameAppInfo._Ptr + 14) & 2) != 0;
  }
  if ( DesktopWindow )
  {
    if ( *(_DWORD *)a1 )
    {
      v6 = ShellNotificationType_SessionIdle;
    }
    else
    {
      v6 = ShellNotificationType_SessionResume;
      if ( !*(_DWORD *)(*(_QWORD *)(a1 + 8) + 496LL) )
        BroadcastDVRComponent::ResetGameControllerFocus(v2);
    }
    BroadcastDVRComponent::SendShellNotificationToDVR(
      *(BroadcastDVRComponent **)(a1 + 8),
      v6,
      DesktopWindow,
      0,
      0,
      &fNotificationSent,
      0LL);
    if ( fNotificationSent && !*(_BYTE *)(*(_QWORD *)(a1 + 8) + 527LL) )
      *((_DWORD *)Ptr + 14) |= 2u;
  }
LABEL_3:
  if ( spGameAppInfo._Rep )
    std::_Ref_count_base::_Decref(spGameAppInfo._Rep);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spGameAppView);
}
