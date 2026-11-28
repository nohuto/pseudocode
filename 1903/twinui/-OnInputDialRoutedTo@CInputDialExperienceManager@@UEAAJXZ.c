/*
 * XREFs of ?OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ @ 0x18027A7A0
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x180049380 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ @ 0x1802788F0 (-EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ.c)
 *     ?SetInputDialAngleParameters@InputDialPlatformHelpers@@SAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z @ 0x180287ADC (-SetInputDialAngleParameters@InputDialPlatformHelpers@@SAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnInputDialRoutedTo(CInputDialExperienceManager *this)
{
  HRESULT v2; // eax
  HRESULT v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x46Bu,
    "RoutedTo");
  CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked((CInputDialExperienceManager *)((char *)this - 24));
  v2 = InputDialPlatformHelpers::SetInputDialAngleParameters(
         *(tagINTERACTIVECTRL_HAPTICS_MODE *)(*(_QWORD *)(*(_QWORD *)&this->_currentUXPosition + 336LL) + 136LL),
         *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&this->_currentUXPosition + 336LL) + 140LL));
  v3 = v2;
  if ( v2 >= 0 )
    v3 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x316u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      v2);
  if ( v3 >= 0 )
    v3 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x63Du,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v3);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x473u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v3);
  return 0LL;
}
