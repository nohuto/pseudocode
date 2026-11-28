/*
 * XREFs of ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180182754
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ecb0ba9e8048c46078273a529b2d0b3e___::Run @ 0x180183930 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ecb0ba9e8048c46078273a529b2d0b3e___--Run.c)
 *     ?TriggerGameBarOnLastFocusedWindowTask@BroadcastDVRComponent@@AEAAXXZ @ 0x180184668 (-TriggerGameBarOnLastFocusedWindowTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x1800312AC (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800458F4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800827F8 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?BroadcastDVRComponent_OnMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x18017EBC4 (-BroadcastDVRComponent_OnMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801819C0 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?MapHotKeyToString@BroadcastDVRComponent@@AEAAPEBGW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180181A14 (-MapHotKeyToString@BroadcastDVRComponent@@AEAAPEBGW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180183D70 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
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
  int v12; // ecx
  int v13; // eax
  unsigned int AppNotificationFlagsFromAppInfo; // r13d
  LONG WindowLongW; // eax
  bool v16; // zf
  int v17; // edi
  int v18; // edi
  int v19; // edi
  int v20; // edi
  int v21; // edi
  int v22; // edi
  int v23; // edi
  int v25; // [rsp+20h] [rbp-40h]
  __int64 v26[2]; // [rsp+40h] [rbp-20h] BYREF
  struct BroadcastDVRActiveAppInfo *v27; // [rsp+50h] [rbp-10h] BYREF
  std::_Ref_count_base *v28; // [rsp+58h] [rbp-8h]
  bool v29; // [rsp+A0h] [rbp+40h] BYREF
  HWND v30; // [rsp+B0h] [rbp+50h] BYREF
  HWND v31; // [rsp+B8h] [rbp+58h] BYREF

  v26[1] = -2LL;
  v26[0] = *(_QWORD *)(a1 + 344);
  v4 = (struct IApplicationView *)v26[0];
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(v26);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v27, (__int64 *)(a1 + 352));
  v30 = 0LL;
  v31 = 0LL;
  v6 = (const WCHAR *)BroadcastDVRComponent::MapHotKeyToString(v5, a2);
  GameDVRTraceProvider::BroadcastDVRComponent_OnMessageTask(a2, v6);
  v7 = v27;
  v8 = 0LL;
  v9 = 4;
  if ( v4 )
  {
    if ( *((_BYTE *)v27 + 17) )
      goto LABEL_35;
    if ( !*(_QWORD *)v27 )
    {
      v29 = 0;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        (BroadcastDVRComponent *)a1,
        v4,
        (struct BroadcastDVRActiveAppInfo *)((char *)v27 + 16),
        &v29,
        &v30,
        &v31);
      *(_QWORD *)v7 = v30;
      *((_QWORD *)v7 + 1) = v31;
    }
    DesktopWindow = *(HWND *)v7;
    v29 = (*((_DWORD *)v7 + 14) & 2) != 0;
    LOBYTE(v4) = *((_BYTE *)v7 + 16);
    AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v8, v7);
  }
  else
  {
    DesktopWindow = GetDesktopWindow();
    v11 = DesktopWindow;
    v29 = 1;
    v12 = (*(_BYTE *)(a1 + 529) != 0 ? 98 : 96) | 4;
    if ( !*(_BYTE *)(a1 + 530) )
      v12 = *(_BYTE *)(a1 + 529) != 0 ? 98 : 96;
    v13 = v12 | 8;
    if ( !*(_BYTE *)(a1 + 531) )
      v13 = v12;
    AppNotificationFlagsFromAppInfo = v13 | 0x10;
    if ( !*(_BYTE *)(a1 + 532) )
      AppNotificationFlagsFromAppInfo = v13;
  }
  if ( DesktopWindow )
  {
    WindowLongW = GetWindowLongW(v11, -16);
    if ( WindowLongW )
    {
      if ( (WindowLongW & 0x20000000) == 0 )
      {
        if ( a2 > 57 )
        {
          v17 = a2 - 60;
          v16 = v17 == 0;
        }
        else
        {
          if ( a2 == 57 )
          {
            if ( !*(_BYTE *)(a1 + 500) || *(_BYTE *)(a1 + 501) )
              goto LABEL_35;
            goto LABEL_30;
          }
          v17 = a2 - 49;
          v16 = v17 == 0;
        }
        if ( !v16 )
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
                if ( !v21 )
                {
                  v9 = 9;
                  goto LABEL_31;
                }
                v22 = v21 - 1;
                if ( !v22 )
                {
                  v9 = 10;
                  goto LABEL_31;
                }
                v23 = v22 - 1;
                if ( v23 )
                {
                  if ( v23 != 1 )
                    goto LABEL_35;
                  v9 = 11;
LABEL_31:
                  if ( !(_BYTE)v4 )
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
          LOBYTE(v25) = 0;
          BroadcastDVRComponent::SendShellNotificationToDVR(
            a1,
            v9,
            DesktopWindow,
            AppNotificationFlagsFromAppInfo,
            v25,
            &v29,
            0LL);
          if ( v29 && v7 )
            *((_DWORD *)v7 + 14) |= 2u;
          goto LABEL_35;
        }
LABEL_30:
        v9 = 5;
        LOBYTE(v4) = 1;
        goto LABEL_31;
      }
    }
  }
LABEL_35:
  if ( v28 )
    std::_Ref_count_base::_Decref(v28);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v26);
}
