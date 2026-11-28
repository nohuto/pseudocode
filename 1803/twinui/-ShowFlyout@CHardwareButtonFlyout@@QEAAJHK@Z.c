/*
 * XREFs of ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x18039EE6C
 * Callers:
 *     ?Show@CAudioFlyoutController@@UEAAJHK@Z @ 0x180375330 (-Show@CAudioFlyoutController@@UEAAJHK@Z.c)
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x18039E3D0 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x18039F874 (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ??$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z @ 0x18039C81C (--$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z.c)
 *     ?HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z @ 0x18039D568 (-HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z.c)
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x18039D6D8 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 *     ?RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ @ 0x18039E630 (-RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x18039E680 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x18039E964 (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x18039EBE0 (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x18039ED0C (-SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ @ 0x18039FE0C (-UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ.c)
 *     IsolationAwareLoadIconWithScaleDown @ 0x1803A0418 (IsolationAwareLoadIconWithScaleDown.c)
 *     ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z @ 0x1803A0D2C (-GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1803AC468 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 */

__int64 __fastcall CHardwareButtonFlyout::ShowFlyout(CHardwareButtonFlyout *this, int a2, unsigned int a3)
{
  int DefaultEndpoint; // edi
  int v7; // eax
  int v8; // r14d
  LONG WindowLongW; // eax
  LONG v10; // r8d
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // r12
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // r13
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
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
  DirectUI::Element *v36; // r12
  unsigned __int16 v37; // ax
  DirectUI::Element *v38; // rsi
  CHardwareButtonFlyout *v39; // rcx
  HICON v40; // rdx
  HICON v41; // rax
  CHardwareButtonFlyout *v42; // rcx
  HICON v43; // rdx
  HICON v44; // rax
  UINT v45; // edx
  unsigned __int16 v46; // ax
  DirectUI::Element *v47; // rax
  DirectUI::Element *v48; // rsi
  int v49; // edx
  UINT v50; // edx
  unsigned __int16 v52; // ax
  DirectUI::Element *v53; // rax
  int v54; // edx
  __int64 v55; // rax
  unsigned __int64 v56; // rdx
  char v57; // [rsp+30h] [rbp-D0h]
  _BYTE v58[7]; // [rsp+31h] [rbp-CFh] BYREF
  DirectUI::Element *v59; // [rsp+38h] [rbp-C8h]
  DirectUI::Element *v60; // [rsp+40h] [rbp-C0h]
  tagAR_STATE pState; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR v62[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&TDBN_AudioFlyout_Display_Start);
  v57 = 1;
  DefaultEndpoint = 0;
  ScaleRelativePixelsForDevice(0LL);
  v8 = v7;
  IsWindowVisible(*((HWND *)this + 7));
  *((_BYTE *)this + 202) = 0;
  *((_BYTE *)this + 408) = 0;
  if ( *((_BYTE *)this + 200) || (DefaultEndpoint = CHardwareButtonFlyout::Initialize(this), DefaultEndpoint >= 0) )
  {
    WindowLongW = GetWindowLongW(*((HWND *)this + 7), -20);
    if ( a2 == 5 )
      v10 = WindowLongW | 0x20;
    else
      v10 = (WindowLongW ^ 0x20) & WindowLongW;
    SetWindowLongW(*((HWND *)this + 7), -20, v10);
    v11 = StrToID(L"BrightnessRoot");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v11);
    v13 = StrToID(L"AudioRoot");
    v14 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v13);
    v15 = StrToID(L"RadioRoot");
    v59 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v15);
    v16 = StrToID(L"AutoLockRoot");
    v60 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v16);
    v17 = StrToID(L"PrivacyUIRoot");
    v18 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v17);
    v58[0] = 0;
    *(_QWORD *)v62 = v18;
    MTCUITelemetry::Set_isAudioFlyout<bool>(v58, v19);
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
          DirectUI::Element::SetLayoutPos(v59, -3);
          DirectUI::Element::SetLayoutPos(v60, -3);
          DirectUI::Element::SetLayoutPos(v14, -3);
          DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v62, -3);
          DirectUI::Element::SetLayoutPos(Descendent, 4);
          *((_DWORD *)this + 84) = 5;
