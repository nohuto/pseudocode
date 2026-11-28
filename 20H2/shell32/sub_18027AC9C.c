/*
 * XREFs of sub_18027AC9C @ 0x18027AC9C
 * Callers:
 *     sub_1802795A0 @ 0x1802795A0 (sub_1802795A0.c)
 *     sub_1803C5228 @ 0x1803C5228 (sub_1803C5228.c)
 * Callees:
 *     sub_1800171CC @ 0x1800171CC (sub_1800171CC.c)
 *     sub_18004C1A0 @ 0x18004C1A0 (sub_18004C1A0.c)
 *     sub_18004F910 @ 0x18004F910 (sub_18004F910.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18027AC9C(__int64 a1, unsigned int a2, unsigned __int16 *a3, _QWORD *a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rax
  unsigned int v8; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-38h] BYREF
  __int64 v10; // [rsp+30h] [rbp-30h]
  __int64 v11; // [rsp+38h] [rbp-28h]
  __int64 v12; // [rsp+40h] [rbp-20h]
  void *v13; // [rsp+48h] [rbp-18h] BYREF

  v8 = a2;
  v5 = -2147467259;
  v6 = sub_18004C1A0(a1, a3, (int *)&v8);
  if ( v6 )
  {
    v13 = 0LL;
    v12 = 0LL;
    v9 = v8;
    v10 = v6;
    v11 = v6 + 40;
    v5 = sub_18004F910(&v9, a4);
    sub_1800171CC(&v13);
    if ( v13 )
      sub_1800171CC(&v13);
  }
  return v5;
}
