/*
 * XREFs of ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x18009CA60
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x18009BCBC (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801624F4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z @ 0x18024B6B4 (-CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z.c)
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ @ 0x18024BC30 (-EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ.c)
 *     ?OnInputDialButton@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x18024D570 (-OnInputDialButton@CInputDialExperienceManager@@UEAAJ_N@Z.c)
 *     ?OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ @ 0x18024D600 (-OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialOnScreenContactMove@CInputDialExperienceManager@@UEAAJUtagPOINT@@@Z @ 0x18024D6D0 (-OnInputDialOnScreenContactMove@CInputDialExperienceManager@@UEAAJUtagPOINT@@@Z.c)
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z @ 0x18024D780 (-OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z.c)
 *     ?OnInputDialRotate@CInputDialExperienceManager@@UEAAJH@Z @ 0x18024D870 (-OnInputDialRotate@CInputDialExperienceManager@@UEAAJH@Z.c)
 *     ?OnInputDialRoutedAway@CInputDialExperienceManager@@UEAAJXZ @ 0x18024D900 (-OnInputDialRoutedAway@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ @ 0x18024D970 (-OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialSystemButton@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x18024DA40 (-OnInputDialSystemButton@CInputDialExperienceManager@@UEAAJ_N@Z.c)
 *     ?OnInputDialTouch@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x18024DAD0 (-OnInputDialTouch@CInputDialExperienceManager@@UEAAJ_N@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnMessage(
        CInputDialExperienceManager *this,
        unsigned int a2,
        unsigned __int64 a3,
        int a4)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v7; // rdx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  const char *v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  struct tagPOINT v23[2]; // [rsp+30h] [rbp-88h] BYREF
  char v24[4]; // [rsp+50h] [rbp-68h] BYREF
  struct tagPOINT v25; // [rsp+54h] [rbp-64h]
  char v26[4]; // [rsp+70h] [rbp-48h] BYREF
  __int128 v27; // [rsp+74h] [rbp-44h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( a2 > 0x2EE )
  {
    v15 = a2 - 751;
    if ( !v15 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        "na",
        0x69Fu,
        "OnMessage: rotate_raw=%d",
        a4);
      CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked((CInputDialExperienceManager *)((char *)this - 56));
      v22 = a4 / *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 42) + 336LL) + 140LL);
      if ( v22 )
      {
        v13 = CInputDialExperienceManager::OnInputDialRotate((CInputDialExperienceManager *)((char *)this - 32), v22);
        if ( v13 < 0 )
        {
          v14 = 1701LL;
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
      v14 = 1708LL;
      goto LABEL_49;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      v13 = CInputDialExperienceManager::OnInputDialButton((CInputDialExperienceManager *)((char *)this - 32), 1);
      if ( v13 >= 0 )
        return 0LL;
      v14 = 1713LL;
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
        v14 = 1734LL;
        goto LABEL_49;
      }
      if ( v19 != 1 )
        return 0LL;
      if ( (unsigned int)GetInteractiveControlInfo((unsigned int)a3, v23) )
      {
        v13 = CInputDialExperienceManager::OnInputDialOnScreenContactMove(
                (CInputDialExperienceManager *)((char *)this - 32),
                *(struct tagPOINT *)&v23[0].y);
        if ( v13 >= 0 )
          return 0LL;
        v14 = 1743LL;
        goto LABEL_49;
      }
      v21 = 1741LL;
    }
    else if ( (unsigned int)GetInteractiveControlInfo((unsigned int)a3, v24) )
    {
      if ( (unsigned int)GetInteractiveControlDeviceInfo((unsigned __int16)a3, v26) )
      {
        *(_OWORD *)&v23[0].x = v27;
        v13 = CInputDialExperienceManager::OnInputDialOnScreenContactStart(
                (CInputDialExperienceManager *)((char *)this - 32),
                v25,
                (struct tagRECT *)v23);
        if ( v13 >= 0 )
          return 0LL;
        v14 = 1726LL;
        goto LABEL_49;
      }
      v21 = 1724LL;
    }
    else
    {
      v21 = 1720LL;
    }
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)v21,
      (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v20);
    return 0LL;
  }
  if ( a2 == 750 )
  {
    v13 = CInputDialExperienceManager::OnInputDialSystemButton((CInputDialExperienceManager *)((char *)this - 32), 1);
    if ( v13 >= 0 )
      return 0LL;
    v14 = 1689LL;
    goto LABEL_49;
  }
  v7 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)(a2 - 126);
  if ( !(_DWORD)v7 )
  {
    *((_BYTE *)this + 308) = 1;
    CSingleViewShellExperience::DestroyView((CInputDialExperienceManager *)((char *)this + 72), v7);
    return 0LL;
  }
  v9 = (_DWORD)v7 - 618;
  if ( !v9 )
  {
    v13 = CInputDialExperienceManager::OnInputDialTouch((CInputDialExperienceManager *)((char *)this - 32), 1);
    if ( v13 >= 0 )
      return 0LL;
    v14 = 1655LL;
    goto LABEL_49;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v13 = CInputDialExperienceManager::OnInputDialTouch((CInputDialExperienceManager *)((char *)this - 32), 0);
    if ( v13 >= 0 )
      return 0LL;
    v14 = 1660LL;
    goto LABEL_49;
  }
  v11 = v10 - 2;
  if ( !v11 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      0x68Au,
      "OnMessage: WM_INTERACTIVECTRLROUTEDTO");
    CInputDialExperienceManager::CheckAndUpdateOnScreenState((CInputDialExperienceManager *)((char *)this - 56), a3);
    v13 = CInputDialExperienceManager::OnInputDialRoutedTo((CInputDialExperienceManager *)((char *)this - 32));
    if ( v13 >= 0 )
      return 0LL;
    v14 = 1679LL;
    goto LABEL_49;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v13 = CInputDialExperienceManager::OnInputDialRoutedAway((CInputDialExperienceManager *)((char *)this - 32));
    if ( v13 >= 0 )
      return 0LL;
    v14 = 1666LL;
LABEL_49:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v13);
    return 0LL;
  }
  if ( v12 == 1 )
  {
    v13 = CInputDialExperienceManager::OnInputDialSystemButton((CInputDialExperienceManager *)((char *)this - 32), 0);
    if ( v13 < 0 )
    {
      v14 = 1684LL;
      goto LABEL_49;
    }
  }
  return 0LL;
}
