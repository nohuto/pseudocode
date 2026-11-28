/*
 * XREFs of ?StaticWorkerWindowMessageThreadSetup@GamingOverlayExperienceManager@@CAKPEAX@Z @ 0x180256920
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::StaticWorkerWindowMessageThreadSetup(_QWORD *lpParameter)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( lpParameter )
  {
    v2 = *lpParameter;
    v3 = SHCreateWorkerWindowW(GamingOverlayExperienceManager::StaticWndProc, -3LL, 0LL, 0LL, 0LL, *lpParameter);
    lpParameter[2] = v3;
    *(_QWORD *)(v2 + 312) = v3;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x42Au,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      -2147467261);
  }
  return 0LL;
}
