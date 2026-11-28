/*
 * XREFs of ?HideWindow@ShadingEngine@@UEAAXXZ @ 0x18023A630
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall ShadingEngine::HideWindow(ShadingEngine *this)
{
  const char *v1; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !ShowWindowAsync(this->m_hoverWHnd.m_ptr, 0) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      0x8Au,
      "shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
      v1);
}
