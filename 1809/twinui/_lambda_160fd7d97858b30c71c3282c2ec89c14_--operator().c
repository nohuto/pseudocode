/*
 * XREFs of _lambda_160fd7d97858b30c71c3282c2ec89c14_::operator() @ 0x18000EBE0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_160fd7d97858b30c71c3282c2ec89c14___::Run @ 0x18000EBD0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_160fd7d97858b30c71c3282c2ec89c14___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18001D534 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ @ 0x180092E7C (-InternalAddRef@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ @ 0x180092F70 (-ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180168F60 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_160fd7d97858b30c71c3282c2ec89c14_::operator()(__int64 a1)
{
  BroadcastDVRComponent *v2; // rcx
  __int64 v3; // rbx
  HWND DesktopWindow; // rsi
  unsigned int v6; // ebp
  char v7; // [rsp+20h] [rbp-58h]
  __int64 v8; // [rsp+48h] [rbp-30h] BYREF
  std::_Ref_count_base *v9; // [rsp+50h] [rbp-28h]
  bool v10; // [rsp+80h] [rbp+8h] BYREF
  __int64 v11; // [rsp+88h] [rbp+10h] BYREF

  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 320LL);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalAddRef(&v11);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v8, *(_QWORD *)(a1 + 8) + 328LL);
  v3 = v8;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 503LL) )
  {
    DesktopWindow = GetDesktopWindow();
    v10 = 1;
  }
  else
  {
    if ( !v8 )
      goto LABEL_3;
    DesktopWindow = *(HWND *)v8;
    v10 = (*(_DWORD *)(v8 + 56) & 2) != 0;
  }
  if ( DesktopWindow )
  {
    if ( *(_DWORD *)a1 )
    {
      v6 = 12;
    }
    else
    {
      v6 = 13;
      if ( !*(_DWORD *)(*(_QWORD *)(a1 + 8) + 472LL) )
        BroadcastDVRComponent::ResetGameControllerFocus(v2);
    }
    v7 = 0;
    BroadcastDVRComponent::SendShellNotificationToDVR(*(_QWORD *)(a1 + 8), v6, DesktopWindow, 0LL, v7, &v10, 0LL);
    if ( v10 && !*(_BYTE *)(*(_QWORD *)(a1 + 8) + 503LL) )
      *(_DWORD *)(v3 + 56) |= 2u;
  }
LABEL_3:
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
}
