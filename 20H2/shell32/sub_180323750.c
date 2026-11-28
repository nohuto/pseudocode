/*
 * XREFs of sub_180323750 @ 0x180323750
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B0808 @ 0x1800B0808 (sub_1800B0808.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180323750(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v5; // ebx
  int v6; // ecx

  v5 = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 96) + 56LL))(*(_QWORD *)(a1 + 96)) )
  {
    v6 = 1;
  }
  else
  {
    v6 = 0;
    v5 = 2;
  }
  sub_1800B0808(v6);
  *a4 = v5;
  return 0LL;
}
