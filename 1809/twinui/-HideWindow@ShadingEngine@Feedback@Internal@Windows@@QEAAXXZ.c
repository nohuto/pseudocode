/*
 * XREFs of ?HideWindow@ShadingEngine@Feedback@Internal@Windows@@QEAAXXZ @ 0x180225C5C
 * Callers:
 *     ?_ProcessClickEvent@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJAEBUtagPOINT@@@Z @ 0x18021F4C0 (-_ProcessClickEvent@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJAEBUtagPOINT@@@.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180166C50 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Windows::Internal::Feedback::ShadingEngine::HideWindow(
        Windows::Internal::Feedback::ShadingEngine *this)
{
  char v2; // bl
  HWND v3; // rcx
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  v3 = (HWND)*((_QWORD *)this + 3);
  if ( v3 )
  {
    if ( !ShowWindowAsync(v3, 0) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x1FB,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
        v4);
      v2 = 1;
    }
    *(_BYTE *)this = v2;
  }
}
