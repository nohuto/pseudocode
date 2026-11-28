/*
 * XREFs of ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1803E0CC0
 * Callers:
 *     ?Show@CAudioFlyoutController@@UEAAJHK@Z @ 0x1803D53F0 (-Show@CAudioFlyoutController@@UEAAJHK@Z.c)
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1803E0080 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x1803E18A4 (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ??$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z @ 0x1803DE27C (--$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z.c)
 *     ?HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z @ 0x1803DF114 (-HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z.c)
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1803DF2C4 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 *     ?RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803E031C (-RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x1803E0374 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x1803E06F0 (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803E09C8 (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803E0B24 (-SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ @ 0x1803E1F04 (-UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ.c)
 *     IsolationAwareLoadIconWithScaleDown @ 0x1803E266C (IsolationAwareLoadIconWithScaleDown.c)
 *     ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z @ 0x1803E2FE0 (-GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1803EEEE0 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 */

__int64 __fastcall CHardwareButtonFlyout::ShowFlyout(CHardwareButtonFlyout *this, int a2, __int64 a3)
{
  unsigned int v3; // r15d
  int DefaultEndpoint; // edi
  char v7; // r12
  int v8; // eax
  int v9; // r14d
  LONG WindowLongW; // eax
  LONG v11; // r8d
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // r13
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  unsigned __int64 v19; // rdx
  CHardwareButtonFlyout *v20; // rcx
  HICON *v21; // rsi
  int v22; // eax
  int v23; // edx
  HICON v24; // rax
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // r12
  unsigned __int16 v27; // ax
  DirectUI::Element *v28; // rsi
  CHardwareButtonFlyout *v29; // rcx
  HICON v30; // rdx
  HICON v31; // rax
  CHardwareButtonFlyout *v32; // rcx
  HICON v33; // rdx
  HICON v34; // rax
  unsigned __int16 v35; // ax
  DirectUI::Element *v36; // r13
  unsigned __int16 v37; // ax
  DirectUI::Element *v38; // rsi
  CHardwareButtonFlyout *v39; // rcx
  HICON v40; // rdx
  HICON v41; // rax
  CHardwareButtonFlyout *v42; // rcx
  HICON v43; // rdx
  HICON v44; // rax
  unsigned __int16 v45; // ax
  DirectUI::Element *v46; // rax
  DirectUI::Element *v47; // rsi
  int v48; // edx
  UINT v49; // edx
  __int64 v50; // r8
  unsigned __int16 v52; // ax
  DirectUI::Element *v53; // rax
  int v54; // edx
  __int64 v55; // rax
  unsigned __int64 v56; // rdx
  char v57[8]; // [rsp+30h] [rbp-D0h] BYREF
  DirectUI::Element *v58; // [rsp+38h] [rbp-C8h]
  DirectUI::Element *v59; // [rsp+40h] [rbp-C0h]
  DirectUI::Element *v60; // [rsp+48h] [rbp-B8h]
  tagAR_STATE pState; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v62[4]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&TDBN_AudioFlyout_Display_Start, a3);
  DefaultEndpoint = 0;
  v7 = 1;
  ScaleRelativePixelsForDevice(0LL);
  v9 = v8;
  IsWindowVisible(*((HWND *)this + 7));
  *((_BYTE *)this + 202) = 0;
  *((_BYTE *)this + 408) = 0;
  if ( *((_BYTE *)this + 200) || (DefaultEndpoint = CHardwareButtonFlyout::Initialize(this), DefaultEndpoint >= 0) )
  {
    WindowLongW = GetWindowLongW(*((HWND *)this + 7), -20);
    if ( a2 == 5 )
      v11 = WindowLongW | 0x20;
    else
      v11 = (WindowLongW ^ 0x20) & WindowLongW;
    SetWindowLongW(*((HWND *)this + 7), -20, v11);
    v12 = StrToID(L"BrightnessRoot");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v12);
    v14 = StrToID(L"AudioRoot");
    *(_QWORD *)v62 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v14);
    v15 = StrToID(L"RadioRoot");
    v58 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v15);
    v16 = StrToID(L"AutoLockRoot");
    v59 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v16);
    v17 = StrToID(L"PrivacyUIRoot");
    v18 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v17);
    v57[0] = 0;
    v60 = v18;
    MTCUITelemetry::Set_isAudioFlyout<bool>(v57, v19);
    if ( (a2 & 0xFFFFFFFB) != 0 )
    {
      switch ( a2 )
      {
        case 3:
          if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v20) )
          {
            v21 = (HICON *)((char *)this + 192);
            if ( !*((_QWORD *)this + 24) )
            {
              ScaleRelativePixelsForDevice(0LL);
              v23 = 5412;
LABEL_15:
              IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), v23, v22, v22, (__int64)v21);
              v24 = DuplicateIcon(0LL, *v21);
              DUI_SetElementIcon(*((_QWORD *)this + 40), v24);
            }
          }
          else
          {
            v21 = (HICON *)((char *)this + 184);
            if ( !*((_QWORD *)this + 23) )
            {
              ScaleRelativePixelsForDevice(0LL);
              v23 = 5411;
              goto LABEL_15;
            }
          }
          CHardwareButtonFlyout::RespondToBrightnessChangeNotification(this);
          DirectUI::Element::SetLayoutPos(v58, -3);
          DirectUI::Element::SetLayoutPos(v59, -3);
          DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v62, -3);
          DirectUI::Element::SetLayoutPos(v60, -3);
          DirectUI::Element::SetLayoutPos(Descendent, 4);
          *((_DWORD *)this + 84) = 5;
