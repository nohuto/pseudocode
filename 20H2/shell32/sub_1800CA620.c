/*
 * XREFs of sub_1800CA620 @ 0x1800CA620
 * Callers:
 *     sub_18008A1D0 @ 0x18008A1D0 (sub_18008A1D0.c)
 *     sub_1800C5D70 @ 0x1800C5D70 (sub_1800C5D70.c)
 * Callees:
 *     sub_1800CA678 @ 0x1800CA678 (sub_1800CA678.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800CA620(__int64 a1)
{
  __int64 v1; // rdi
  void (__fastcall *v2)(__int64, __int64, _QWORD, _QWORD); // rbx
  unsigned int v3; // eax

  if ( (*(_DWORD *)(a1 + 1000) & 0x2000000) == 0 )
  {
    v1 = *(_QWORD *)(a1 + 880);
    v2 = *(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v1 + 648LL);
    v3 = sub_1800CA678();
    v2(v1, 6144LL, v3, 0LL);
  }
}
