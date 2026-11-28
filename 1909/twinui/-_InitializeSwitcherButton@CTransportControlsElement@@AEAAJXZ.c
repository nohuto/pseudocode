/*
 * XREFs of ?_InitializeSwitcherButton@CTransportControlsElement@@AEAAJXZ @ 0x18040DD64
 * Callers:
 *     ?Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z @ 0x18040CD84 (-Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CTransportControlsElement::_InitializeSwitcherButton(CTransportControlsElement *this)
{
  int result; // eax
  bool v2; // zf
  DirectUI::Element *v3; // rcx
  int *v4; // rdx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+38h] [rbp+10h] BYREF

  result = -2147019873;
  if ( *((_QWORD *)this + 8) )
  {
    v2 = *((_BYTE *)this + 78) == 0;
    v3 = (DirectUI::Element *)*((_QWORD *)this + 8);
    v4 = &v5;
    if ( !v2 )
      v4 = &v6;
    v6 = 57570;
    v5 = 57571;
    return DirectUI::Element::SetContentString(v3, (const unsigned __int16 *)v4);
  }
  return result;
}
