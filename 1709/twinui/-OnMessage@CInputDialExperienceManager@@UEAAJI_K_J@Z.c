/*
 * XREFs of ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x18004EB30
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18002C510 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18002CB70 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180080770 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z @ 0x180284BB8 (-CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z.c)
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ @ 0x180285060 (-EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ.c)
 *     ?OnInputDialButton@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x1802864B0 (-OnInputDialButton@CInputDialExperienceManager@@UEAAJ_N@Z.c)
 *     ?OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ @ 0x180286540 (-OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialOnScreenContactMove@CInputDialExperienceManager@@UEAAJUtagPOINT@@@Z @ 0x180286600 (-OnInputDialOnScreenContactMove@CInputDialExperienceManager@@UEAAJUtagPOINT@@@Z.c)
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z @ 0x1802866B0 (-OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z.c)
 *     ?OnInputDialRotate@CInputDialExperienceManager@@UEAAJH@Z @ 0x180286790 (-OnInputDialRotate@CInputDialExperienceManager@@UEAAJH@Z.c)
 *     ?OnInputDialRoutedAway@CInputDialExperienceManager@@UEAAJXZ @ 0x180286810 (-OnInputDialRoutedAway@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ @ 0x180286880 (-OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialSystemButton@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x180286940 (-OnInputDialSystemButton@CInputDialExperienceManager@@UEAAJ_N@Z.c)
 *     ?OnInputDialTouch@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x1802869D0 (-OnInputDialTouch@CInputDialExperienceManager@@UEAAJ_N@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnMessage(
        CInputDialExperienceManager *this,
        unsigned int msg,
        unsigned __int64 wParam,
        __int64 lParam)
{
  int v4; // esi
  int v7; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  HRESULT v13; // eax
  unsigned int v14; // edx
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  int v19; // edx
  unsigned int v20; // edx
  int v21; // eax
  tagPOINT pt[2]; // [rsp+30h] [rbp-88h] BYREF
  tagINTERACTIVECTRL_INFO info; // [rsp+50h] [rbp-68h] BYREF
  tagINTERACTIVECTRL_DEVICE_INFO deviceInfo; // [rsp+70h] [rbp-48h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  v4 = lParam;
  if ( msg > 0x2EE )
  {
    v15 = msg - 751;
    if ( !v15 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        "na",
        0x695u,
        "OnMessage: rotate_raw=%d",
        lParam);
      CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked((CInputDialExperienceManager *)((char *)this - 56));
      v21 = v4 / SHIDWORD(this->_sessionIdleDetector.ptr_[42].__vftable[2].Unregister);
      if ( v21 )
      {
        v13 = CInputDialExperienceManager::OnInputDialRotate((CInputDialExperienceManager *)((char *)this - 32), v21);
        if ( v13 < 0 )
        {
          v14 = 1691;
          goto LABEL_49;
        }
      }
      return 0LL;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      v13 = CInputDialExperienceManager::OnInputDialButton((CInputDialExperienceManager *)((char *)this - 32), 0);
      if ( v13 >= 0 )
        return 0LL;
      v14 = 1698;
      goto LABEL_49;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      v13 = CInputDialExperienceManager::OnInputDialButton((CInputDialExperienceManager *)((char *)this - 32), 1);
      if ( v13 >= 0 )
        return 0LL;
      v14 = 1703;
      goto LABEL_49;
    }
    v18 = v17 - 1;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( !v19 )
      {
        v13 = CInputDialExperienceManager::OnInputDialOnScreenContactEnd((CInputDialExperienceManager *)((char *)this - 32));
        if ( v13 >= 0 )
          return 0LL;
        v14 = 1724;
        goto LABEL_49;
      }
      if ( v19 != 1 )
        return 0LL;
      if ( (unsigned int)GetInteractiveControlInfo((unsigned int)wParam, pt) )
      {
        v13 = CInputDialExperienceManager::OnInputDialOnScreenContactMove(
                (CInputDialExperienceManager *)((char *)this - 32),
                *(tagPOINT *)&pt[0].y);
        if ( v13 >= 0 )
          return 0LL;
        v14 = 1733;
        goto LABEL_49;
      }
      v20 = 1731;
    }
    else if ( (unsigned int)GetInteractiveControlInfo((unsigned int)wParam, &info) )
    {
      if ( (unsigned int)GetInteractiveControlDeviceInfo((unsigned __int16)wParam, &deviceInfo) )
      {
        *(tagRECT *)&pt[0].x = deviceInfo.deviceRect;
        v13 = CInputDialExperienceManager::OnInputDialOnScreenContactStart(
                (CInputDialExperienceManager *)((char *)this - 32),
                info.ptPixelLocation,
                (tagRECT *)pt);
        if ( v13 >= 0 )
          return 0LL;
        v14 = 1716;
        goto LABEL_49;
      }
      v20 = 1714;
    }
    else
    {
      v20 = 1710;
    }
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      v20,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp");
    return 0LL;
  }
  if ( msg == 750 )
  {
    v13 = CInputDialExperienceManager::OnInputDialSystemButton((CInputDialExperienceManager *)((char *)this - 32), 1);
    if ( v13 >= 0 )
      return 0LL;
    v14 = 1679;
    goto LABEL_49;
  }
  v7 = msg - 126;
  if ( !v7 )
  {
    *((_BYTE *)&this->_viewExperience._importanceOptions + 4) = 1;
    CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)&this->gap48);
    return 0LL;
  }
  v9 = v7 - 618;
  if ( !v9 )
  {
    v13 = CInputDialExperienceManager::OnInputDialTouch((CInputDialExperienceManager *)((char *)this - 32), 1);
    if ( v13 >= 0 )
      return 0LL;
    v14 = 1645;
    goto LABEL_49;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v13 = CInputDialExperienceManager::OnInputDialTouch((CInputDialExperienceManager *)((char *)this - 32), 0);
    if ( v13 >= 0 )
      return 0LL;
    v14 = 1650;
    goto LABEL_49;
  }
  v11 = v10 - 2;
  if ( !v11 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      0x680u,
      "OnMessage: WM_INTERACTIVECTRLROUTEDTO");
    CInputDialExperienceManager::CheckAndUpdateOnScreenState((CInputDialExperienceManager *)((char *)this - 56), wParam);
    v13 = CInputDialExperienceManager::OnInputDialRoutedTo((CInputDialExperienceManager *)((char *)this - 32));
    if ( v13 >= 0 )
      return 0LL;
    v14 = 1669;
    goto LABEL_49;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v13 = CInputDialExperienceManager::OnInputDialRoutedAway((CInputDialExperienceManager *)((char *)this - 32));
    if ( v13 >= 0 )
      return 0LL;
    v14 = 1656;
LABEL_49:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v14,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v13);
    return 0LL;
  }
  if ( v12 == 1 )
  {
    v13 = CInputDialExperienceManager::OnInputDialSystemButton((CInputDialExperienceManager *)((char *)this - 32), 0);
    if ( v13 < 0 )
    {
      v14 = 1674;
      goto LABEL_49;
    }
  }
  return 0LL;
}
