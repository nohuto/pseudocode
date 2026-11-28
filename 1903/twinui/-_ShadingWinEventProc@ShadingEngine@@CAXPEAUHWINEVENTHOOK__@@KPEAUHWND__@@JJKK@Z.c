/*
 * XREFs of ?_ShadingWinEventProc@ShadingEngine@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x18023ADC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_SetTopMost@ShadingEngine@@AEAAXPEAUHWND__@@@Z @ 0x18023ACC4 (-_SetTopMost@ShadingEngine@@AEAAXPEAUHWND__@@@Z.c)
 */

void __fastcall ShadingEngine::_ShadingWinEventProc(
        HWINEVENTHOOK__ *__formal,
        unsigned int eventId,
        HWND__ *hwndSource,
        int a4)
{
  ShadingEngine *v4; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(ShadingEngine **)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL);
  if ( !v4 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x148u,
      "shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp");
    __debugbreak();
  }
  if ( eventId == 3 )
    ShadingEngine::_SetTopMost(v4, hwndSource);
}