LABEL_86:
          CHardwareButtonFlyout::RefreshFlyoutWindow(this, v3);
          CHardwareButtonFlyout::HandleAppComands(this, v3);
          goto LABEL_68;
        case 1:
          DirectUI::Element::SetLayoutPos(Descendent, -3);
          DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v62, -3);
          DirectUI::Element::SetLayoutPos(v59, -3);
          DirectUI::Element::SetLayoutPos(v60, -3);
          DirectUI::Element::SetLayoutPos(v58, 4);
          memset_0(Buffer, 0, 0x200uLL);
          v25 = StrToID(L"RadioStateElement");
          v26 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v25);
          v27 = StrToID(L"AirplaneIconElement");
          v28 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v27);
          if ( v3 == 3 )
          {
            LoadStringW((HINSTANCE)&_ImageBase, 0x2275u, Buffer, 256);
            if ( *((_QWORD *)this + 14) )
            {
              if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v29) )
              {
                v30 = (HICON)*((_QWORD *)this + 17);
                if ( !v30 )
                {
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5408, v9, v9, (__int64)this + 136);
                  v30 = (HICON)*((_QWORD *)this + 17);
                }
              }
              else
              {
                v30 = (HICON)*((_QWORD *)this + 15);
                if ( !v30 )
                {
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5406, v9, v9, (__int64)this + 120);
                  v30 = (HICON)*((_QWORD *)this + 15);
                }
              }
              v31 = DuplicateIcon(0LL, v30);
              DUI_SetElementIcon(v28, v31);
              *((_DWORD *)this + 84) = 3;
            }
          }
          else
          {
            if ( v3 != 4 )
              goto LABEL_86;
            LoadStringW((HINSTANCE)&_ImageBase, 0x2276u, Buffer, 256);
            if ( *((_QWORD *)this + 14) )
            {
              if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v32) )
              {
                v33 = (HICON)*((_QWORD *)this + 18);
                if ( !v33 )
                {
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5409, v9, v9, (__int64)this + 144);
                  v33 = (HICON)*((_QWORD *)this + 18);
                }
              }
              else
              {
                v33 = (HICON)*((_QWORD *)this + 16);
                if ( !v33 )
                {
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5407, v9, v9, (__int64)this + 128);
                  v33 = (HICON)*((_QWORD *)this + 16);
                }
              }
              v34 = DuplicateIcon(0LL, v33);
              DUI_SetElementIcon(v28, v34);
              *((_DWORD *)this + 84) = 4;
            }
          }
          if ( *((_DWORD *)this + 93) && DirectUI::Element::GetDirection(v26) != 1 )
            DirectUI::Element::SetDirection(v26, 1);
          DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 41), (const unsigned __int16 *)Buffer);
          DirectUI::Element::SetContentString(v26, (const unsigned __int16 *)Buffer);
          DirectUI::Element::SetAccValue(v28, (const unsigned __int16 *)Buffer);
          goto LABEL_86;
        case 2:
          DirectUI::Element::SetLayoutPos(Descendent, -3);
          DirectUI::Element::SetLayoutPos(v58, -3);
          DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v62, -3);
          DirectUI::Element::SetLayoutPos(v59, 4);
          DirectUI::Element::SetLayoutPos(v60, -3);
          v35 = StrToID(L"LockStateElement");
          v36 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v35);
          v37 = StrToID(L"AutoLockIconElement");
          v38 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v37);
          GetAutoRotationState(&pState);
          memset_0(Buffer, 0, 0x200uLL);
          if ( pState )
          {
            if ( pState == AR_DISABLED )
            {
              LoadStringW((HINSTANCE)&_ImageBase, 0x2266u, Buffer, 256);
              if ( *((_QWORD *)this + 14) )
              {
                if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v39) )
                {
                  v40 = (HICON)*((_QWORD *)this + 22);
                  if ( !v40 )
                  {
                    IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5405, v9, v9, (__int64)this + 176);
                    v40 = (HICON)*((_QWORD *)this + 22);
                  }
                }
                else
                {
                  v40 = (HICON)*((_QWORD *)this + 20);
                  if ( !v40 )
                  {
                    IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5403, v9, v9, (__int64)this + 160);
                    v40 = (HICON)*((_QWORD *)this + 20);
                  }
                }
                v41 = DuplicateIcon(0LL, v40);
                DUI_SetElementIcon(v38, v41);
                *((_DWORD *)this + 84) = 2;
              }
            }
            else
            {
              v7 = 0;
            }
          }
          else
          {
            LoadStringW((HINSTANCE)&_ImageBase, 0x2265u, Buffer, 256);
            if ( *((_QWORD *)this + 14) )
            {
              if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v42) )
              {
                v43 = (HICON)*((_QWORD *)this + 21);
                if ( !v43 )
                {
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5404, v9, v9, (__int64)this + 168);
                  v43 = (HICON)*((_QWORD *)this + 21);
                }
              }
              else
              {
                v43 = (HICON)*((_QWORD *)this + 19);
                if ( !v43 )
                {
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5402, v9, v9, (__int64)this + 152);
                  v43 = (HICON)*((_QWORD *)this + 19);
                }
              }
              v44 = DuplicateIcon(0LL, v43);
              DUI_SetElementIcon(v38, v44);
              *((_DWORD *)this + 84) = 1;
            }
          }
          DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 41), (const unsigned __int16 *)Buffer);
          DirectUI::Element::SetContentString(v36, (const unsigned __int16 *)Buffer);
          DirectUI::Element::SetAccValue(v38, (const unsigned __int16 *)Buffer);
