/*
 * XREFs of ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z @ 0x1802866B0
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x18004EB30 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z @ 0x180284BB8 (-CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$OnScreenByContactStart@AEAJAEAJ@InputDialTelemetry@InputDial@@SAXAEAJ0@Z @ 0x18028313C (--$OnScreenByContactStart@AEAJAEAJ@InputDialTelemetry@InputDial@@SAXAEAJ0@Z.c)
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ @ 0x180285060 (-EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ.c)
 *     ?SendLastKnownOnScreenInfo@CInputDialExperienceManager@@UEAAJXZ @ 0x180287D70 (-SendLastKnownOnScreenInfo@CInputDialExperienceManager@@UEAAJXZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnInputDialOnScreenContactStart(
        CInputDialExperienceManager *this,
        tagPOINT pt,
        tagRECT *rect)
{
  HRESULT KnownOnScreenInfo; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+58h] [rbp+0h]
  tagPOINT x; // [rsp+68h] [rbp+10h] BYREF

  x = pt;
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alexperiencemanager.cpp",
    "na",
    0x412u,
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
  *(tagPOINT *)&this->_inputDialRect.bottom = pt;
  *(tagRECT *)&this->_ihmRect.top = *rect;
  KnownOnScreenInfo = CInputDialExperienceManager::SendLastKnownOnScreenInfo((CInputDialExperienceManager *)&this->SingleViewShellExperienceEventHandler);
  v7 = KnownOnScreenInfo;
  if ( KnownOnScreenInfo >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x41Du,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    KnownOnScreenInfo);
  return v7;
}
