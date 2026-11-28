/*
 * XREFs of ?OnInputDialOnScreenContactMove@CInputDialExperienceManager@@UEAAJUtagPOINT@@@Z @ 0x18027A500
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x180049380 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$OnScreenByContactMove@AEAJAEAJ@InputDialTelemetry@InputDial@@SAXAEAJ0@Z @ 0x1802764C0 (--$OnScreenByContactMove@AEAJAEAJ@InputDialTelemetry@InputDial@@SAXAEAJ0@Z.c)
 *     ?SendOnScreenPositionUpdate@CInputDialExperienceManager@@AEAAJUtagPOINT@@@Z @ 0x18027C1E4 (-SendOnScreenPositionUpdate@CInputDialExperienceManager@@AEAAJUtagPOINT@@@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnInputDialOnScreenContactMove(
        CInputDialExperienceManager *this,
        tagPOINT pt)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  tagPOINT x; // [rsp+48h] [rbp+10h] BYREF

  x = pt;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x44Du,
    "ContactMove: x=%d,y=%d",
    pt.x,
    pt.y);
  if ( !BYTE2(this->_inputDialRect.right) )
  {
    BYTE2(this->_inputDialRect.right) = 1;
    InputDial::InputDialTelemetry::OnScreenByContactMove<long &,long &>(
      (wil::details::static_lazy<InputDial::InputDialTelemetry> *)&x,
      &x.y);
  }
  *(tagPOINT *)&this->_inputDialRect.bottom = pt;
  v4 = CInputDialExperienceManager::SendOnScreenPositionUpdate((CInputDialExperienceManager *)((char *)this - 24), pt);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x458u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v4);
  return v5;
}
