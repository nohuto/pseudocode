/*
 * XREFs of sub_18012AF8C @ 0x18012AF8C
 * Callers:
 *     sub_18012A96C @ 0x18012A96C (sub_18012A96C.c)
 *     sub_18012B010 @ 0x18012B010 (sub_18012B010.c)
 *     sub_18012B5C0 @ 0x18012B5C0 (sub_18012B5C0.c)
 *     sub_18012B6CC @ 0x18012B6CC (sub_18012B6CC.c)
 *     sub_18012C3E0 @ 0x18012C3E0 (sub_18012C3E0.c)
 * Callees:
 *     sub_180047E44 @ 0x180047E44 (sub_180047E44.c)
 *     sub_1800CDE94 @ 0x1800CDE94 (sub_1800CDE94.c)
 */

RTL_SRWLOCK **__fastcall sub_18012AF8C(__int64 a1, RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK *v2; // rcx
  RTL_SRWLOCK *v4; // rcx
  RTL_SRWLOCK **v5; // rax
  int v6; // edx
  int v7; // edi
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(RTL_SRWLOCK **)(a1 + 304);
  if ( v2 )
  {
    sub_1800CDE94(v2 + 31, &v9);
    v4 = v9;
    v5 = &v9;
    v6 = 0;
    v7 = 1;
  }
  else
  {
    v4 = 0LL;
    v5 = &v10;
    v7 = 0;
    v6 = 2;
  }
  *v5 = 0LL;
  *a2 = v4;
  if ( v6 )
    sub_180047E44(&v10);
  if ( v7 )
    sub_180047E44(&v9);
  return a2;
}
