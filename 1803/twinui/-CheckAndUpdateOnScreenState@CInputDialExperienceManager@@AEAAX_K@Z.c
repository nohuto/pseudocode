/*
 * XREFs of ?CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z @ 0x1801E7108
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x18001FED0 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112F80 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ @ 0x1801E97F0 (-OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z @ 0x1801E9960 (-OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z.c)
 */

void __fastcall CInputDialExperienceManager::CheckAndUpdateOnScreenState(
        CInputDialExperienceManager *this,
        unsigned int a2)
{
  unsigned __int16 v2; // si
  const char *v4; // r9
  char v5; // bl
  char v6; // al
  const char *v7; // r9
  int v8; // eax
  int v9; // eax
  struct tagRECT v10; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v11[4]; // [rsp+40h] [rbp-68h] BYREF
  struct tagPOINT v12; // [rsp+44h] [rbp-64h]
  char v13; // [rsp+54h] [rbp-54h]
  _BYTE v14[4]; // [rsp+60h] [rbp-48h] BYREF
  struct tagRECT v15; // [rsp+64h] [rbp-44h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = a2;
  v5 = 1;
  if ( (unsigned int)GetInteractiveControlInfo(a2, v11) )
  {
    v6 = 1;
  }
  else
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x62F,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v4);
    v6 = 0;
  }
  if ( v6 )
  {
    if ( (v13 & 2) != 0 )
    {
      if ( !(unsigned int)GetInteractiveControlDeviceInfo(v2, v14) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x63D,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          v7);
        v5 = 0;
      }
      if ( v5 )
      {
        v10 = v15;
        v8 = CInputDialExperienceManager::OnInputDialOnScreenContactStart(
               (CInputDialExperienceManager *)((char *)this + 24),
               v12,
               &v10);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1599LL,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
            (const char *)(unsigned int)v8);
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          "na",
          0x640u,
          "CheckAndUpdateOnScreenState: OnInputDialOnScreenContactStart(x=%d, y=%d)",
          v12.x,
          v12.y);
      }
    }
    else if ( *((_BYTE *)this + 462) == 1 )
    {
      v9 = CInputDialExperienceManager::OnInputDialOnScreenContactEnd((CInputDialExperienceManager *)((char *)this + 24));
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1606LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          (const char *)(unsigned int)v9);
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        "na",
        0x647u,
        "CheckAndUpdateOnScreenState: OnInputDialOnScreenContactEnd");
    }
  }
}
