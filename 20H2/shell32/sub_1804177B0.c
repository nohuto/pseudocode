/*
 * XREFs of sub_1804177B0 @ 0x1804177B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008B370 @ 0x18008B370 (sub_18008B370.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1804177B0(DirectUI::HWNDElement *a1, struct DirectUI::Element *a2, unsigned int a3)
{
  ULONG_PTR ulCookie; // [rsp+20h] [rbp-28h] BYREF

  ulCookie = 0LL;
  sub_18008B370(&ulCookie);
  DirectUI::HWNDElement::ActivateTooltip(a1, a2, a3);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
}
