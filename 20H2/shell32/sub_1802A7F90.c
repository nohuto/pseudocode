/*
 * XREFs of sub_1802A7F90 @ 0x1802A7F90
 * Callers:
 *     sub_1802A9154 @ 0x1802A9154 (sub_1802A9154.c)
 *     sub_18046267C @ 0x18046267C (sub_18046267C.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_1802A7F90(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v2 = *a1;
    }
    v6 = v2;
    *a1 = a2;
    sub_18001DEC0(&v6);
  }
  return a1;
}
