/*
 * XREFs of sub_1804BB954 @ 0x1804BB954
 * Callers:
 *     sub_1804BB9D8 @ 0x1804BB9D8 (sub_1804BB9D8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802689C4 @ 0x1802689C4 (sub_1802689C4.c)
 *     sub_1804E3E8C @ 0x1804E3E8C (sub_1804E3E8C.c)
 */

_BOOL8 __fastcall sub_1804BB954(HCONV a1)
{
  HWND hwndPartner; // rbx
  struct tagCONVINFO pConvInfo; // [rsp+20h] [rbp-A8h] BYREF

  pConvInfo.hwndPartner = 0LL;
  pConvInfo.cb = 144;
  DdeQueryConvInfo(a1, 0xFFFFFFFF, &pConvInfo);
  hwndPartner = pConvInfo.hwndPartner;
  return pConvInfo.hwndPartner && !(unsigned int)sub_1804E3E8C(pConvInfo.hwndPartner) && sub_1802689C4(hwndPartner);
}
