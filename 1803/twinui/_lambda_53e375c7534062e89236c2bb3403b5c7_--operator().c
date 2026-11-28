/*
 * XREFs of _lambda_53e375c7534062e89236c2bb3403b5c7_::operator() @ 0x18010A9AC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53e375c7534062e89236c2bb3403b5c7___::Run @ 0x180111530 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_53e375c7534062e89236c2bb3403b5c7___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800332E8 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ @ 0x180111408 (-ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_N@Z @ 0x180111AF8 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_53e375c7534062e89236c2bb3403b5c7_::operator()(__int64 a1)
{
  BroadcastDVRComponent *v2; // rcx
  __int64 v3; // rbx
  HWND DesktopWindow; // rsi
  unsigned int v5; // ebp
  char v7; // [rsp+20h] [rbp-48h]
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF
  std::_Ref_count_base *v9; // [rsp+40h] [rbp-28h]
  bool v10; // [rsp+70h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+10h] BYREF

  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 312LL);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
    &v8,
    (__int64 *)(*(_QWORD *)(a1 + 8) + 320LL));
  v3 = v8;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 471LL) )
  {
    DesktopWindow = GetDesktopWindow();
    v10 = 1;
  }
  else
  {
    if ( !v8 )
      goto LABEL_13;
    DesktopWindow = *(HWND *)v8;
    v10 = (*(_DWORD *)(v8 + 56) & 2) != 0;
  }
  if ( DesktopWindow )
  {
    if ( *(_DWORD *)a1 )
    {
      v5 = 12;
    }
    else
    {
      v5 = 13;
      if ( !*(_DWORD *)(*(_QWORD *)(a1 + 8) + 440LL) )
        BroadcastDVRComponent::ResetGameControllerFocus(v2);
    }
    v7 = 0;
    BroadcastDVRComponent::SendShellNotificationToDVR(*(_QWORD *)(a1 + 8), v5, DesktopWindow, 0LL, v7, &v10, -2LL);
    if ( v10 && !*(_BYTE *)(*(_QWORD *)(a1 + 8) + 471LL) )
      *(_DWORD *)(v3 + 56) |= 2u;
  }
LABEL_13:
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
}
