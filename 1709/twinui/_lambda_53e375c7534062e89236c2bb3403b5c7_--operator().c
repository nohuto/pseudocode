/*
 * XREFs of _lambda_53e375c7534062e89236c2bb3403b5c7_::operator() @ 0x18000A0F8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53e375c7534062e89236c2bb3403b5c7___::Run @ 0x180008D30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_53e375c7534062e89236c2bb3403b5c7___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18000A950 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ @ 0x180039A98 (-ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_N@Z @ 0x1801D16A8 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=2
unsigned int __fastcall lambda_53e375c7534062e89236c2bb3403b5c7_::operator()(__int64 a1)
{
  BroadcastDVRComponent *v2; // rcx
  BroadcastDVRActiveAppInfo *Ptr; // rbx
  HWND DesktopWindow; // rsi
  Windows::Media::Capture::Internal::ShellNotificationType v6; // ebp
  std::shared_ptr<BroadcastDVRActiveAppInfo> spGameAppInfo; // [rsp+38h] [rbp-30h] BYREF
  bool fNotificationSent; // [rsp+70h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spGameAppView; // [rsp+78h] [rbp+10h] BYREF

  spGameAppView.ptr_ = *(IApplicationView **)(*(_QWORD *)(a1 + 8) + 320LL);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spGameAppView);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
    (std::shared_ptr<InputGlobalToolHandler> *)&spGameAppInfo,
    (const std::shared_ptr<InputGlobalToolHandler> *)(*(_QWORD *)(a1 + 8) + 328LL));
  Ptr = spGameAppInfo._Ptr;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 455LL) )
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
      if ( !*(_DWORD *)(*(_QWORD *)(a1 + 8) + 424LL) )
        BroadcastDVRComponent::ResetGameControllerFocus(v2);
    }
    BroadcastDVRComponent::SendShellNotificationToDVR(
      *(BroadcastDVRComponent **)(a1 + 8),
      v6,
      DesktopWindow,
      0,
      0,
      &fNotificationSent);
    if ( fNotificationSent && !*(_BYTE *)(*(_QWORD *)(a1 + 8) + 455LL) )
      *((_DWORD *)Ptr + 14) |= 2u;
  }
LABEL_3:
  if ( spGameAppInfo._Rep )
    std::_Ref_count_base::_Decref(spGameAppInfo._Rep);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGameAppView);
}
