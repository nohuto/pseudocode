/*
 * XREFs of ?RefreshIhmStateAndPosition@CInputDialExperienceManager@@UEAAJPEAW4IHM_DISPLAY_MODE@@@Z @ 0x1802874B0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ @ 0x18004F12C (-EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CInputDialExperienceManager::RefreshIhmStateAndPosition(
        CInputDialExperienceManager *this,
        IHM_DISPLAY_MODE *ihmMode)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alexperiencemanager.cpp",
    "na",
    0x309u,
    "RefreshIhm");
  *(_OWORD *)((char *)&this->_viewExperience._tokenTest.value + 4) = 0uLL;
  *ihmMode = IDM_NONE;
  v4 = CInputDialExperienceManager::EnsureInputHostManager((CInputDialExperienceManager *)((char *)this - 112));
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, char *, IHM_DISPLAY_MODE *))(**(_QWORD **)&this->_viewExperience._importanceOptions
                                                                       + 40LL))(
           *(_QWORD *)&this->_viewExperience._importanceOptions,
           (char *)&this->_viewExperience._tokenTest.value + 4,
           ihmMode);
    v5 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x30Fu,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v6);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x30Eu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v4);
  }
  return v5;
}
