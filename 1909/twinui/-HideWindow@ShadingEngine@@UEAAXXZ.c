/*
 * XREFs of ?HideWindow@ShadingEngine@@UEAAXXZ @ 0x1802392C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180181998 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall ShadingEngine::HideWindow(HWND *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !ShowWindowAsync(this[3], 0) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x8A,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
      v1);
}
