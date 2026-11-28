/*
 * XREFs of ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x180182E2C
 * Callers:
 *     ?ProcessShowBroadcastUIForDeveloperTask@BroadcastDVRComponent@@AEAAXK@Z @ 0x1801830E4 (-ProcessShowBroadcastUIForDeveloperTask@BroadcastDVRComponent@@AEAAXK@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b70c5209c5676cb8296daabd8d05eee7___::Run @ 0x180183890 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b70c5209c5676cb8296daabd8d05eee7___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x1800312AC (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800458F4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800827F8 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x18017EDE4 (-BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SAXIPEBG@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801819C0 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180183D70 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BroadcastDVRComponent::ProcessCommandTask(__int64 a1, int a2)
{
  struct IApplicationView *v4; // rbx
  const wchar_t *v5; // rdx
  BroadcastDVRComponent *v6; // rcx
  struct BroadcastDVRActiveAppInfo *v7; // r14
  unsigned int v8; // esi
  HWND DesktopWindow; // rbx
  HWND v10; // r9
  int v11; // ecx
  int v12; // eax
  unsigned int AppNotificationFlagsFromAppInfo; // r12d
  LONG WindowLongW; // eax
  int v15; // edi
  int v16; // edi
  int v17; // edi
  int v18; // edi
  int v19; // edi
  int v20; // edi
  int v22; // [rsp+20h] [rbp-40h]
  struct BroadcastDVRActiveAppInfo *v23; // [rsp+48h] [rbp-18h] BYREF
  std::_Ref_count_base *v24; // [rsp+50h] [rbp-10h]
  HWND v25; // [rsp+A0h] [rbp+40h] BYREF
  bool v26; // [rsp+A8h] [rbp+48h] BYREF
  HWND v27; // [rsp+B0h] [rbp+50h] BYREF
  struct IApplicationView *v28; // [rsp+B8h] [rbp+58h] BYREF

  v4 = *(struct IApplicationView **)(a1 + 344);
  v28 = v4;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)&v28);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v23, (__int64 *)(a1 + 352));
  v25 = 0LL;
  v27 = 0LL;
  if ( a2 )
  {
    switch ( a2 )
    {
      case 1:
        v5 = L"RECORD_THAT";
        break;
      case 2:
        v5 = L"START_RECORD";
        break;
      case 3:
        v5 = L"STOP_RECORD";
        break;
      case 4:
        v5 = L"TAKE_SCREENSHOT";
        break;
      case 5:
        v5 = L"START_BROADCAST";
        break;
      case 6:
        v5 = L"STOP_BROADCAST";
        break;
      case 9:
        v5 = L"DEVELOPER_START_BROADCAST";
        break;
      default:
        v5 = L"UNKNOWN";
        break;
    }
  }
  else
  {
    v5 = L"OPEN_GAMEBAR";
  }
  GameDVRTraceProvider::BroadcastDVRComponent_ProcessCommandTask(a2, (const WCHAR *)v5);
  v7 = v23;
  v8 = 16;
  if ( v4 )
  {
    if ( *((_BYTE *)v23 + 17) )
      goto LABEL_56;
    if ( !*(_QWORD *)v23 )
    {
      v26 = 0;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        (BroadcastDVRComponent *)a1,
        v4,
        (struct BroadcastDVRActiveAppInfo *)((char *)v23 + 16),
        &v26,
        &v25,
        &v27);
      *(_QWORD *)v7 = v25;
      *((_QWORD *)v7 + 1) = v27;
    }
    DesktopWindow = *(HWND *)v7;
    v26 = (*((_DWORD *)v7 + 14) & 2) != 0;
    AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v6, v7);
  }
  else
  {
    DesktopWindow = GetDesktopWindow();
    v10 = DesktopWindow;
    v26 = 1;
    v11 = (*(_BYTE *)(a1 + 529) != 0 ? 98 : 96) | 4;
    if ( !*(_BYTE *)(a1 + 530) )
      v11 = *(_BYTE *)(a1 + 529) != 0 ? 98 : 96;
    v12 = v11 | 8;
    if ( !*(_BYTE *)(a1 + 531) )
      v12 = v11;
    AppNotificationFlagsFromAppInfo = v12 | 0x10;
    if ( !*(_BYTE *)(a1 + 532) )
      AppNotificationFlagsFromAppInfo = v12;
  }
  if ( DesktopWindow )
  {
    WindowLongW = GetWindowLongW(v10, -16);
    if ( WindowLongW )
    {
      if ( (WindowLongW & 0x20000000) == 0 )
      {
        if ( a2 > 5 )
        {
          v18 = a2 - 6;
          if ( v18 )
          {
            v19 = v18 - 1;
            if ( v19 )
            {
              v20 = v19 - 1;
              if ( v20 )
              {
                if ( v20 != 1 )
                  goto LABEL_56;
                v8 = 23;
              }
              else
              {
                v8 = 22;
              }
            }
            else
            {
              v8 = 21;
            }
          }
          else
          {
            v8 = 20;
          }
        }
        else if ( a2 == 5 )
        {
          v8 = 19;
        }
        else if ( a2 )
        {
          v15 = a2 - 1;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( v16 )
            {
              v17 = v16 - 1;
              if ( v17 )
              {
                if ( v17 != 1 )
                  goto LABEL_56;
                v8 = 18;
              }
              else
              {
                v8 = 17;
              }
            }
          }
          else
          {
            v8 = 15;
          }
        }
        else
        {
          v8 = 14;
        }
        LOBYTE(v22) = 0;
        BroadcastDVRComponent::SendShellNotificationToDVR(
          a1,
          v8,
          DesktopWindow,
          AppNotificationFlagsFromAppInfo,
          v22,
          &v26,
          0LL);
        if ( v26 && v7 )
          *((_DWORD *)v7 + 14) |= 2u;
      }
    }
  }
LABEL_56:
  if ( v24 )
    std::_Ref_count_base::_Decref(v24);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
}
