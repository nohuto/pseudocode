/*
 * XREFs of sub_180492550 @ 0x180492550
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180492550(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi

  v4 = -2147024809;
  v5 = sub_1800A7B40(*(int **)(a1 + 56), a2);
  if ( v5 )
  {
    sub_1800A6310(*(_QWORD *)(a1 + 56), a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    return 0;
  }
  return v4;
}
