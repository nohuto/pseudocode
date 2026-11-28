/*
 * XREFs of sub_18038C360 @ 0x18038C360
 * Callers:
 *     sub_18038C8F0 @ 0x18038C8F0 (sub_18038C8F0.c)
 *     sub_18041CFE4 @ 0x18041CFE4 (sub_18041CFE4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800F6D64 @ 0x1800F6D64 (sub_1800F6D64.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 *__fastcall sub_18038C360(__int64 *a1, IUnknown *a2)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  sub_18001D3AC((__int64 *)&ppvOut);
  IUnknown_QueryService(a2, &SID_STopLevelBrowser, &stru_1805FEEE0, &ppvOut);
  sub_1800F6D64(a1);
  sub_18001D3AC((__int64 *)&ppvOut);
  return a1;
}
