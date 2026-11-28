/*
 * XREFs of sub_18000BBD8 @ 0x18000BBD8
 * Callers:
 *     sub_18000BB64 @ 0x18000BB64 (sub_18000BB64.c)
 *     sub_180017568 @ 0x180017568 (sub_180017568.c)
 *     sub_180127148 @ 0x180127148 (sub_180127148.c)
 * Callees:
 *     sub_18001C12C @ 0x18001C12C (sub_18001C12C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 */

__int64 __fastcall sub_18000BBD8(_DWORD *a1, unsigned __int8 a2)
{
  __int64 v2; // r8
  int v3; // ebx
  int v4; // edi
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h] BYREF
  char v8; // [rsp+4Ch] [rbp-1Ch]

  LODWORD(v2) = *a1;
  v3 = (int)a1;
  v4 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v2 = *(_QWORD *)sub_18001C12C(a1, &v6);
    v6 = v2;
  }
  v7 = 0;
  v8 = 3;
  return sub_18011D9F8(
           v3 + 8,
           21667666,
           ((unsigned int)v2 >> 8) & 1,
           ((unsigned int)v2 >> 9) & 1,
           (__int64)&v7,
           v4,
           3,
           1LL);
}
