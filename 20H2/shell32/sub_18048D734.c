/*
 * XREFs of sub_18048D734 @ 0x18048D734
 * Callers:
 *     sub_18048E964 @ 0x18048E964 (sub_18048E964.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18055B45C @ 0x18055B45C (sub_18055B45C.c)
 */

__int64 __fastcall sub_18048D734(__int64 a1)
{
  __int64 result; // rax
  _QWORD v3[20]; // [rsp+20h] [rbp-69h] BYREF
  int v4; // [rsp+C0h] [rbp+37h] BYREF
  int v5; // [rsp+C4h] [rbp+3Bh] BYREF
  int v6; // [rsp+C8h] [rbp+3Fh] BYREF
  __int64 v7; // [rsp+CCh] [rbp+43h]

  v4 = 0;
  v5 = 0;
  v6 = 1;
  v7 = 50198LL;
  memset(v3, 0, sizeof(v3));
  *(_QWORD *)((char *)&v3[1] + 4) = hInstance;
  LODWORD(v3[0]) = 160;
  v3[8] = &v6;
  LODWORD(v3[3]) = 8;
  *(_QWORD *)((char *)&v3[17] + 4) = sub_180350B10;
  HIDWORD(v3[2]) = 4096;
  *(_QWORD *)((char *)&v3[4] + 4) = 65534LL;
  *(_QWORD *)((char *)&v3[3] + 4) = 50199LL;
  *(_QWORD *)((char *)&v3[5] + 4) = 50200LL;
  *(_QWORD *)((char *)&v3[6] + 4) = 50201LL;
  HIDWORD(v3[7]) = 1;
  *(_QWORD *)((char *)v3 + 4) = a1;
  result = sub_18055B45C(v3, &v4, &v5, 0LL);
  if ( (int)result >= 0 )
    return v4 != 1;
  return result;
}
