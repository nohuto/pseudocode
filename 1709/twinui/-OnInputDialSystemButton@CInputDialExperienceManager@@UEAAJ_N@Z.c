/*
 * XREFs of ?OnInputDialSystemButton@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x180286940
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x18004EB30 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ @ 0x180285060 (-EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18028CD08 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnInputDialSystemButton(CInputDialExperienceManager *this, bool value)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alexperiencemanager.cpp",
    "na",
    0x3FDu,
    "OnSystemButton: systemButton=%d",
    value);
  CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked((CInputDialExperienceManager *)((char *)this - 24));
  if ( !value )
    return 0LL;
  v4 = InputDialMenuStateModel::ProcessEvent(*(InputDialMenuStateModel **)&this->_currentUXPosition, (EventType)4, 0LL);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x402u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v4);
  return v5;
}
