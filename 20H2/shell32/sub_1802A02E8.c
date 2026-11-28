/*
 * XREFs of sub_1802A02E8 @ 0x1802A02E8
 * Callers:
 *     sub_1802A0148 @ 0x1802A0148 (sub_1802A0148.c)
 * Callees:
 *     sub_18029C2B8 @ 0x18029C2B8 (sub_18029C2B8.c)
 *     sub_18029FF50 @ 0x18029FF50 (sub_18029FF50.c)
 */

__int64 __fastcall sub_1802A02E8(__int64 a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  char v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = sub_18029C2B8(&v7);
  v3 = 0LL;
  if ( &v8 != (char *)v2 )
  {
    v3 = *v2;
    *v2 = 0LL;
  }
  v4 = *(_QWORD *)(a1 + 248);
  *(_QWORD *)(a1 + 248) = v3;
  if ( v4 )
    sub_18029FF50(v4);
  v5 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    sub_18029FF50(v5);
  }
  return *(_QWORD *)(a1 + 248) == 0LL ? 0x8007000E : 0;
}
