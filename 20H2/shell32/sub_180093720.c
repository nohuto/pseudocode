/*
 * XREFs of sub_180093720 @ 0x180093720
 * Callers:
 *     sub_1800672C0 @ 0x1800672C0 (sub_1800672C0.c)
 *     sub_180093928 @ 0x180093928 (sub_180093928.c)
 *     sub_1800CB990 @ 0x1800CB990 (sub_1800CB990.c)
 *     sub_1805834E0 @ 0x1805834E0 (sub_1805834E0.c)
 *     sub_180583A5C @ 0x180583A5C (sub_180583A5C.c)
 * Callees:
 *     sub_18009262C @ 0x18009262C (sub_18009262C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 */

__int64 __fastcall sub_180093720(volatile signed __int32 *a1, unsigned __int8 a2)
{
  volatile unsigned __int32 v2; // r8d
  int v3; // edi
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h] BYREF
  char v8; // [rsp+4Ch] [rbp-1Ch]

  v2 = *a1;
  v3 = a2;
  v4 = (int)a1;
  if ( (*a1 & 2) == 0 )
  {
    v6 = *(_QWORD *)sub_18009262C(a1, (signed __int32 *)&v6);
    v2 = v6;
  }
  v7 = 2;
  v8 = 3;
  return sub_18011D9F8(v4 + 8, 20670392, (v2 >> 8) & 1, (v2 >> 9) & 1, (__int64)&v7, v3, 3, 1LL);
}
