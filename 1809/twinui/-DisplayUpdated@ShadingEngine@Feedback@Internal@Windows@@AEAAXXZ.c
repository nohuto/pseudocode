/*
 * XREFs of ?DisplayUpdated@ShadingEngine@Feedback@Internal@Windows@@AEAAXXZ @ 0x180225994
 * Callers:
 *     ?ShadingWndProc@ShadingEngine@Feedback@Internal@Windows@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180226740 (-ShadingWndProc@ShadingEngine@Feedback@Internal@Windows@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::Feedback::ShadingEngine::DisplayUpdated(
        Windows::Internal::Feedback::ShadingEngine *this)
{
  int cy; // eax
  HWND v3; // rcx

  *((_DWORD *)this + 29) = GetSystemMetrics(77);
  *((_DWORD *)this + 28) = GetSystemMetrics(76);
  *((_DWORD *)this + 26) = GetSystemMetrics(78);
  cy = GetSystemMetrics(79);
  v3 = (HWND)*((_QWORD *)this + 3);
  *((_DWORD *)this + 27) = cy;
  if ( v3 )
  {
    SetWindowPos(v3, HWND_MESSAGE|0x2LL, *((_DWORD *)this + 28), *((_DWORD *)this + 29), *((_DWORD *)this + 26), cy, 0);
    InvalidateRect(*((HWND *)this + 3), 0LL, 1);
  }
}
