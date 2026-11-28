/*
 * XREFs of ?_DisplayUpdated@ShadingEngine@@AEAAXXZ @ 0x1802392FC
 * Callers:
 *     ?_ShadingWndProc@ShadingEngine@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180239AB0 (-_ShadingWndProc@ShadingEngine@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ShadingEngine::_DisplayUpdated(ShadingEngine *this)
{
  int cy; // eax

  *((_DWORD *)this + 23) = GetSystemMetrics(77);
  *((_DWORD *)this + 22) = GetSystemMetrics(76);
  *((_DWORD *)this + 20) = GetSystemMetrics(78);
  cy = GetSystemMetrics(79);
  *((_DWORD *)this + 21) = cy;
  SetWindowPos(
    *((HWND *)this + 3),
    HWND_MESSAGE|0x2LL,
    *((_DWORD *)this + 22),
    *((_DWORD *)this + 23),
    *((_DWORD *)this + 20),
    cy,
    0);
  InvalidateRect(*((HWND *)this + 3), 0LL, 1);
}
