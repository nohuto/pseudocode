/*
 * XREFs of ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z @ 0x18024EB30
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x18009CE20 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z @ 0x18024CC14 (-CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180047B40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$OnScreenByContactStart@AEAJAEAJ@InputDialTelemetry@InputDial@@SAXAEAJ0@Z @ 0x18024AC34 (--$OnScreenByContactStart@AEAJAEAJ@InputDialTelemetry@InputDial@@SAXAEAJ0@Z.c)
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ @ 0x18024CFE0 (-EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ.c)
 *     ?SendLastKnownOnScreenInfo@CInputDialExperienceManager@@UEAAJXZ @ 0x180250350 (-SendLastKnownOnScreenInfo@CInputDialExperienceManager@@UEAAJXZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnInputDialOnScreenContactStart(
        CInputDialExperienceManager *this,
        struct tagPOINT a2,
        struct tagRECT *a3)
{
  __int128 v6; // xmm0
  int KnownOnScreenInfo; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct tagPOINT v11; // [rsp+68h] [rbp+10h] BYREF

  v11 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x418u,
    "ContactStart: x=%d,y=%d, left=%ld, right=%ld, top=%ld, bottom=%ld",
    a2.x,
    a2.y,
    a3->left,
    a3->right,
    a3->top,
    a3->bottom);
  CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked((InputDialMenuStateModel **)this - 3);
  if ( !*((_BYTE *)this + 446) )
  {
    *((_BYTE *)this + 446) = 1;
    InputDial::InputDialTelemetry::OnScreenByContactStart<long &,long &>((int *)&v11, &v11.y);
  }
  v6 = (__int128)*a3;
  *((struct tagPOINT *)this + 56) = a2;
  *(_OWORD *)((char *)this + 456) = v6;
  KnownOnScreenInfo = CInputDialExperienceManager::SendLastKnownOnScreenInfo((CInputDialExperienceManager *)((char *)this + 88));
  v8 = KnownOnScreenInfo;
  if ( KnownOnScreenInfo >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x423,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)KnownOnScreenInfo);
  return v8;
}
