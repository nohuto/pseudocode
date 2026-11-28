/*
 * XREFs of ?OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ @ 0x180286880
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x18004EB30 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ @ 0x180285060 (-EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ.c)
 *     ?SetInputDialAngleParameters@InputDialPlatformHelpers@@SAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z @ 0x180292FCC (-SetInputDialAngleParameters@InputDialPlatformHelpers@@SAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnInputDialRoutedTo(CInputDialExperienceManager *this)
{
  HRESULT v2; // eax
  HRESULT v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alexperiencemanager.cpp",
    "na",
    0x46Eu,
    "RoutedTo");
  CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked((CInputDialExperienceManager *)((char *)this - 24));
  v2 = InputDialPlatformHelpers::SetInputDialAngleParameters(
         *(tagINTERACTIVECTRL_HAPTICS_MODE *)(*(_QWORD *)(*(_QWORD *)&this->_currentUXPosition + 336LL) + 136LL),
         *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&this->_currentUXPosition + 336LL) + 140LL));
  v3 = v2;
  if ( v2 >= 0 )
    v3 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x316u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      v2);
  if ( v3 >= 0 )
    v3 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x624u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v3);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x476u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v3);
  return 0LL;
}
