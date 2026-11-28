/*
 * XREFs of ?CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z @ 0x180277154
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x18008CEB0 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180181998 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ @ 0x180279210 (-OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z @ 0x180279390 (-OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z.c)
 */

void __fastcall CInputDialExperienceManager::CheckAndUpdateOnScreenState(
        CInputDialExperienceManager *this,
        unsigned int a2)
{
  unsigned __int16 v2; // di
  const char *v4; // r9
  __int64 v5; // rdx
  int v6; // eax
  int v7; // eax
  struct tagRECT v8; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v9[4]; // [rsp+40h] [rbp-58h] BYREF
  struct tagPOINT v10; // [rsp+44h] [rbp-54h]
  char v11; // [rsp+54h] [rbp-44h]
  _BYTE v12[4]; // [rsp+60h] [rbp-38h] BYREF
  struct tagRECT v13; // [rsp+64h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v2 = a2;
  if ( !(unsigned int)GetInteractiveControlInfo(a2, v9) )
  {
    v5 = 1583LL;
LABEL_3:
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v4);
    return;
  }
  if ( (v11 & 2) != 0 )
  {
    if ( !(unsigned int)GetInteractiveControlDeviceInfo(v2, v12) )
    {
      v5 = 1597LL;
      goto LABEL_3;
    }
    v8 = v13;
    v6 = CInputDialExperienceManager::OnInputDialOnScreenContactStart(
           (CInputDialExperienceManager *)((char *)this + 24),
           v10,
           &v8);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x63F,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      0x640u,
      "CheckAndUpdateOnScreenState: OnInputDialOnScreenContactStart(x=%d, y=%d)",
      v10.x,
      v10.y);
  }
  else if ( *((_BYTE *)this + 454) == 1 )
  {
    v7 = CInputDialExperienceManager::OnInputDialOnScreenContactEnd((CInputDialExperienceManager *)((char *)this + 24));
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x646,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      0x647u,
      "CheckAndUpdateOnScreenState: OnInputDialOnScreenContactEnd");
  }
}
