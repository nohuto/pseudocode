/*
 * XREFs of ?FetchResourcesFromWU@CLanguageDescriptionLogic@@QEAAJXZ @ 0x18005445C
 * Callers:
 *     ?OnSingletonInit@CLanguageAvailableFeaturesProvider@@MEAAJXZ @ 0x1800529F0 (-OnSingletonInit@CLanguageAvailableFeaturesProvider@@MEAAJXZ.c)
 *     ?_ProcessLanguageAvailability@CLanguageDescriptionLogic@@AEAAJPEBG0PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180054640 (-_ProcessLanguageAvailability@CLanguageDescriptionLogic@@AEAAJPEBG0PEAW4DISPLAY_LANGUAGE_STATE@@.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f51802c59efc3bf908499eaa30574ca0___ @ 0x180054154 (Windows--Internal--ComTaskPool--RunSynchronousTaskOnMTA__lambda_f51802c59efc3bf908499eaa30574ca0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSearchStatus@CDataDeployment@@QEAA?AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ @ 0x180225FC8 (-GetSearchStatus@CDataDeployment@@QEAA-AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ.c)
 */

__int64 __fastcall CLanguageDescriptionLogic::FetchResourcesFromWU(CLanguageDescriptionLogic *this)
{
  int SearchStatus; // eax
  DWORD CurrentThreadId; // eax
  unsigned int v5; // ecx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CLanguageDescriptionLogic *v8; // [rsp+30h] [rbp+8h] BYREF

  SearchStatus = CDataDeployment::GetSearchStatus(*((_QWORD *)this + 1));
  if ( SearchStatus == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagedescriptionlogic.cpp",
      (const char *)0x8000000ALL,
      v6);
    return 2147483658LL;
  }
  else if ( SearchStatus == 2 )
  {
    return 0LL;
  }
  else
  {
    v8 = this;
    CurrentThreadId = GetCurrentThreadId();
    return Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f51802c59efc3bf908499eaa30574ca0___(
             v5,
             CurrentThreadId,
             &v8);
  }
}
