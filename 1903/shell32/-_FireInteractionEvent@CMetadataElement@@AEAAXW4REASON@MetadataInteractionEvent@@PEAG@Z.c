/*
 * XREFs of ?_FireInteractionEvent@CMetadataElement@@AEAAXW4REASON@MetadataInteractionEvent@@PEAG@Z @ 0x1803E72E8
 * Callers:
 *     ?OnEvent@CMetadataElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803E6F40 (-OnEvent@CMetadataElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@CMetadataElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803E6FD0 (-OnInput@CMetadataElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall CMetadataElement::_FireInteractionEvent(DirectUI::Element *a1, int a2, __int64 a3)
{
  _QWORD v3[4]; // [rsp+20h] [rbp-48h] BYREF
  int v4; // [rsp+40h] [rbp-28h]
  __int64 v5; // [rsp+48h] [rbp-20h]

  if ( !*((_BYTE *)a1 + 269) )
  {
    v3[1] = CMetadataElement::MetadataInteraction;
    v3[0] = a1;
    v4 = a2;
    v5 = a3;
    DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v3, 1, 0);
  }
}
