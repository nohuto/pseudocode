/*
 * XREFs of ?ShadingWndProc@ShadingEngine@Feedback@Internal@Windows@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180226740
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800EEDB8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?DisplayUpdated@ShadingEngine@Feedback@Internal@Windows@@AEAAXXZ @ 0x180225994 (-DisplayUpdated@ShadingEngine@Feedback@Internal@Windows@@AEAAXXZ.c)
 *     ?Paint@ShadingEngine@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@@Z @ 0x180226364 (-Paint@ShadingEngine@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@@Z.c)
 *     ?ResizeTarget@ShadingEngine@Feedback@Internal@Windows@@AEAAXII@Z @ 0x1802265B4 (-ResizeTarget@ShadingEngine@Feedback@Internal@Windows@@AEAAXII@Z.c)
 */

LRESULT __fastcall Windows::Internal::Feedback::ShadingEngine::ShadingWndProc(
        HWND hWnd,
        UINT a2,
        WPARAM a3,
        const char *a4)
{
  Windows::Internal::Feedback::ShadingEngine *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = *(Windows::Internal::Feedback::ShadingEngine **)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                        + (unsigned int)tls_index)
                                                      + 16LL);
  if ( !v5 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      451LL,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
      a4);
    __debugbreak();
  }
  switch ( a2 )
  {
    case 5u:
      Windows::Internal::Feedback::ShadingEngine::ResizeTarget(v5, (unsigned __int16)a4, WORD1(a4));
      break;
    case 0xFu:
      Windows::Internal::Feedback::ShadingEngine::Paint(v5, hWnd);
      break;
    case 0x7Eu:
    case 0x2E0u:
      Windows::Internal::Feedback::ShadingEngine::DisplayUpdated(v5);
      break;
    default:
      return DefWindowProcW(hWnd, a2, a3, (LPARAM)a4);
  }
  return 0LL;
}
