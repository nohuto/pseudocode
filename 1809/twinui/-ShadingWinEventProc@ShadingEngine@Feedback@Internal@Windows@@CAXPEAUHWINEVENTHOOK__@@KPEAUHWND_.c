/*
 * XREFs of ?ShadingWinEventProc@ShadingEngine@Feedback@Internal@Windows@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x1802266E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800EEDB8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?SetTopMost@ShadingEngine@Feedback@Internal@Windows@@AEAAXPEAUHWND__@@@Z @ 0x180226604 (-SetTopMost@ShadingEngine@Feedback@Internal@Windows@@AEAAXPEAUHWND__@@@Z.c)
 */

void __fastcall Windows::Internal::Feedback::ShadingEngine::ShadingWinEventProc(HWINEVENTHOOK a1, int a2, HWND a3)
{
  Windows::Internal::Feedback::ShadingEngine *v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(Windows::Internal::Feedback::ShadingEngine **)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                        + (unsigned int)tls_index)
                                                      + 16LL);
  if ( !v3 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      488LL,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
      (const char *)0x10);
    __debugbreak();
  }
  if ( a2 == 3 )
    Windows::Internal::Feedback::ShadingEngine::SetTopMost(v3, a3);
}
