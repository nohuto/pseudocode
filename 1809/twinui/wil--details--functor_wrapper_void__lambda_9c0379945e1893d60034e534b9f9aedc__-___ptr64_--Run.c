/*
 * XREFs of wil::details::functor_wrapper_void__lambda_9c0379945e1893d60034e534b9f9aedc__&___ptr64_::Run @ 0x1802E7920
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x1802E79D4 (-_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z.c)
 *     ?s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ @ 0x1802E7B5C (-s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ.c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_9c0379945e1893d60034e534b9f9aedc______ptr64_::Run(
        __int64 a1)
{
  __int64 v1; // rcx
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 8);
  **(_BYTE **)v1 = 1;
  v2 = OOBEExperienceManager::_ToggleDebuggingMode(*(OOBEExperienceManager **)(v1 + 8), **(_BYTE **)v1);
  if ( v2 < 0 || (v2 = OOBEExperienceManager::s_LaunchCommandPrompt(), v2 < 0) )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xE0,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  return 0LL;
}
