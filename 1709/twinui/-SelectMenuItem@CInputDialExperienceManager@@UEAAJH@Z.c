/*
 * XREFs of ?SelectMenuItem@CInputDialExperienceManager@@UEAAJH@Z @ 0x180287880
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z @ 0x18028840C (-SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::SelectMenuItem(CInputDialExperienceManager *this, int itemIndex)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alexperiencemanager.cpp",
    "na",
    0x59Bu,
    "SelectMenuItem: index=%d",
    itemIndex);
  v4 = CInputDialExperienceManager::SendReactivateEvent(
         (CInputDialExperienceManager *)((char *)this - 112),
         L"SelectItem",
         itemIndex);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x59Cu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v4);
  return v5;
}
