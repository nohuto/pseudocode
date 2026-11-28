/*
 * XREFs of ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x18001FED0
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18003DD50 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18003E2F0 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x18004377C (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112F80 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z @ 0x1801E7108 (-CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z.c)
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ @ 0x1801E76D8 (-EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ.c)
 *     ?OnInputDialButton@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x1801E9760 (-OnInputDialButton@CInputDialExperienceManager@@UEAAJ_N@Z.c)
 *     ?OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ @ 0x1801E97F0 (-OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialOnScreenContactMove@CInputDialExperienceManager@@UEAAJUtagPOINT@@@Z @ 0x1801E98B0 (-OnInputDialOnScreenContactMove@CInputDialExperienceManager@@UEAAJUtagPOINT@@@Z.c)
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z @ 0x1801E9960 (-OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z.c)
 *     ?OnInputDialRotate@CInputDialExperienceManager@@UEAAJH@Z @ 0x1801E9A40 (-OnInputDialRotate@CInputDialExperienceManager@@UEAAJH@Z.c)
 *     ?OnInputDialRoutedAway@CInputDialExperienceManager@@UEAAJXZ @ 0x1801E9AC0 (-OnInputDialRoutedAway@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ @ 0x1801E9B30 (-OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialSystemButton@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x1801E9BF0 (-OnInputDialSystemButton@CInputDialExperienceManager@@UEAAJ_N@Z.c)
 *     ?OnInputDialTouch@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x1801E9C80 (-OnInputDialTouch@CInputDialExperienceManager@@UEAAJ_N@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnMessage(
        CInputDialExperienceManager *this,
        unsigned int a2,
        unsigned __int64 a3,
        int a4)
{
  unsigned int v7; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  int v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  const char *v20; // r9
  char v21; // bl
  const char *v22; // r9
  char v23; // bl
  char v24; // al
  const char *v25; // r9
  int v26; // eax
  int v27; // [rsp+20h] [rbp-98h]
  struct tagPOINT v28[2]; // [rsp+30h] [rbp-88h] BYREF
  char v29[4]; // [rsp+50h] [rbp-68h] BYREF
  struct tagPOINT v30; // [rsp+54h] [rbp-64h]
  char v31[4]; // [rsp+70h] [rbp-48h] BYREF
  __int128 v32; // [rsp+74h] [rbp-44h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( a2 > 0x2EE )
  {
    v15 = a2 - 751;
    if ( !v15 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        "na",
        0x696u,
        "OnMessage: rotate_raw=%d",
        a4);
      CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked((CInputDialExperienceManager *)((char *)this - 56));
      v26 = a4 / *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 41) + 336LL) + 140LL);
      if ( v26 )
      {
        v13 = CInputDialExperienceManager::OnInputDialRotate((CInputDialExperienceManager *)((char *)this - 32), v26);
        if ( v13 < 0 )
        {
          v14 = 1692LL;
          goto LABEL_53;
        }
      }
      return 0LL;
    }
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( !v18 )
        {
          v23 = 1;
          if ( (unsigned int)GetInteractiveControlInfo((unsigned int)a3, v29) )
          {
            v24 = 1;
          }
          else
          {
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x6AF,
              (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
              v22);
            v24 = 0;
          }
          if ( v24 )
          {
            if ( !(unsigned int)GetInteractiveControlDeviceInfo((unsigned __int16)a3, v31) )
            {
              wil::details::in1diag3::_Log_GetLastError(
                retaddr,
                (void *)0x6B3,
                (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                v25);
              v23 = 0;
            }
            if ( v23 )
            {
              *(_OWORD *)&v28[0].x = v32;
              v13 = CInputDialExperienceManager::OnInputDialOnScreenContactStart(
                      (CInputDialExperienceManager *)((char *)this - 32),
                      v30,
                      (struct tagRECT *)v28);
              if ( v13 < 0 )
              {
                v14 = 1717LL;
                goto LABEL_53;
              }
            }
          }
          return 0LL;
        }
        v19 = v18 - 1;
        if ( v19 )
        {
          if ( v19 == 1 )
          {
            if ( (unsigned int)GetInteractiveControlInfo((unsigned int)a3, v28) )
            {
              v21 = 1;
            }
            else
            {
              wil::details::in1diag3::_Log_GetLastError(
                retaddr,
                (void *)0x6C4,
                (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                v20);
              v21 = 0;
            }
            if ( v21 )
            {
              v13 = CInputDialExperienceManager::OnInputDialOnScreenContactMove(
                      (CInputDialExperienceManager *)((char *)this - 32),
                      *(struct tagPOINT *)&v28[0].y);
              if ( v13 < 0 )
              {
                v14 = 1734LL;
                goto LABEL_53;
              }
            }
          }
          return 0LL;
        }
        v13 = CInputDialExperienceManager::OnInputDialOnScreenContactEnd((CInputDialExperienceManager *)((char *)this - 32));
        if ( v13 >= 0 )
          return 0LL;
        v14 = 1725LL;
      }
      else
      {
        v13 = CInputDialExperienceManager::OnInputDialButton((CInputDialExperienceManager *)((char *)this - 32), 1);
        if ( v13 >= 0 )
          return 0LL;
        v14 = 1704LL;
      }
    }
    else
    {
      v13 = CInputDialExperienceManager::OnInputDialButton((CInputDialExperienceManager *)((char *)this - 32), 0);
      if ( v13 >= 0 )
        return 0LL;
      v14 = 1699LL;
    }
LABEL_53:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v13,
      v27);
    return 0LL;
  }
  if ( a2 == 750 )
  {
    v13 = CInputDialExperienceManager::OnInputDialSystemButton((CInputDialExperienceManager *)((char *)this - 32), 1);
    if ( v13 >= 0 )
      return 0LL;
    v14 = 1680LL;
    goto LABEL_53;
  }
  v7 = a2 - 126;
  if ( !v7 )
  {
    *((_BYTE *)this + 300) = 1;
    CSingleViewShellExperience::DestroyView((CInputDialExperienceManager *)((char *)this + 72));
    return 0LL;
  }
  v9 = v7 - 618;
  if ( !v9 )
  {
    v13 = CInputDialExperienceManager::OnInputDialTouch((CInputDialExperienceManager *)((char *)this - 32), 1);
    if ( v13 >= 0 )
      return 0LL;
    v14 = 1646LL;
    goto LABEL_53;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v13 = CInputDialExperienceManager::OnInputDialTouch((CInputDialExperienceManager *)((char *)this - 32), 0);
    if ( v13 >= 0 )
      return 0LL;
    v14 = 1651LL;
    goto LABEL_53;
  }
  v11 = v10 - 2;
  if ( !v11 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      0x681u,
      "OnMessage: WM_INTERACTIVECTRLROUTEDTO");
    CInputDialExperienceManager::CheckAndUpdateOnScreenState((CInputDialExperienceManager *)((char *)this - 56), a3);
    v13 = CInputDialExperienceManager::OnInputDialRoutedTo((CInputDialExperienceManager *)((char *)this - 32));
    if ( v13 >= 0 )
      return 0LL;
    v14 = 1670LL;
    goto LABEL_53;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v13 = CInputDialExperienceManager::OnInputDialRoutedAway((CInputDialExperienceManager *)((char *)this - 32));
    if ( v13 >= 0 )
      return 0LL;
    v14 = 1657LL;
    goto LABEL_53;
  }
  if ( v12 == 1 )
  {
    v13 = CInputDialExperienceManager::OnInputDialSystemButton((CInputDialExperienceManager *)((char *)this - 32), 0);
    if ( v13 < 0 )
    {
      v14 = 1675LL;
      goto LABEL_53;
    }
  }
  return 0LL;
}
