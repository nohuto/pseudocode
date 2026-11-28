/*
 * XREFs of ?OnInput@CMetadataElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18037C4A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_FireInteractionEvent@CMetadataElement@@AEAAXW4REASON@MetadataInteractionEvent@@PEAG@Z @ 0x18037C760 (-_FireInteractionEvent@CMetadataElement@@AEAAXW4REASON@MetadataInteractionEvent@@PEAG@Z.c)
 *     ?GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z @ 0x18038727C (-GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z.c)
 */

void __fastcall CMetadataElement::OnInput(CMetadataElement *this, struct DirectUI::InputEvent *a2)
{
  CDisplayElement *v4; // rcx
  RECT rc; // [rsp+20h] [rbp-28h] BYREF

  if ( !*((_QWORD *)a2 + 2) )
  {
    v4 = (CDisplayElement *)*((_QWORD *)this + 31);
    if ( v4 )
    {
      CDisplayElement::GetHotZone(v4, (int)a2, &rc);
      if ( PtInRect(&rc, *(POINT *)((char *)a2 + 32)) )
        CMetadataElement::_FireInteractionEvent(this, 5LL, 0LL);
    }
  }
  DirectUI::Element::OnInput(this, a2);
}
