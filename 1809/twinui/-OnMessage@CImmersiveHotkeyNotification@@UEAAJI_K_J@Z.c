/*
 * XREFs of ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180244820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x18002215C (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?IsDesktopInputContext@@YA_NXZ @ 0x1801664E4 (-IsDesktopInputContext@@YA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WIWHotkeyForScreenSketch@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180244D34 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WIWHotkeyForScreenSketch@@@wil@@CAX_.c)
 *     ?_InvokeActionCenter@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18024552C (-_InvokeActionCenter@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeClickNote@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180245794 (-_InvokeClickNote@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeClockFlyout@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18024588C (-_InvokeClockFlyout@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x1802458E4 (-_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 *     ?_InvokeEDPBadge@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180245990 (-_InvokeEDPBadge@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180245A3C (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeGlobalBack@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180245C8C (-_InvokeGlobalBack@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180245D3C (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180245E40 (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180245F2C (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x180246018 (-_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Inte.c)
 *     ?_InvokeQuickAssistApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18024BF00 (-_InvokeQuickAssistApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18024BFCC (-_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x18024C060 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ?_InvokeShakeAction@CImmersiveHotkeyNotification@@AEAAXXZ @ 0x18024C15C (-_InvokeShakeAction@CImmersiveHotkeyNotification@@AEAAXXZ.c)
 *     ?_InvokeShoulderTap@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18024C1B8 (-_InvokeShoulderTap@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeSoftLanding@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18024C35C (-_InvokeSoftLanding@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeTabletMode@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18024C500 (-_InvokeTabletMode@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeVirtualDesktopAction@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18024C620 (-_InvokeVirtualDesktopAction@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z @ 0x18024CB10 (-_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z.c)
 *     ?_ShowLauncherTipContextMenu@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18024CDBC (-_ShowLauncherTipContextMenu@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleAllUpView@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18024CE9C (-_ToggleAllUpView@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18024CF4C (-_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleFullScreen@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18024D374 (-_ToggleFullScreen@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18024D4D0 (-_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18024D59C (-_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z @ 0x180413290 (-LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z.c)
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
  __int64 v11; // r8
  __int64 v13; // rdx
  __int64 v15; // rbx
  unsigned int v16; // eax
  __int64 v17; // rdx
  int v18; // edi
  int v19; // edi
  int v20; // edi
  int v21; // edi
  __int64 v22; // rdx
  const wchar_t *v23; // rcx
  int v24; // edi
  int v25; // edi
  int v26; // edi
  int v27; // edi
  int v28; // edi
  int v29; // edi
  int v30; // edi
  int v31; // edi
  CImmersiveHotkeyNotification *v32; // rcx
  int v33; // edi
  int v34; // edi
  int v35; // edi
  int v36; // edi
  int v37; // edi
  int v38; // edi
  int v39; // edi
  __int64 v40; // [rsp+30h] [rbp-40h] BYREF
  char pData[32]; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v42; // [rsp+58h] [rbp-18h]
  __int64 v43; // [rsp+60h] [rbp-10h]

  v4 = 0;
  v8 = 0;
  if ( dword_1805A4798 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1805A4798, 0x400000000000uLL) )
  {
    LODWORD(v40) = a3;
    v42 = &v40;
    v43 = 4LL;
    TlgWrite(v9, &unk_1804E2DDB, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( IsUserOOBEOrCredentialReset() )
    return 0LL;
  if ( a3 <= 48 )
  {
    if ( a3 >= 47 )
      return (unsigned int)CImmersiveHotkeyNotification::_InvokeTabletMode((char *)this - 104, (unsigned int)a3);
    if ( a3 <= 18 )
    {
      if ( a3 != 18 )
      {
        if ( a3 <= 11 )
        {
          if ( a3 != 11 )
          {
            if ( a3 >= 0 )
            {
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
                    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_HotkeyInvoke_Info, v11);
                  v13 = 1LL;
                  break;
                case 6:
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_HotkeyInvoke_Info, v11);
                  v13 = 2LL;
                  break;
                default:
                  if ( a3 <= 6 || a3 > 8 )
                    return v8;
LABEL_37:
                  v15 = *((_QWORD *)this + 10);
                  v40 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
                  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 32LL))(v15, &v40);
                  if ( (v8 & 0x80000000) == 0
                    && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v40 + 328LL))(v40, 2LL) )
                  {
                    if ( a3 == 7 || a3 == 16 )
                      v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 13) + 24LL))(
                              *((_QWORD *)this + 13),
                              v40,
                              2LL);
                    else
                      v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 13) + 32LL))(
                              *((_QWORD *)this + 13),
                              v40,
                              2LL);
                    v8 = v16;
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
                  return v8;
              }
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeSettingsApp((char *)this - 104, v13);
            }
            return v8;
          }
LABEL_85:
          if ( IsDesktopInputContext() )
            CImmersiveHotkeyNotification::_ToggleAllUpView((CImmersiveHotkeyNotification *)((char *)this - 104));
          return v8;
        }
        if ( a3 != 12 )
        {
          if ( a3 > 14 )
          {
            if ( a3 == 15 )
            {
              if ( IsDesktopInputContext() )
                CImmersiveHotkeyNotification::_ShowLauncherTipContextMenu((CImmersiveHotkeyNotification *)((char *)this - 104));
              return v8;
            }
            if ( (unsigned int)(a3 - 16) <= 1 )
              goto LABEL_37;
            return v8;
          }
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeScreenshot((char *)this - 104, (unsigned int)a3);
        }
      }
      if ( !IsDesktopInputContext() )
        return v8;
      v17 = 3LL;
      return (unsigned int)CImmersiveHotkeyNotification::_InvokeDevicesFlow((char *)this - 104, v17);
    }
    if ( a3 <= 33 )
    {
      if ( a3 == 33 )
      {
        v22 = 0LL;
        v23 = L"StartMode=Reactive&ListeningMode=True&QuerySource=VoiceShortcutKey";
      }
      else
      {
        v18 = a3 - 19;
        if ( !v18 )
        {
          v17 = 8LL;
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeDevicesFlow((char *)this - 104, v17);
        }
        v19 = v18 - 9;
        if ( !v19 )
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeFeedbackApp((CImmersiveHotkeyNotification *)((char *)this - 104));
        v20 = v19 - 1;
        if ( !v20 )
        {
          if ( !IsDesktopInputContext() )
            return v8;
          return (unsigned int)CImmersiveHotkeyNotification::_InvokePenWorkspace((char *)this - 104, 0LL);
        }
        v21 = v20 - 2;
        if ( v21 )
        {
          if ( v21 != 1 )
            return v8;
          v22 = 1LL;
        }
        else
        {
          v22 = 0LL;
        }
        v23 = L"StartMode=Proactive&QuerySource=TextShortcutKey";
      }
      return (unsigned int)LaunchCortanaApp(v23, v22);
    }
    if ( a3 == 34 )
    {
      v22 = 1LL;
      v23 = L"StartMode=Proactive&QuerySource=TextPTPTap";
      return (unsigned int)LaunchCortanaApp(v23, v22);
    }
    if ( a3 != 35 && a3 != 36 )
    {
      if ( (unsigned int)(a3 - 37) > 3 )
        return v8;
      return (unsigned int)CImmersiveHotkeyNotification::_InvokeVirtualDesktopAction(
                             (char *)this - 104,
                             (unsigned int)a3);
    }
    return (unsigned int)CImmersiveHotkeyNotification::_InvokeClickNote((char *)this - 104);
  }
  if ( a3 > 78 )
  {
    v33 = a3 - 79;
    if ( !v33 )
      return (unsigned int)CImmersiveHotkeyNotification::_InvokeNarratorSettingsPage((CImmersiveHotkeyNotification *)((char *)this - 104));
    v34 = v33 - 1;
    if ( !v34 )
      return (unsigned int)CImmersiveHotkeyNotification::_InvokeQuickAssistApp(v10);
    v35 = v34 - 1;
    if ( !v35 )
      return (unsigned int)CImmersiveHotkeyNotification::_InvokeLanguageCommunityApp((CImmersiveHotkeyNotification *)((char *)this - 104));
    v36 = v35 - 1;
    if ( !v36 )
    {
      if ( !IsDesktopInputContext() )
        return v8;
      return (unsigned int)CImmersiveHotkeyNotification::_InvokeShoulderTap((char *)this - 104);
    }
    v37 = v36 - 1;
    if ( !v37 )
      return (unsigned int)CImmersiveHotkeyNotification::_ToggleColorFiltering(v10);
    v38 = v37 - 1;
    if ( v38 )
    {
      v39 = v38 - 14;
      if ( v39 )
      {
        if ( v39 != 1 )
          return v8;
        return (unsigned int)CImmersiveHotkeyNotification::_ToggleOnScreenKeyboard(v10);
      }
      else
      {
        return (unsigned int)CImmersiveHotkeyNotification::_ToggleSpeechRecognition(v10);
      }
    }
    v22 = 0LL;
    v23 = L"StartMode=Reactive&ListeningMode=True&QuerySource=AppCommandVoiceCommand";
    return (unsigned int)LaunchCortanaApp(v23, v22);
  }
  if ( a3 == 78 )
    return (unsigned int)CImmersiveHotkeyNotification::_InvokeMagnifierSettingsPage((CImmersiveHotkeyNotification *)((char *)this - 104));
  v24 = a3 - 68;
  if ( !v24 )
    return (unsigned int)CImmersiveHotkeyNotification::_InvokeActionCenter((char *)this - 104);
  v25 = v24 - 1;
  if ( !v25 )
    return (unsigned int)CImmersiveHotkeyNotification::_InvokeGlobalBack((CImmersiveHotkeyNotification *)((char *)this - 104));
  v26 = v25 - 1;
  if ( !v26 )
    return (unsigned int)CImmersiveHotkeyNotification::_InvokeClickNote((char *)this - 104);
  v27 = v26 - 1;
  if ( !v27 )
  {
    if ( !IsDesktopInputContext() )
      return v8;
    return (unsigned int)CImmersiveHotkeyNotification::_InvokeSoftLanding((char *)this - 104);
  }
  v28 = v27 - 1;
  if ( !v28 )
    return (unsigned int)CImmersiveHotkeyNotification::_InvokeEDPBadge((CImmersiveHotkeyNotification *)((char *)this - 104));
  v29 = v28 - 1;
  if ( !v29 )
    return (unsigned int)CImmersiveHotkeyNotification::_ToggleFullScreen((CImmersiveHotkeyNotification *)((char *)this - 104));
  v30 = v29 - 1;
  if ( !v30 )
  {
    if ( !IsDesktopInputContext() )
      return v8;
    return (unsigned int)CImmersiveHotkeyNotification::_InvokeClockFlyout(v32);
  }
  v31 = v30 - 2;
  if ( !v31 )
  {
    wil::Feature<__WilFeatureTraits_Feature_WIWHotkeyForScreenSketch>::ReportUsageToService();
    return v8;
  }
  if ( v31 == 1 )
    goto LABEL_85;
  return v8;
}
