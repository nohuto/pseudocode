/*
 * XREFs of ?OnIdleStateFlagsChanged@CInputDialExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18000A300
 * Callers:
 *     <none>
 * Callees:
 *     ?HideViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x18000A450 (-HideViewExperience@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x180068480 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnIdleStateFlagsChanged(
        CInputDialExperienceManager *this,
        SESSION_IDLE_STATE_FLAGS flags)
{
  HRESULT v4; // eax
  IImmersiveShellHookService *ptr; // rcx
  HRESULT v6; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  EventData payload; // [rsp+40h] [rbp+8h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x64Eu,
    "OnIdleStateFlagsChanged: flags=%d",
    flags);
  v4 = CInputDialExperienceManager::HideViewExperience((CInputDialExperienceManager *)&this->gap48);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x650u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v4);
  payload.stringData = 0LL;
  ptr = this->_shellHookService.ptr_;
  payload.data = flags;
  v6 = InputDialMenuStateModel::ProcessEvent((InputDialMenuStateModel *)ptr, (EventType)21, &payload);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x654u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v6);
  return 0LL;
}
