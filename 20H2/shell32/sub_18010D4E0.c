/*
 * XREFs of sub_18010D4E0 @ 0x18010D4E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008B370 @ 0x18008B370 (sub_18008B370.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_18010D4E0(DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  ULONG_PTR ulCookie; // [rsp+20h] [rbp-18h] BYREF

  ulCookie = 0LL;
  sub_18008B370(&ulCookie);
  DirectUI::Element::OnHosted(a1, a2);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
}
