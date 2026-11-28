/*
 * XREFs of ?_ShadingWinEventProc@ShadingEngine@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180239A50
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801113D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_SetTopMost@ShadingEngine@@AEAAXPEAUHWND__@@@Z @ 0x180239954 (-_SetTopMost@ShadingEngine@@AEAAXPEAUHWND__@@@Z.c)
 */

void __fastcall ShadingEngine::_ShadingWinEventProc(HWINEVENTHOOK a1, int a2, HWND a3)
{
  ShadingEngine *v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(ShadingEngine **)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL);
  if ( !v3 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x148,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
      (const char *)0x10);
    __debugbreak();
  }
  if ( a2 == 3 )
    ShadingEngine::_SetTopMost(v3, a3);
}
