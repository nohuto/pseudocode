/*
 * XREFs of ?StaticWorkerWindowMessageThreadSetup@GamingOverlayExperienceManager@@CAKPEAX@Z @ 0x18022FB50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::StaticWorkerWindowMessageThreadSetup(__int64 *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a1 )
  {
    v2 = *a1;
    v3 = SHCreateWorkerWindowW(GamingOverlayExperienceManager::StaticWndProc, -3LL, 0LL);
    a1[2] = v3;
    *(_QWORD *)(v2 + 312) = v3;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x42B,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)0x80004003LL);
  }
  return 0LL;
}
