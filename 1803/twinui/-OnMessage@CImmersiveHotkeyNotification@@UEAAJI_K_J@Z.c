/*
 * XREFs of ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800567C0
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18003DD50 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18003E2F0 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?IsDesktopInputContext@@YA_NXZ @ 0x18005155C (-IsDesktopInputContext@@YA_NXZ.c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x1800568D0 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WIWHotkeyForScreenSketch@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801D02A8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WIWHotkeyForScreenSketch@@@wil@@CAX_.c)
 *     ?_InvokeActionCenter@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1801D0B88 (-_InvokeActionCenter@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeClickNote@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1801D0DDC (-_InvokeClickNote@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeClockFlyout@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1801D0EC8 (-_InvokeClockFlyout@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x1801D0F10 (-_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 *     ?_InvokeEDPBadge@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1801D0FB0 (-_InvokeEDPBadge@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1801D1050 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeGlobalBack@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1801D1288 (-_InvokeGlobalBack@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1801D132C (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1801D141C (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1801D14FC (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x1801D15DC (-_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Inte.c)
 *     ?_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1801D6E3C (-_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x1801D6EC0 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ?_InvokeShakeAction@CImmersiveHotkeyNotification@@AEAAXXZ @ 0x1801D6FB8 (-_InvokeShakeAction@CImmersiveHotkeyNotification@@AEAAXXZ.c)
 *     ?_InvokeShoulderTap@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1801D7000 (-_InvokeShoulderTap@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeSoftLanding@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1801D7198 (-_InvokeSoftLanding@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeTabletMode@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1801D7330 (-_InvokeTabletMode@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeVirtualDesktopAction@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1801D7440 (-_InvokeVirtualDesktopAction@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z @ 0x1801D78C8 (-_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z.c)
 *     ?_ShowLauncherTipContextMenu@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1801D7B44 (-_ShowLauncherTipContextMenu@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleAllUpView@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1801D7C18 (-_ToggleAllUpView@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1801D7CBC (-_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleFullScreen@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1801D80D0 (-_ToggleFullScreen@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1801D8220 (-_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1801D82D8 (-_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z @ 0x1803C7870 (-LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::OnMessage(
        CImmersiveHotkeyNotification *this,
        __int64 a2,
        int a3,
        __int64 a4)
{
  unsigned int v4; // r14d
  unsigned int v8; // ebx
  const struct _TlgProvider_t *v9; // rcx
  CImmersiveHotkeyNotification *v10; // rcx
  __int64 v12; // rdx
  __int64 v14; // rbx
  unsigned int v15; // eax
  __int64 v16; // rdx
  int v17; // edi
  int v18; // edi
  int v19; // edi
  int v20; // edi
  __int64 v21; // rdx
  const wchar_t *v22; // rcx
  CImmersiveHotkeyNotification *v23; // rcx
  int v24; // edi
  int v25; // edi
  int v26; // edi
  int v27; // edi
  int v28; // edi
  int v29; // edi
  int v30; // edi
  __int64 v31; // [rsp+30h] [rbp-40h] BYREF
  char pData[32]; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v33; // [rsp+58h] [rbp-18h]
  __int64 v34; // [rsp+60h] [rbp-10h]

  v4 = 0;
  v8 = 0;
  if ( dword_180552B20 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_180552B20, 0x400000000000uLL) )
  {
    LODWORD(v31) = a3;
    v33 = &v31;
    v34 = 4LL;
    TlgWrite(v9, &unk_18048BDE4, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !IsUserOOBEOrCredentialReset() )
  {
    if ( a3 > 48 )
    {
      if ( a3 > 77 )
      {
        v24 = a3 - 78;
        if ( !v24 )
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeMagnifierSettingsPage((CImmersiveHotkeyNotification *)((char *)this - 104));
        v25 = v24 - 1;
        if ( !v25 )
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeNarratorSettingsPage((CImmersiveHotkeyNotification *)((char *)this - 104));
        v26 = v25 - 1;
        if ( !v26 )
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeLanguageCommunityApp((CImmersiveHotkeyNotification *)((char *)this - 104));
        v27 = v26 - 1;
        if ( !v27 )
        {
          if ( !IsDesktopInputContext() )
            return v8;
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeShoulderTap((char *)this - 104);
        }
        v28 = v27 - 1;
        if ( !v28 )
          return (unsigned int)CImmersiveHotkeyNotification::_ToggleColorFiltering(v10);
        v29 = v28 - 1;
        if ( v29 )
        {
          v30 = v29 - 14;
          if ( v30 )
          {
            if ( v30 != 1 )
              return v8;
            return (unsigned int)CImmersiveHotkeyNotification::_ToggleOnScreenKeyboard(v10);
          }
          else
          {
            return (unsigned int)CImmersiveHotkeyNotification::_ToggleSpeechRecognition(v10);
          }
        }
        v21 = 0LL;
        v22 = L"StartMode=Reactive&ListeningMode=True&QuerySource=AppCommandVoiceCommand";
        return (unsigned int)LaunchCortanaApp(v22, v21);
      }
      switch ( a3 )
      {
        case 'M':
          goto LABEL_96;
        case 'D':
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeActionCenter((char *)this - 104);
        case 'E':
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeGlobalBack((CImmersiveHotkeyNotification *)((char *)this - 104));
        case 'F':
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeClickNote((char *)this - 104, (unsigned int)a3);
        case 'G':
          if ( !IsDesktopInputContext() )
            return v8;
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeSoftLanding((char *)this - 104);
        case 'H':
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeEDPBadge((CImmersiveHotkeyNotification *)((char *)this - 104));
        case 'I':
          return (unsigned int)CImmersiveHotkeyNotification::_ToggleFullScreen((CImmersiveHotkeyNotification *)((char *)this - 104));
      }
      if ( a3 != 74 )
      {
        if ( a3 == 76 )
          wil::Feature<__WilFeatureTraits_Feature_WIWHotkeyForScreenSketch>::ReportUsageToService();
        return v8;
      }
      if ( IsDesktopInputContext() )
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeClockFlyout(v23);
    }
    else
    {
      if ( a3 >= 47 )
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeTabletMode((char *)this - 104, (unsigned int)a3);
      if ( a3 > 18 )
      {
        if ( a3 > 33 )
        {
          if ( a3 != 34 )
          {
            if ( a3 != 35 && a3 != 36 )
            {
              if ( (unsigned int)(a3 - 37) > 3 )
                return v8;
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeVirtualDesktopAction(
                                     (char *)this - 104,
                                     (unsigned int)a3);
            }
            return (unsigned int)CImmersiveHotkeyNotification::_InvokeClickNote((char *)this - 104, (unsigned int)a3);
          }
          v21 = 1LL;
          v22 = L"StartMode=Proactive&QuerySource=TextPTPTap";
          return (unsigned int)LaunchCortanaApp(v22, v21);
        }
        if ( a3 == 33 )
        {
          v21 = 0LL;
          v22 = L"StartMode=Reactive&ListeningMode=True&QuerySource=VoiceShortcutKey";
          return (unsigned int)LaunchCortanaApp(v22, v21);
        }
        v17 = a3 - 19;
        if ( v17 )
        {
          v18 = v17 - 9;
          if ( !v18 )
            return (unsigned int)CImmersiveHotkeyNotification::_InvokeFeedbackApp((CImmersiveHotkeyNotification *)((char *)this - 104));
          v19 = v18 - 1;
          if ( !v19 )
          {
            if ( !IsDesktopInputContext() )
              return v8;
            return (unsigned int)CImmersiveHotkeyNotification::_InvokePenWorkspace((char *)this - 104, 0LL);
          }
          v20 = v19 - 2;
          if ( v20 )
          {
            if ( v20 != 1 )
              return v8;
            v21 = 1LL;
          }
          else
          {
            v21 = 0LL;
          }
          v22 = L"StartMode=Proactive&QuerySource=TextShortcutKey";
          return (unsigned int)LaunchCortanaApp(v22, v21);
        }
        v16 = 8LL;
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeDevicesFlow((char *)this - 104, v16);
      }
      if ( a3 == 18 )
        goto LABEL_54;
      if ( a3 <= 11 )
      {
        if ( a3 != 11 )
        {
          if ( a3 < 0 )
            return v8;
          if ( a3 <= 1 )
          {
            if ( IsDesktopInputContext() )
            {
              LOBYTE(v4) = a4 == 0;
              if ( a3 == 1 )
                v4 = 2;
              CImmersiveHotkeyNotification::_ShowDesktop((char *)this - 104, v4);
            }
            return v8;
          }
          switch ( a3 )
          {
            case 2:
              if ( IsDesktopInputContext() )
                CImmersiveHotkeyNotification::_InvokeShakeAction((CImmersiveHotkeyNotification *)((char *)this - 104));
              return v8;
            case 5:
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0((__int64)&MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_HotkeyInvoke_Info);
              v12 = 1LL;
              break;
            case 6:
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0((__int64)&MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_HotkeyInvoke_Info);
              v12 = 2LL;
              break;
            default:
              if ( a3 <= 6 || a3 > 8 )
                return v8;
              goto LABEL_43;
          }
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeSettingsApp((char *)this - 104, v12);
        }
LABEL_96:
        if ( IsDesktopInputContext() )
          CImmersiveHotkeyNotification::_ToggleAllUpView((CImmersiveHotkeyNotification *)((char *)this - 104));
        return v8;
      }
      if ( a3 == 12 )
      {
LABEL_54:
        if ( !IsDesktopInputContext() )
          return v8;
        v16 = 3LL;
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeDevicesFlow((char *)this - 104, v16);
      }
      if ( a3 <= 14 )
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeScreenshot((char *)this - 104, (unsigned int)a3);
      if ( a3 == 15 )
      {
        if ( IsDesktopInputContext() )
          CImmersiveHotkeyNotification::_ShowLauncherTipContextMenu((CImmersiveHotkeyNotification *)((char *)this - 104));
        return v8;
      }
      if ( (unsigned int)(a3 - 16) <= 1 )
      {
LABEL_43:
        v14 = *((_QWORD *)this + 10);
        v31 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v31);
        v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 32LL))(v14, &v31);
        if ( (v8 & 0x80000000) == 0
          && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 328LL))(v31, 2LL) )
        {
          if ( a3 == 7 || a3 == 16 )
            v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 13) + 24LL))(
                    *((_QWORD *)this + 13),
                    v31,
                    2LL);
          else
            v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 13) + 32LL))(
                    *((_QWORD *)this + 13),
                    v31,
                    2LL);
          v8 = v15;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v31);
      }
    }
    return v8;
  }
  return 0LL;
}