LABEL_85:
          if ( v7 )
            goto LABEL_86;
          goto LABEL_67;
      }
      if ( a2 != 5 )
        goto LABEL_86;
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      DirectUI::Element::SetLayoutPos(v58, -3);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v62, -3);
      DirectUI::Element::SetLayoutPos(v59, -3);
      DirectUI::Element::SetLayoutPos(v60, 4);
      if ( v3 == 4 )
      {
LABEL_67:
        ShowWindow(*((HWND *)this + 7), 0);
        goto LABEL_68;
      }
      *(_QWORD *)v62 = 0LL;
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, (((v3 - 1) & 0xFFFFFFFD) != 0) + 8835, v62, 4) - 1) <= 3 )
      {
        v45 = StrToID(L"PrivacyUIHwIconElement");
        v46 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v45);
        v47 = v46;
        if ( v46 )
        {
          DefaultEndpoint = DirectUI::Element::SetContentString(v46, (const unsigned __int16 *)v62);
          if ( DefaultEndpoint < 0 )
            goto LABEL_67;
          memset_0(Buffer, 0, 0x208uLL);
          v48 = 0;
          if ( v3 - 2 <= 1 )
          {
            LOBYTE(v48) = v3 != 3;
            v49 = v48 + 8837;
          }
          else
          {
            LOBYTE(v48) = v3 != 1;
            v49 = v48 + 8833;
          }
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v49, Buffer, 260) - 1) > 0x103 )
            goto LABEL_66;
          v52 = StrToID(L"PrivacyUIHwDescriptionElement");
          v53 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v52);
          if ( v53 )
          {
            DefaultEndpoint = DirectUI::Element::SetContentString(v53, (const unsigned __int16 *)Buffer);
            if ( DefaultEndpoint >= 0 )
            {
              DefaultEndpoint = DirectUI::Element::SetAccName(
                                  *((DirectUI::Element **)this + 41),
                                  (const unsigned __int16 *)Buffer);
              if ( DefaultEndpoint >= 0 )
              {
                DefaultEndpoint = DirectUI::Element::SetAccValue(v47, (const unsigned __int16 *)Buffer);
                if ( DefaultEndpoint >= 0 )
                {
                  if ( IsWindowVisible(*((HWND *)this + 7)) )
                    CHardwareButtonFlyout::RaiseCameraPrivacyUIAutomationEvent((struct DirectUI::Element **)this, v54);
                  goto LABEL_86;
                }
              }
            }
            goto LABEL_67;
          }
        }
        DefaultEndpoint = -2147418113;
        goto LABEL_67;
      }
LABEL_66:
      DefaultEndpoint = -2147024774;
      goto LABEL_67;
    }
    *((_BYTE *)this + 202) = a2 == 4;
    v55 = *((_QWORD *)this + 48);
    if ( !v55 || *(_BYTE *)(v55 + 8) )
    {
      DefaultEndpoint = CEndpointManager::GetDefaultEndpoint(
                          *((CEndpointManager **)this + 3),
                          (struct CEndpointMonitor **)this + 48);
      if ( DefaultEndpoint >= 0 )
        goto LABEL_83;
      v7 = 0;
    }
    if ( DefaultEndpoint < 0 )
    {
LABEL_84:
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      DirectUI::Element::SetLayoutPos(v58, -3);
      DirectUI::Element::SetLayoutPos(v59, -3);
      DirectUI::Element::SetLayoutPos(v60, -3);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v62, 4);
      *((_DWORD *)this + 84) = 0;
      v57[0] = 1;
      MTCUITelemetry::Set_isAudioFlyout<bool>(v57, v56);
      goto LABEL_85;
    }
LABEL_83:
    CHardwareButtonFlyout::RespondToAudioChangeNotification(this, *((struct CEndpointMonitor **)this + 48), 0);
    goto LABEL_84;
  }
LABEL_68:
  CHardwareButtonFlyout::SetActiveTime(this);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&TDBN_AudioFlyout_Display_Stop, v50);
  return (unsigned int)DefaultEndpoint;
}
