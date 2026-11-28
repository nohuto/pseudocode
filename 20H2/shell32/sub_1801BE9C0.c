/*
 * XREFs of sub_1801BE9C0 @ 0x1801BE9C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801BE9C0(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall ***v6)(_QWORD, __int64, __int64); // rax

  v6 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64))sub_1800A7B40(*(int **)(a1 + 64), a2);
  if ( v6 )
    return (**v6)(v6, a3, a4);
  else
    return 2147500037LL;
}
