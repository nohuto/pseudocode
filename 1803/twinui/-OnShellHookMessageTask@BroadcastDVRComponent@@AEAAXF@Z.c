/*
 * XREFs of ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z @ 0x1801100F4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cb7dc9aacdd84c31e99625f95c4eec33___::Run @ 0x1801115E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cb7dc9aacdd84c31e99625f95c4eec33___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180030460 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800332E8 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x18010B744 (-BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18010ED3C (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_N@Z @ 0x180111AF8 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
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
  char v10; // bl
  int v11; // ecx
  int v12; // eax
  unsigned int AppNotificationFlagsFromAppInfo; // r12d
  bool v14; // al
  LONG WindowLongW; // eax
  int v16; // edi
  int v17; // edi
  int v18; // edi
  int v19; // edi
  int v20; // edi
  int v21; // edi
  int v22; // edi
  __int64 v23; // rdx
  int v24; // [rsp+20h] [rbp-30h]
  struct BroadcastDVRActiveAppInfo *v25; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v26; // [rsp+40h] [rbp-10h]
  HWND v27; // [rsp+90h] [rbp+40h] BYREF
  bool v28; // [rsp+98h] [rbp+48h] BYREF
  HWND v29; // [rsp+A0h] [rbp+50h] BYREF
  struct IApplicationView *v30; // [rsp+A8h] [rbp+58h] BYREF

  v2 = a2;
  v4 = (struct IApplicationView *)*((_QWORD *)this + 42);
  v30 = v4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v30);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v25, (__int64 *)this + 43);
  v27 = 0LL;
  v29 = 0LL;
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
  v7 = v25;
  if ( v4 )
  {
    if ( *((_BYTE *)v25 + 17) )
      goto LABEL_53;
    if ( !*(_QWORD *)v25 )
    {
      v28 = 0;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        this,
        v4,
        (struct BroadcastDVRActiveAppInfo *)((char *)v25 + 16),
        &v28,
        &v27,
        &v29);
      *(_QWORD *)v7 = v27;
      *((_QWORD *)v7 + 1) = v29;
    }
    DesktopWindow = *(HWND *)v7;
    v10 = *((_BYTE *)v7 + 16);
    AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v6, v7);
    v14 = (*((_DWORD *)v7 + 14) & 2) != 0;
  }
  else
  {
    DesktopWindow = GetDesktopWindow();
    v9 = DesktopWindow;
    v10 = 1;
    v11 = (*((_BYTE *)this + 473) != 0 ? 99 : 97) | 4;
    if ( !*((_BYTE *)this + 474) )
      v11 = *((_BYTE *)this + 473) != 0 ? 99 : 97;
    v12 = v11 | 8;
    if ( !*((_BYTE *)this + 475) )
      v12 = v11;
    AppNotificationFlagsFromAppInfo = v12 | 0x10;
    if ( !*((_BYTE *)this + 476) )
      AppNotificationFlagsFromAppInfo = v12;
    v14 = 1;
  }
  v28 = v14;
  if ( DesktopWindow )
  {
    WindowLongW = GetWindowLongW(v9, -16);
    if ( WindowLongW )
    {
      if ( (WindowLongW & 0x20000000) == 0 )
      {
        v16 = v2 - 55;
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
                  v21 = v20 - 1;
                  if ( v21 )
                  {
                    v22 = v21 - 1;
                    if ( v22 )
                    {
                      if ( v22 != 1 )
                        goto LABEL_53;
                      v23 = 31LL;
                      goto LABEL_50;
                    }
                    v23 = 30LL;
                  }
                  else
                  {
                    v23 = 29LL;
                  }
                }
                else
                {
                  v23 = 28LL;
                }
LABEL_49:
                if ( !v10 )
                  goto LABEL_53;
                goto LABEL_50;
              }
              v23 = 27LL;
            }
            else
            {
              v23 = 26LL;
            }
          }
          else
          {
            v23 = 25LL;
          }
LABEL_50:
          LOBYTE(v24) = 0;
          BroadcastDVRComponent::SendShellNotificationToDVR(
            this,
            v23,
            DesktopWindow,
            AppNotificationFlagsFromAppInfo,
            v24,
            &v28,
            -2LL);
          if ( v28 && v7 )
            *((_DWORD *)v7 + 14) |= 2u;
          goto LABEL_53;
        }
        v23 = 24LL;
        v10 = 1;
        goto LABEL_49;
      }
    }
  }
LABEL_53:
  if ( v26 )
    std::_Ref_count_base::_Decref(v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
}
