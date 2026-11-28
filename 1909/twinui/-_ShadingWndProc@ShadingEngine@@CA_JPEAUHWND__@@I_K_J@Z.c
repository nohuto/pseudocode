/*
 * XREFs of ?_ShadingWndProc@ShadingEngine@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180239AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801113D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_DisplayUpdated@ShadingEngine@@AEAAXXZ @ 0x1802392FC (-_DisplayUpdated@ShadingEngine@@AEAAXXZ.c)
 *     ?_Paint@ShadingEngine@@AEAAXPEAUHWND__@@@Z @ 0x18023946C (-_Paint@ShadingEngine@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_ResizeTarget@ShadingEngine@@AEAAXII@Z @ 0x1802397F4 (-_ResizeTarget@ShadingEngine@@AEAAXII@Z.c)
 */

LRESULT __fastcall ShadingEngine::_ShadingWndProc(HWND a1, UINT a2, WPARAM a3, const char *a4)
{
  ShadingEngine *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = *(ShadingEngine **)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL);
  if ( !v5 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x12D,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
      a4);
    __debugbreak();
  }
  switch ( a2 )
  {
    case 5u:
      ShadingEngine::_ResizeTarget(v5, (unsigned __int16)a4, WORD1(a4));
      break;
    case 0xFu:
      ShadingEngine::_Paint(v5, a1);
      break;
    case 0x7Eu:
    case 0x2E0u:
      ShadingEngine::_DisplayUpdated(v5);
      break;
    default:
      return DefWindowProcW(a1, a2, a3, (LPARAM)a4);
  }
  return 0LL;
}
