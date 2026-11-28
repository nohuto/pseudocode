/*
 * XREFs of sub_1800CF374 @ 0x1800CF374
 * Callers:
 *     sub_1800CF344 @ 0x1800CF344 (sub_1800CF344.c)
 *     sub_1803A5230 @ 0x1803A5230 (sub_1803A5230.c)
 * Callees:
 *     sub_1800CF434 @ 0x1800CF434 (sub_1800CF434.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 */

__int64 __fastcall sub_1800CF374(unsigned int *a1, unsigned __int8 a2, char a3)
{
  unsigned int v4; // r8d
  int v5; // ebx
  int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v4 = *a1;
  v5 = (int)a1;
  v6 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v8 = *(_QWORD *)sub_1800CF434(a1, &v8);
    v4 = v8;
  }
  v10 = 0;
  v9 = 2;
  return sub_18011D9F8(v5 + 8, 17512854, (v4 >> 8) & 1, (v4 >> 9) & 1, (__int64)&v9, v6, a3, 1LL);
}
