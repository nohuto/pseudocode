/*
 * XREFs of ?OnInputDialOnScreenContactMove@CInputDialExperienceManager@@UEAAJUtagPOINT@@@Z @ 0x180286600
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x18004EB30 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$OnScreenByContactMove@AEAJAEAJ@InputDialTelemetry@InputDial@@SAXAEAJ0@Z @ 0x180283074 (--$OnScreenByContactMove@AEAJAEAJ@InputDialTelemetry@InputDial@@SAXAEAJ0@Z.c)
 *     ?SendOnScreenPositionUpdate@CInputDialExperienceManager@@AEAAJUtagPOINT@@@Z @ 0x180288208 (-SendOnScreenPositionUpdate@CInputDialExperienceManager@@AEAAJUtagPOINT@@@Z.c)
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
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alexperiencemanager.cpp",
    "na",
    0x450u,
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
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x45Bu,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v4);
  return v5;
}
