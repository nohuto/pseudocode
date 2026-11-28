/*
 * XREFs of ?OnIdleStateChanged@CInputDialExperienceManager@@UEAAJH@Z @ 0x18000A380
 * Callers:
 *     <none>
 * Callees:
 *     ?AbortMenuShowActivity@InputDialMenuStateModel@@QEAAJXZ @ 0x18000A42C (-AbortMenuShowActivity@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?HideViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x18000A450 (-HideViewExperience@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnIdleStateChanged(CInputDialExperienceManager *this, int __formal)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x7Cu,
    "OnIdleStateChanged");
  CInputDialExperienceManager::HideViewExperience((CInputDialExperienceManager *)&this->gap48);
  v3 = InputDialMenuStateModel::AbortMenuShowActivity((InputDialMenuStateModel *)this->_shellHookService.ptr_);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x7Cu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v3);
  return 0LL;
}
