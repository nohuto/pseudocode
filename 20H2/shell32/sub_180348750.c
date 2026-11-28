/*
 * XREFs of sub_180348750 @ 0x180348750
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18034BD3C @ 0x18034BD3C (sub_18034BD3C.c)
 *     sub_18034C36C @ 0x18034C36C (sub_18034C36C.c)
 *     sub_18034CA50 @ 0x18034CA50 (sub_18034CA50.c)
 */

__int64 __fastcall sub_180348750(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v7[8]; // [rsp+38h] [rbp-20h] BYREF

  v4 = sub_18034CA50(1, *(_QWORD *)(a1 + 16), 0, (unsigned int)v7, (__int64)&pv);
  if ( v4 >= 0 )
  {
    v4 = sub_18034C36C(a1, 1LL, v7, a2);
    if ( v4 >= 0 )
      sub_18034BD3C(pv, *a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
