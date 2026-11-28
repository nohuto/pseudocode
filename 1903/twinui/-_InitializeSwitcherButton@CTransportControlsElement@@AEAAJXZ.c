/*
 * XREFs of ?_InitializeSwitcherButton@CTransportControlsElement@@AEAAJXZ @ 0x180408B84
 * Callers:
 *     ?Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z @ 0x180407BA4 (-Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTransportControlsElement::_InitializeSwitcherButton(CTransportControlsElement *this)
{
  HRESULT result; // eax
  bool v2; // zf
  DirectUI::TouchButton *peButtonSwitch; // rcx
  wchar_t *v4; // rdx
  wchar_t szRightGlyph[2]; // [rsp+30h] [rbp+8h] BYREF
  wchar_t szLeftGlyph[2]; // [rsp+38h] [rbp+10h] BYREF

  result = -2147019873;
  if ( this->_peButtonSwitch )
  {
    v2 = !this->_fBidi;
    peButtonSwitch = this->_peButtonSwitch;
    v4 = szRightGlyph;
    if ( !v2 )
      v4 = szLeftGlyph;
    wcscpy(szLeftGlyph, L"");
    wcscpy(szRightGlyph, L"");
    return DirectUI::Element::SetContentString(peButtonSwitch, v4);
  }
  return result;
}
