/*
 * XREFs of sub_1803486B0 @ 0x1803486B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180347C60 @ 0x180347C60 (sub_180347C60.c)
 *     sub_18034BD3C @ 0x18034BD3C (sub_18034BD3C.c)
 *     sub_18034C09C @ 0x18034C09C (sub_18034C09C.c)
 */

__int64 __fastcall sub_1803486B0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-48h]
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v9[8]; // [rsp+38h] [rbp-30h] BYREF

  v5 = sub_180347C60(a1, 1, a2, (int)v9, (__int64)&pv);
  if ( v5 >= 0 )
  {
    v5 = sub_18034C09C(a1, 1LL, v9, a3, v7);
    if ( v5 >= 0 )
      sub_18034BD3C(pv, *a3);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v5;
}
