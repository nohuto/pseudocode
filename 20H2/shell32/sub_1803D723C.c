/*
 * XREFs of sub_1803D723C @ 0x1803D723C
 * Callers:
 *     sub_1803D4BC0 @ 0x1803D4BC0 (sub_1803D4BC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18055B45C @ 0x18055B45C (sub_18055B45C.c)
 */

__int64 __fastcall sub_1803D723C(__int64 a1)
{
  __int64 v2; // rax
  _DWORD v4[40]; // [rsp+20h] [rbp-B8h] BYREF

  v4[0] = 160;
  memset(&v4[1], 0, 0x9CuLL);
  v2 = *(_QWORD *)(a1 + 280);
  v4[5] = 0;
  *(_QWORD *)&v4[1] = v2;
  *(_QWORD *)&v4[3] = hInstance;
  *(_QWORD *)&v4[7] = 32915LL;
  *(_QWORD *)&v4[11] = 32923LL;
  *(_QWORD *)&v4[9] = 65534LL;
  *(_QWORD *)&v4[13] = 32924LL;
  return sub_18055B45C(v4, 0LL, 0LL, 0LL);
}
