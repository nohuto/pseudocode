/*
 * XREFs of sub_180427810 @ 0x180427810
 * Callers:
 *     sub_180427420 @ 0x180427420 (sub_180427420.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18055B45C @ 0x18055B45C (sub_18055B45C.c)
 */

__int64 __fastcall sub_180427810(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  unsigned int v6; // r14d
  _DWORD v8[40]; // [rsp+20h] [rbp-79h] BYREF
  unsigned int v9; // [rsp+C0h] [rbp+27h] BYREF

  v6 = 7;
  memset(v8, 0, sizeof(v8));
  *(_QWORD *)&v8[3] = hInstance;
  *(_QWORD *)&v8[11] = a3;
  *(_QWORD *)&v8[1] = a2;
  *(_QWORD *)&v8[35] = sub_180428190;
  v8[0] = 160;
  v8[5] = 1;
  v8[6] = 6;
  *(_QWORD *)&v8[7] = 50112LL;
  *(_QWORD *)&v8[13] = 50134LL;
  *(_QWORD *)&v8[37] = a1;
  if ( (int)sub_18055B45C(v8, &v9, 0LL, 0LL) >= 0 )
    return v9;
  return v6;
}
