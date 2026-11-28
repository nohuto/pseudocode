/*
 * XREFs of ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800B0510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180020368 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@wil@.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004AEEC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18004F92C (_tlgKeywordOn.c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x18005D690 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     ?IsDesktopInputContext@@YA_NXZ @ 0x1800ACD58 (-IsDesktopInputContext@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180115844 (McGenEventWrite_EventWriteTransfer.c)
 *     CortanaHelpers::InvokeStoreCortanaApp @ 0x18023821C (CortanaHelpers--InvokeStoreCortanaApp.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WIWHotkeyForScreenSketch@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802386EC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WIWHotkeyForScreenSketch@@@details@wil@@Q.c)
 *     ?_InvokeActionCenter@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180238F18 (-_InvokeActionCenter@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeClickNote@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18023924C (-_InvokeClickNote@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeClockFlyout@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802393B0 (-_InvokeClockFlyout@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x18023940C (-_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 *     ?_InvokeEDPBadge@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802394B8 (-_InvokeEDPBadge@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802395D0 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeGlobalBack@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180239868 (-_InvokeGlobalBack@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180239984 (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180239AA0 (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180239BA0 (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokePenSignalManager@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180239CA0 (-_InvokePenSignalManager@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x180239DE8 (-_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Inte.c)
 *     ?_InvokeQuickAssistApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18023FC5C (-_InvokeQuickAssistApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18023FD28 (-_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x18023FDF4 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ?_InvokeShakeAction@CImmersiveHotkeyNotification@@AEAAXXZ @ 0x18023FF18 (-_InvokeShakeAction@CImmersiveHotkeyNotification@@AEAAXXZ.c)
 *     ?_InvokeShoulderTap@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18023FF74 (-_InvokeShoulderTap@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeSoftLanding@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1802401BC (-_InvokeSoftLanding@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeTabletMode@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180240404 (-_InvokeTabletMode@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeVirtualDesktopAction@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1802405A4 (-_InvokeVirtualDesktopAction@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z @ 0x180240B60 (-_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z.c)
 *     ?_ShowLauncherTipContextMenu@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180240F6C (-_ShowLauncherTipContextMenu@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleAllUpView@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180241074 (-_ToggleAllUpView@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180241190 (-_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleFullScreen@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180241570 (-_ToggleFullScreen@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180241748 (-_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180241814 (-_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z @ 0x1803F9404 (-LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveHotkeyNotification::OnMessage(
        CImmersiveHotkeyNotification *this,
        __int64 a2,
        int a3,
        __int64 a4)
{
  unsigned int v7; // r14d
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rdx
  CImmersiveHotkeyNotification *v11; // rcx
  __int64 v12; // r8
  __int64 v14; // rdx
  __int64 v16; // rbx
  unsigned int v17; // eax
  __int64 v18; // rdx
  int v19; // edi
  int v20; // edi
  int v21; // edi
  int v22; // edi
  __int64 v23; // rdx
  const wchar_t *v24; // rcx
  const wchar_t *v25; // rcx
  int v26; // edi
  int v27; // edi
  int v28; // edi
  int v29; // edi
  int v30; // edi
  int v31; // edi
  int v32; // edi
  int v33; // edi
  CImmersiveHotkeyNotification *v34; // rcx
  int v35; // edi
  int v36; // edi
  int v37; // edi
  __int64 v38[2]; // [rsp+38h] [rbp-48h] BYREF
  char v39[32]; // [rsp+48h] [rbp-38h] BYREF
  __int64 *v40; // [rsp+68h] [rbp-18h]
  __int64 v41; // [rsp+70h] [rbp-10h]

  v7 = 0;
  v8 = 0;
  if ( (unsigned int)dword_180595EA8 > 5 && tlgKeywordOn((__int64)&dword_180595EA8, 0x400000000000LL) )
  {
    LODWORD(v38[0]) = a3;
    v40 = v38;
    v41 = 4LL;
    tlgWriteTransfer_EventWriteTransfer(
      v9,
      (unsigned __int8 *)dword_1804C98AE,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v39);
  }
  if ( !IsUserOOBEOrCredentialReset() )
  {
    if ( a3 > 48 )
    {
      if ( a3 > 78 )
      {
        if ( a3 <= 83 )
        {
          if ( a3 == 83 )
          {
            return (unsigned int)CImmersiveHotkeyNotification::_ToggleColorFiltering(v11);
          }
          else
          {
            v35 = a3 - 79;
            if ( v35 )
            {
              v36 = v35 - 1;
              if ( v36 )
              {
                v37 = v36 - 1;
                if ( v37 )
                {
                  if ( v37 != 1 || !IsDesktopInputContext((__int64)v11, v10) )
                    return v8;
                  return (unsigned int)CImmersiveHotkeyNotification::_InvokeShoulderTap((char *)this - 104);
                }
                else
                {
                  return (unsigned int)CImmersiveHotkeyNotification::_InvokeLanguageCommunityApp((CImmersiveHotkeyNotification *)((char *)this - 104));
                }
              }
              else
              {
                return (unsigned int)CImmersiveHotkeyNotification::_InvokeQuickAssistApp(v11);
              }
            }
            else
            {
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeNarratorSettingsPage((CImmersiveHotkeyNotification *)((char *)this - 104));
            }
          }
        }
        if ( a3 != 84 )
        {
          if ( a3 == 98 )
          {
            return (unsigned int)CImmersiveHotkeyNotification::_ToggleSpeechRecognition(v11);
          }
          else
          {
            if ( a3 != 99 )
            {
              if ( (unsigned int)(a3 - 104) <= 1 )
                CImmersiveHotkeyNotification::_InvokePenSignalManager((char *)this - 104, (unsigned int)a3);
              return v8;
            }
            return (unsigned int)CImmersiveHotkeyNotification::_ToggleOnScreenKeyboard(v11);
          }
        }
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::GetImpl'::`2'::impl,
          1u,
          v12);
        v25 = L"StartMode=Reactive&ListeningMode=True&QuerySource=AppCommandVoiceCommand";
        return (unsigned int)CortanaHelpers::InvokeStoreCortanaApp(v25);
      }
      if ( a3 == 78 )
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeMagnifierSettingsPage((CImmersiveHotkeyNotification *)((char *)this - 104));
      v26 = a3 - 68;
      if ( !v26 )
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeActionCenter((char *)this - 104);
      v27 = v26 - 1;
      if ( !v27 )
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeGlobalBack((CImmersiveHotkeyNotification *)((char *)this - 104));
      v28 = v27 - 1;
      if ( !v28 )
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeClickNote((char *)this - 104);
      v29 = v28 - 1;
      if ( !v29 )
      {
        if ( !IsDesktopInputContext((__int64)v11, v10) )
          return v8;
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeSoftLanding((char *)this - 104);
      }
      v30 = v29 - 1;
      if ( !v30 )
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeEDPBadge((CImmersiveHotkeyNotification *)((char *)this - 104));
      v31 = v30 - 1;
      if ( !v31 )
        return (unsigned int)CImmersiveHotkeyNotification::_ToggleFullScreen((CImmersiveHotkeyNotification *)((char *)this - 104));
      v32 = v31 - 1;
      if ( !v32 )
      {
        if ( !IsDesktopInputContext((__int64)v11, v10) )
          return v8;
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeClockFlyout(v34);
      }
      v33 = v32 - 2;
      if ( !v33 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_WIWHotkeyForScreenSketch>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_WIWHotkeyForScreenSketch>::GetImpl'::`2'::impl,
          0LL);
        return v8;
      }
      if ( v33 == 1 )
        goto LABEL_87;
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
            return (unsigned int)CImmersiveHotkeyNotification::_InvokeClickNote((char *)this - 104);
          }
          v23 = 1LL;
          v24 = L"StartMode=Proactive&QuerySource=TextPTPTap";
          return (unsigned int)LaunchCortanaApp(v24, v23);
        }
        if ( a3 != 33 )
        {
          v19 = a3 - 19;
          if ( v19 )
          {
            v20 = v19 - 9;
            if ( !v20 )
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeFeedbackApp((CImmersiveHotkeyNotification *)((char *)this - 104));
            v21 = v20 - 1;
            if ( !v21 )
            {
              if ( !IsDesktopInputContext((__int64)v11, v10) )
                return v8;
              return (unsigned int)CImmersiveHotkeyNotification::_InvokePenWorkspace((char *)this - 104, 0LL);
            }
            v22 = v21 - 2;
            if ( v22 )
            {
              if ( v22 != 1 )
                return v8;
              v23 = 1LL;
            }
            else
            {
              v23 = 0LL;
            }
            v24 = L"StartMode=Proactive&QuerySource=TextShortcutKey";
            return (unsigned int)LaunchCortanaApp(v24, v23);
          }
          v18 = 8LL;
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeDevicesFlow((char *)this - 104, v18);
        }
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::GetImpl'::`2'::impl,
          1u,
          v12);
        v25 = L"StartMode=Reactive&ListeningMode=True&QuerySource=VoiceShortcutKey";
        return (unsigned int)CortanaHelpers::InvokeStoreCortanaApp(v25);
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
            if ( IsDesktopInputContext((__int64)v11, v10) )
            {
              LOBYTE(v7) = a4 == 0;
              if ( a3 == 1 )
                v7 = 2;
              CImmersiveHotkeyNotification::_ShowDesktop((char *)this - 104, v7);
            }
            return v8;
          }
          switch ( a3 )
          {
            case 2:
              if ( IsDesktopInputContext((__int64)v11, v10) )
                CImmersiveHotkeyNotification::_InvokeShakeAction((CImmersiveHotkeyNotification *)((char *)this - 104));
              return v8;
            case 5:
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McGenEventWrite_EventWriteTransfer(
                  &MICROSOFT_TWINUI_PUBLISHER_Context,
                  &Settings_HotkeyInvoke_Info,
                  v12,
                  1LL);
              v14 = 1LL;
              break;
            case 6:
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McGenEventWrite_EventWriteTransfer(
                  &MICROSOFT_TWINUI_PUBLISHER_Context,
                  &Settings_HotkeyInvoke_Info,
                  v12,
                  1LL);
              v14 = 2LL;
              break;
            default:
              if ( a3 <= 6 || a3 > 8 )
                return v8;
              goto LABEL_43;
          }
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeSettingsApp((char *)this - 104, v14);
        }
LABEL_87:
        if ( IsDesktopInputContext((__int64)v11, v10) )
          CImmersiveHotkeyNotification::_ToggleAllUpView((CImmersiveHotkeyNotification *)((char *)this - 104));
        return v8;
      }
      if ( a3 == 12 )
      {
LABEL_54:
        if ( !IsDesktopInputContext((__int64)v11, v10) )
          return v8;
        v18 = 3LL;
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeDevicesFlow((char *)this - 104, v18);
      }
      if ( a3 <= 14 )
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeScreenshot((char *)this - 104);
      if ( a3 == 15 )
      {
        if ( IsDesktopInputContext((__int64)v11, v10) )
          CImmersiveHotkeyNotification::_ShowLauncherTipContextMenu((CImmersiveHotkeyNotification *)((char *)this - 104));
        return v8;
      }
      if ( (unsigned int)(a3 - 16) <= 1 )
      {
LABEL_43:
        v38[0] = 0LL;
        v16 = *((_QWORD *)this + 10);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v38);
        v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 32LL))(v16, v38);
        if ( (v8 & 0x80000000) == 0
          && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v38[0] + 328LL))(v38[0], 2LL) )
        {
          if ( a3 == 7 || a3 == 16 )
            v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 13) + 24LL))(
                    *((_QWORD *)this + 13),
                    v38[0],
                    2LL);
          else
            v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 13) + 32LL))(
                    *((_QWORD *)this + 13),
                    v38[0],
                    2LL);
          v8 = v17;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v38);
      }
    }
    return v8;
  }
  return 0LL;
}
