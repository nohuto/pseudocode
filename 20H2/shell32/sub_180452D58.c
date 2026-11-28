/*
 * XREFs of sub_180452D58 @ 0x180452D58
 * Callers:
 *     sub_18030EBD0 @ 0x18030EBD0 (sub_18030EBD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180452A00 @ 0x180452A00 (sub_180452A00.c)
 *     sub_180453DE4 @ 0x180453DE4 (sub_180453DE4.c)
 */

void __fastcall sub_180452D58(__int64 a1, int a2)
{
  unsigned int *v3; // rbx
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)a1 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 100LL) = a2;
    v3 = *(unsigned int **)(a1 + 8);
    *(_QWORD *)(a1 + 8) = 0LL;
    v4 = v3;
    sub_180453DE4(a1);
    (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 24) + 16LL))(
      *(_QWORD *)(a1 + 24),
      *v3,
      v3 + 20);
    sub_180452A00(&v4);
  }
}
