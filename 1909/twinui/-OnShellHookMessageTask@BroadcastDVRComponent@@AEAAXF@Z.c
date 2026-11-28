/*
 * XREFs of ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z @ 0x180182ABC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cb7dc9aacdd84c31e99625f95c4eec33___::Run @ 0x1801838D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cb7dc9aacdd84c31e99625f95c4eec33___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x1800312AC (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800458F4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800827F8 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x18017ECD4 (-BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801819C0 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180183D70 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BroadcastDVRComponent::OnShellHookMessageTask(BroadcastDVRComponent *this, __int16 a2)
{
  int v2; // edi
  struct IApplicationView *v4; // rbx
  const wchar_t *v5; // rdx
  BroadcastDVRComponent *v6; // rcx
  struct BroadcastDVRActiveAppInfo *v7; // rsi
  HWND DesktopWindow; // r15
  HWND v9; // r9
  int v10; // ecx
  int v11; // eax
  unsigned int AppNotificationFlagsFromAppInfo; // r12d
  LONG WindowLongW; // eax
  int v14; // edi
  int v15; // edi
  int v16; // edi
  int v17; // edi
  int v18; // edi
  int v19; // edi
  int v20; // edi
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-40h]
  struct BroadcastDVRActiveAppInfo *v23; // [rsp+48h] [rbp-18h] BYREF
  std::_Ref_count_base *v24; // [rsp+50h] [rbp-10h]
  HWND v25; // [rsp+A0h] [rbp+40h] BYREF
  bool v26; // [rsp+A8h] [rbp+48h] BYREF
  HWND v27; // [rsp+B0h] [rbp+50h] BYREF
  struct IApplicationView *v28; // [rsp+B8h] [rbp+58h] BYREF

  v2 = a2;
  v4 = (struct IApplicationView *)*((_QWORD *)this + 43);
  v28 = v4;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)&v28);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v23, (__int64 *)this + 44);
  v25 = 0LL;
  v27 = 0LL;
  switch ( v2 )
  {
    case '7':
      v5 = L"APPCOMMAND_OPEN_GAMEBAR";
      break;
    case '8':
      v5 = L"APPCOMMAND_TOGGLE_RECORD";
      break;
    case '9':
      v5 = L"APPCOMMAND_RECORD_CLIP";
      break;
    case ':':
      v5 = L"APPCOMMAND_TAKE_SCREENSHOT";
      break;
    case ';':
      v5 = L"APPCOMMAND_TOGGLE_INDICATOR";
      break;
    case '<':
      v5 = L"APPCOMMAND_TOGGLE_MICROPHONE";
      break;
    case '=':
      v5 = L"APPCOMMAND_TOGGLE_CAMERA";
      break;
    case '>':
      v5 = L"APPCOMMAND_TOGGLE_BROADACST";
      break;
    default:
      v5 = L"UNKNOWN";
      break;
  }
  GameDVRTraceProvider::BroadcastDVRComponent_OnShellHookMessageTask(v2, (const WCHAR *)v5);
  v7 = v23;
  if ( v4 )
  {
    if ( *((_BYTE *)v23 + 17) )
      goto LABEL_53;
    if ( !*(_QWORD *)v23 )
    {
      v26 = 0;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        this,
        v4,
        (struct BroadcastDVRActiveAppInfo *)((char *)v23 + 16),
        &v26,
        &v25,
        &v27);
      *(_QWORD *)v7 = v25;
      *((_QWORD *)v7 + 1) = v27;
    }
    DesktopWindow = *(HWND *)v7;
    LOBYTE(v4) = *((_BYTE *)v7 + 16);
    v26 = (*((_DWORD *)v7 + 14) & 2) != 0;
    AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v6, v7);
  }
  else
  {
    DesktopWindow = GetDesktopWindow();
    v9 = DesktopWindow;
    v26 = 1;
    v10 = (*((_BYTE *)this + 529) != 0 ? 98 : 96) | 4;
    if ( !*((_BYTE *)this + 530) )
      v10 = *((_BYTE *)this + 529) != 0 ? 98 : 96;
    v11 = v10 | 8;
    if ( !*((_BYTE *)this + 531) )
      v11 = v10;
    AppNotificationFlagsFromAppInfo = v11 | 0x10;
    if ( !*((_BYTE *)this + 532) )
      AppNotificationFlagsFromAppInfo = v11;
  }
  if ( DesktopWindow )
  {
    WindowLongW = GetWindowLongW(v9, -16);
    if ( WindowLongW )
    {
      if ( (WindowLongW & 0x20000000) == 0 )
      {
        v14 = v2 - 55;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( v16 )
            {
              v17 = v16 - 1;
              if ( v17 )
              {
                v18 = v17 - 1;
                if ( v18 )
                {
                  v19 = v18 - 1;
                  if ( v19 )
                  {
                    v20 = v19 - 1;
                    if ( v20 )
                    {
                      if ( v20 != 1 )
                        goto LABEL_53;
                      v21 = 31LL;
                      goto LABEL_50;
                    }
                    v21 = 30LL;
                  }
                  else
                  {
                    v21 = 29LL;
                  }
                }
                else
                {
                  v21 = 28LL;
                }
LABEL_49:
                if ( !(_BYTE)v4 )
                  goto LABEL_53;
                goto LABEL_50;
              }
              v21 = 27LL;
            }
            else
            {
              v21 = 26LL;
            }
          }
          else
          {
            v21 = 25LL;
          }
LABEL_50:
          LOBYTE(v22) = 0;
          BroadcastDVRComponent::SendShellNotificationToDVR(
            this,
            v21,
            DesktopWindow,
            AppNotificationFlagsFromAppInfo,
            v22,
            &v26,
            0LL);
          if ( v26 && v7 )
            *((_DWORD *)v7 + 14) |= 2u;
          goto LABEL_53;
        }
        v21 = 24LL;
        LOBYTE(v4) = 1;
        goto LABEL_49;
      }
    }
  }
LABEL_53:
  if ( v24 )
    std::_Ref_count_base::_Decref(v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
}
