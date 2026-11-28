/*
 * XREFs of ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18010FD68
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ecb0ba9e8048c46078273a529b2d0b3e___::Run @ 0x180111610 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ecb0ba9e8048c46078273a529b2d0b3e___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180030460 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800332E8 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?BroadcastDVRComponent_OnMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x18010B63C (-BroadcastDVRComponent_OnMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18010ED3C (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?MapHotKeyToString@BroadcastDVRComponent@@AEAAPEBGW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18010ED88 (-MapHotKeyToString@BroadcastDVRComponent@@AEAAPEBGW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_N@Z @ 0x180111AF8 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BroadcastDVRComponent::OnMessageTask(__int64 a1, int a2)
{
  struct IApplicationView *v4; // rbx
  __int64 v5; // rcx
  const WCHAR *v6; // rax
  struct BroadcastDVRActiveAppInfo *v7; // rsi
  BroadcastDVRComponent *v8; // rcx
  unsigned int v9; // r14d
  HWND DesktopWindow; // r12
  HWND v11; // r9
  char v12; // bl
  int v13; // ecx
  int v14; // eax
  unsigned int AppNotificationFlagsFromAppInfo; // r13d
  bool v16; // al
  LONG WindowLongW; // eax
  bool v18; // zf
  int v19; // edi
  int v20; // edi
  int v21; // edi
  int v22; // edi
  int v23; // edi
  int v24; // edi
  int v25; // edi
  int v27; // [rsp+20h] [rbp-30h]
  __int64 v28[2]; // [rsp+30h] [rbp-20h] BYREF
  struct BroadcastDVRActiveAppInfo *v29; // [rsp+40h] [rbp-10h] BYREF
  std::_Ref_count_base *v30; // [rsp+48h] [rbp-8h]
  bool v31; // [rsp+90h] [rbp+40h] BYREF
  HWND v32; // [rsp+A0h] [rbp+50h] BYREF
  HWND v33; // [rsp+A8h] [rbp+58h] BYREF

  v28[1] = -2LL;
  v28[0] = *(_QWORD *)(a1 + 336);
  v4 = (struct IApplicationView *)v28[0];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v28);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v29, (__int64 *)(a1 + 344));
  v32 = 0LL;
  v33 = 0LL;
  v6 = (const WCHAR *)BroadcastDVRComponent::MapHotKeyToString(v5, a2);
  GameDVRTraceProvider::BroadcastDVRComponent_OnMessageTask(a2, v6);
  v7 = v29;
  v8 = 0LL;
  v9 = 4;
  if ( v4 )
  {
    if ( *((_BYTE *)v29 + 17) )
      goto LABEL_35;
    if ( !*(_QWORD *)v29 )
    {
      v31 = 0;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        (BroadcastDVRComponent *)a1,
        v4,
        (struct BroadcastDVRActiveAppInfo *)((char *)v29 + 16),
        &v31,
        &v32,
        &v33);
      *(_QWORD *)v7 = v32;
      *((_QWORD *)v7 + 1) = v33;
    }
    DesktopWindow = *(HWND *)v7;
    v12 = *((_BYTE *)v7 + 16);
    AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v8, v7);
    v16 = (*((_DWORD *)v7 + 14) & 2) != 0;
  }
  else
  {
    DesktopWindow = GetDesktopWindow();
    v11 = DesktopWindow;
    v12 = 1;
    v13 = (*(_BYTE *)(a1 + 473) != 0 ? 99 : 97) | 4;
    if ( !*(_BYTE *)(a1 + 474) )
      v13 = *(_BYTE *)(a1 + 473) != 0 ? 99 : 97;
    v14 = v13 | 8;
    if ( !*(_BYTE *)(a1 + 475) )
      v14 = v13;
    AppNotificationFlagsFromAppInfo = v14 | 0x10;
    if ( !*(_BYTE *)(a1 + 476) )
      AppNotificationFlagsFromAppInfo = v14;
    v16 = 1;
  }
  v31 = v16;
  if ( DesktopWindow )
  {
    WindowLongW = GetWindowLongW(v11, -16);
    if ( WindowLongW )
    {
      if ( (WindowLongW & 0x20000000) == 0 )
      {
        if ( a2 > 57 )
        {
          v19 = a2 - 60;
          v18 = v19 == 0;
        }
        else
        {
          if ( a2 == 57 )
          {
            if ( !*(_BYTE *)(a1 + 444) || *(_BYTE *)(a1 + 445) )
              goto LABEL_35;
            goto LABEL_30;
          }
          v19 = a2 - 49;
          v18 = v19 == 0;
        }
        if ( !v18 )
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
                v23 = v22 - 1;
                if ( !v23 )
                {
                  v9 = 9;
                  goto LABEL_31;
                }
                v24 = v23 - 1;
                if ( !v24 )
                {
                  v9 = 10;
                  goto LABEL_31;
                }
                v25 = v24 - 1;
                if ( v25 )
                {
                  if ( v25 != 1 )
                    goto LABEL_35;
                  v9 = 11;
LABEL_31:
                  if ( !v12 )
                    goto LABEL_35;
                }
              }
              else
              {
                v9 = 8;
              }
            }
            else
            {
              v9 = 7;
            }
          }
          else
          {
            v9 = 6;
          }
          LOBYTE(v27) = 0;
          BroadcastDVRComponent::SendShellNotificationToDVR(
            a1,
            v9,
            DesktopWindow,
            AppNotificationFlagsFromAppInfo,
            v27,
            &v31,
            v28[0]);
          if ( v31 && v7 )
            *((_DWORD *)v7 + 14) |= 2u;
          goto LABEL_35;
        }
LABEL_30:
        v9 = 5;
        v12 = 1;
        goto LABEL_31;
      }
    }
  }
LABEL_35:
  if ( v30 )
    std::_Ref_count_base::_Decref(v30);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v28);
}
