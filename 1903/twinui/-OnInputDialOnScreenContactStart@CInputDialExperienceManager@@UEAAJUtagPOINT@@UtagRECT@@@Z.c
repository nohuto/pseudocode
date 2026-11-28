/*
 * XREFs of ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z @ 0x18027A5B0
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x180049380 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z @ 0x180278374 (-CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$OnScreenByContactStart@AEAJAEAJ@InputDialTelemetry@InputDial@@SAXAEAJ0@Z @ 0x18027658C (--$OnScreenByContactStart@AEAJAEAJ@InputDialTelemetry@InputDial@@SAXAEAJ0@Z.c)
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ @ 0x1802788F0 (-EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ.c)
 *     ?SendLastKnownOnScreenInfo@CInputDialExperienceManager@@UEAAJXZ @ 0x18027BD40 (-SendLastKnownOnScreenInfo@CInputDialExperienceManager@@UEAAJXZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnInputDialOnScreenContactStart(
        CInputDialExperienceManager *this,
        tagPOINT pt,
        tagRECT *rect)
{
  __int128 v6; // xmm0
  HRESULT KnownOnScreenInfo; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+58h] [rbp+0h]
  tagPOINT x; // [rsp+68h] [rbp+10h] BYREF

  x = pt;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x40Fu,
    "ContactStart: x=%d,y=%d, left=%ld, right=%ld, top=%ld, bottom=%ld",
    pt.x,
    pt.y,
    rect->left,
    rect->right,
    rect->top,
    rect->bottom);
  CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked((CInputDialExperienceManager *)((char *)this - 24));
  if ( !BYTE2(this->_inputDialRect.right) )
  {
    BYTE2(this->_inputDialRect.right) = 1;
    InputDial::InputDialTelemetry::OnScreenByContactStart<long &,long &>(
      (wil::details::static_lazy<InputDial::InputDialTelemetry> *)&x,
      &x.y);
  }
  v6 = (__int128)*rect;
  *(tagPOINT *)&this->_inputDialRect.bottom = pt;
  *(_OWORD *)&this->_ihmRect.top = v6;
  KnownOnScreenInfo = CInputDialExperienceManager::SendLastKnownOnScreenInfo((CInputDialExperienceManager *)&this->SingleViewShellExperienceEventHandler);
  v8 = KnownOnScreenInfo;
  if ( KnownOnScreenInfo >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x41Au,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    KnownOnScreenInfo);
  return v8;
}
