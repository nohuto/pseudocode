/*
 * XREFs of sub_1801E2858 @ 0x1801E2858
 * Callers:
 *     sub_1801EF0D0 @ 0x1801EF0D0 (sub_1801EF0D0.c)
 *     sub_1801F39B0 @ 0x1801F39B0 (sub_1801F39B0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1801E2858(__int64 a1, __int64 *a2)
{
  void (__fastcall *v4)(__int64, const IID *, __int64 *); // rbx

  *a2 = 0LL;
  v4 = *(void (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 32LL);
  sub_18001D3AC(a2);
  v4(a1, &stru_1805FEEE0, a2);
  return a2;
}
