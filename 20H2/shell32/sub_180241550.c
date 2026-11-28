/*
 * XREFs of sub_180241550 @ 0x180241550
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18023EC54 @ 0x18023EC54 (sub_18023EC54.c)
 *     sub_1802434F0 @ 0x1802434F0 (sub_1802434F0.c)
 */

__int64 __fastcall sub_180241550(__int64 a1, __int64 a2, void **a3)
{
  LONG v4; // edi
  __int64 v5; // rdx
  int v6; // ebx
  int v8; // [rsp+28h] [rbp-850h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-838h] BYREF
  OLECHAR v10[1024]; // [rsp+60h] [rbp-818h] BYREF

  *a3 = 0LL;
  v4 = a2;
  v6 = sub_1802434F0(a1, a2, v10);
  if ( v6 >= 0 )
  {
    pvar.vt = 19;
    pvar.lVal = v4;
    v6 = sub_18023EC54(v10, v5, (__int64)&qword_180602498, 1u, (__int64)&pvar, v8, a3);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v6;
}
