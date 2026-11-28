/*
 * XREFs of ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z @ 0x1802A43B8
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18002850C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _IsUnmaximizeAppEnabled @ 0x1802A5824 (_IsUnmaximizeAppEnabled.c)
 */

char __fastcall CKeyboardOcclusionMitigation::KeyboardState::NeedsToAvoidKeyboard(
        CKeyboardOcclusionMitigation::KeyboardState *this,
        const tagRECT *prc)
{
  char v4; // bl
  tagRECT rc; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  if ( MonitorFromRect(prc, 0) == this->_hmon
    && IntersectRect(&rc, prc, &this->_rc)
    && (IsUnmaximizeAppEnabled()
     || prc->left > this->_rcWork.left
     || prc->right < this->_rcWork.right
     || prc->top > this->_rcWork.top
     || prc->bottom < this->_rcWork.bottom) )
  {
    return 1;
  }
  return v4;
}
