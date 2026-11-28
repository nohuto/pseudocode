/*
 * XREFs of sub_1802B156C @ 0x1802B156C
 * Callers:
 *     sub_1802B17D8 @ 0x1802B17D8 (sub_1802B17D8.c)
 *     sub_1802B5790 @ 0x1802B5790 (sub_1802B5790.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18055A8A0 @ 0x18055A8A0 (sub_18055A8A0.c)
 *     sub_18055AA1C @ 0x18055AA1C (sub_18055AA1C.c)
 */

__int64 __fastcall sub_1802B156C(__int64 a1, __int64 (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rdi
  unsigned int v7; // ebx

  v5 = sub_18055A8A0(a1);
  v6 = v5;
  if ( v5 )
  {
    v7 = a2(v5, a3);
    if ( !v7 )
      sub_18055AA1C(v6);
  }
  else
  {
    return 0;
  }
  return v7;
}
