/*
 * XREFs of ?_DisplayUpdated@ShadingEngine@@AEAAXXZ @ 0x18023A66C
 * Callers:
 *     ?_ShadingWndProc@ShadingEngine@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18023AE20 (-_ShadingWndProc@ShadingEngine@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ShadingEngine::_DisplayUpdated(ShadingEngine *this)
{
  int cy; // eax

  this->m_screenTop = GetSystemMetrics(77);
  this->m_screenLeft = GetSystemMetrics(76);
  this->m_screenWidth = GetSystemMetrics(78);
  cy = GetSystemMetrics(79);
  this->m_screenHeight = cy;
  SetWindowPos(
    this->m_hoverWHnd.m_ptr,
    HWND_MESSAGE|0x2LL,
    this->m_screenLeft,
    this->m_screenTop,
    this->m_screenWidth,
    cy,
    0);
  InvalidateRect(this->m_hoverWHnd.m_ptr, 0LL, 1);
}
