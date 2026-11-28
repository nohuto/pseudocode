/*
 * XREFs of sub_18024E744 @ 0x18024E744
 * Callers:
 *     sub_18024D110 @ 0x18024D110 (sub_18024D110.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180246988 @ 0x180246988 (sub_180246988.c)
 *     sub_18024D54C @ 0x18024D54C (sub_18024D54C.c)
 */

__int64 __fastcall sub_18024E744(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = sub_180246988(*(IUnknown **)(a1 + 16), &pv);
  if ( v4 >= 0 )
  {
    v4 = sub_18024D54C(*(const WCHAR **)(a1 + 72), (__int64)pv, a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