LABEL_89:
          CHardwareButtonFlyout::RefreshFlyoutWindow(this, a3);
          CHardwareButtonFlyout::HandleAppComands(this, a3);
          goto LABEL_71;
        case 1:
          DirectUI::Element::SetLayoutPos(Descendent, -3);
          DirectUI::Element::SetLayoutPos(v14, -3);
          DirectUI::Element::SetLayoutPos(v60, -3);
          DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v62, -3);
          DirectUI::Element::SetLayoutPos(v59, 4);
          memset_0(Buffer, 0, 0x200uLL);
          v25 = StrToID(L"RadioStateElement");
          v26 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v25);
          v27 = StrToID(L"AirplaneIconElement");
          v28 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v27);
          if ( a3 == 3 )
          {
            LoadStringW((HINSTANCE)&_ImageBase, 0x2275u, Buffer, 256);
            if ( *((_QWORD *)this + 14) )
            {
              if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v29) )
              {
                v30 = (HICON)*((_QWORD *)this + 17);
                if ( !v30 )
                {
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5408, v8, v8, (__int64)this + 136);
                  v30 = (HICON)*((_QWORD *)this + 17);
                }
              }
              else
              {
                v30 = (HICON)*((_QWORD *)this + 15);
                if ( !v30 )
                {
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5406, v8, v8, (__int64)this + 120);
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
            if ( a3 != 4 )
              goto LABEL_89;
            LoadStringW((HINSTANCE)&_ImageBase, 0x2276u, Buffer, 256);
            if ( *((_QWORD *)this + 14) )
            {
              if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v32) )
              {
                v33 = (HICON)*((_QWORD *)this + 18);
                if ( !v33 )
                {
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5409, v8, v8, (__int64)this + 144);
                  v33 = (HICON)*((_QWORD *)this + 18);
                }
              }
              else
              {
                v33 = (HICON)*((_QWORD *)this + 16);
                if ( !v33 )
                {
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5407, v8, v8, (__int64)this + 128);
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
          goto LABEL_89;
        case 2:
          DirectUI::Element::SetLayoutPos(Descendent, -3);
          DirectUI::Element::SetLayoutPos(v59, -3);
          DirectUI::Element::SetLayoutPos(v14, -3);
          DirectUI::Element::SetLayoutPos(v60, 4);
          DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v62, -3);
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
                    IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5405, v8, v8, (__int64)this + 176);
                    v40 = (HICON)*((_QWORD *)this + 22);
                  }
                }
                else
                {
                  v40 = (HICON)*((_QWORD *)this + 20);
                  if ( !v40 )
                  {
                    IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5403, v8, v8, (__int64)this + 160);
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
              v57 = 0;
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
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5404, v8, v8, (__int64)this + 168);
                  v43 = (HICON)*((_QWORD *)this + 21);
                }
              }
              else
              {
                v43 = (HICON)*((_QWORD *)this + 19);
                if ( !v43 )
                {
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5402, v8, v8, (__int64)this + 152);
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
LABEL_88:
          if ( v57 )
            goto LABEL_89;
          goto LABEL_70;
      }
      if ( a2 != 5 )
        goto LABEL_89;
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      DirectUI::Element::SetLayoutPos(v59, -3);
      DirectUI::Element::SetLayoutPos(v14, -3);
      DirectUI::Element::SetLayoutPos(v60, -3);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v62, 4);
      if ( a3 == 4 )
      {
LABEL_70:
        ShowWindow(*((HWND *)this + 7), 0);
        goto LABEL_71;
      }
      *(_QWORD *)v62 = 0LL;
      if ( a3 == 3 || (v45 = 8836, a3 == 1) )
        v45 = 8835;
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v45, v62, 4) - 1) <= 3 )
      {
        v46 = StrToID(L"PrivacyUIHwIconElement");
        v47 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v46);
        v48 = v47;
        if ( v47 )
        {
          DefaultEndpoint = DirectUI::Element::SetContentString(v47, (const unsigned __int16 *)v62);
          if ( DefaultEndpoint < 0 )
            goto LABEL_70;
          memset_0(Buffer, 0, 0x208uLL);
          v49 = 0;
          if ( a3 - 2 <= 1 )
          {
            LOBYTE(v49) = a3 != 3;
            v50 = v49 + 8837;
          }
          else
          {
            LOBYTE(v49) = a3 != 1;
            v50 = v49 + 8833;
          }
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v50, Buffer, 260) - 1) > 0x103 )
            goto LABEL_69;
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
                DefaultEndpoint = DirectUI::Element::SetAccValue(v48, (const unsigned __int16 *)Buffer);
                if ( DefaultEndpoint >= 0 )
                {
                  if ( IsWindowVisible(*((HWND *)this + 7)) )
                    CHardwareButtonFlyout::RaiseCameraPrivacyUIAutomationEvent((struct DirectUI::Element **)this, v54);
                  goto LABEL_89;
                }
              }
            }
            goto LABEL_70;
          }
        }
        DefaultEndpoint = -2147418113;
        goto LABEL_70;
      }
LABEL_69:
      DefaultEndpoint = -2147024774;
      goto LABEL_70;
    }
    *((_BYTE *)this + 202) = a2 == 4;
    v55 = *((_QWORD *)this + 48);
    if ( !v55 || *(_BYTE *)(v55 + 8) )
    {
      DefaultEndpoint = CEndpointManager::GetDefaultEndpoint(
                          *((CEndpointManager **)this + 3),
                          (struct CEndpointMonitor **)this + 48);
      if ( DefaultEndpoint >= 0 )
        goto LABEL_86;
      v57 = 0;
    }
    if ( DefaultEndpoint < 0 )
    {
LABEL_87:
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      DirectUI::Element::SetLayoutPos(v59, -3);
      DirectUI::Element::SetLayoutPos(v60, -3);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v62, -3);
      DirectUI::Element::SetLayoutPos(v14, 4);
      v58[0] = 1;
      *((_DWORD *)this + 84) = 0;
      MTCUITelemetry::Set_isAudioFlyout<bool>(v58, v56);
      goto LABEL_88;
    }
LABEL_86:
    CHardwareButtonFlyout::RespondToAudioChangeNotification(this, *((struct CEndpointMonitor **)this + 48), 0);
    goto LABEL_87;
  }
LABEL_71:
  CHardwareButtonFlyout::SetActiveTime(this);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&TDBN_AudioFlyout_Display_Stop);
  return (unsigned int)DefaultEndpoint;
}
