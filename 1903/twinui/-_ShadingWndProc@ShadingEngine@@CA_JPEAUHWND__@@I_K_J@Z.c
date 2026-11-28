/*
 * XREFs of ?_ShadingWndProc@ShadingEngine@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18023AE20
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_DisplayUpdated@ShadingEngine@@AEAAXXZ @ 0x18023A66C (-_DisplayUpdated@ShadingEngine@@AEAAXXZ.c)
 *     ?_Paint@ShadingEngine@@AEAAXPEAUHWND__@@@Z @ 0x18023A7DC (-_Paint@ShadingEngine@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_ResizeTarget@ShadingEngine@@AEAAXII@Z @ 0x18023AB64 (-_ResizeTarget@ShadingEngine@@AEAAXII@Z.c)
 */

LRESULT __fastcall ShadingEngine::_ShadingWndProc(HWND wHandle, UINT message, tagPAINTSTRUCT *wParam, LPARAM lParam)
{
  ShadingEngine *v5; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v5 = *(ShadingEngine **)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL);
  if ( !v5 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x12Du,
      "shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp");
    __debugbreak();
  }
  switch ( message )
  {
    case 5u:
      ShadingEngine::_ResizeTarget(v5, (unsigned __int16)lParam, WORD1(lParam));
      break;
    case 0xFu:
      ShadingEngine::_Paint(v5, wHandle, wParam);
      break;
    case 0x7Eu:
    case 0x2E0u:
      ShadingEngine::_DisplayUpdated(v5);
      break;
    default:
      return DefWindowProcW(wHandle, message, (WPARAM)wParam, lParam);
  }
  return 0LL;
}
