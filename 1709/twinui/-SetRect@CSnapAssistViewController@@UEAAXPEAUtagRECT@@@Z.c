/*
 * XREFs of ?SetRect@CSnapAssistViewController@@UEAAXPEAUtagRECT@@@Z @ 0x1800B9C80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall CSnapAssistViewController::SetRect(CSnapAssistViewController *this, tagRECT *rc)
{
  *(tagRECT *)&this->gap20 = *rc;
}
