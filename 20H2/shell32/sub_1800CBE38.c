/*
 * XREFs of sub_1800CBE38 @ 0x1800CBE38
 * Callers:
 *     sub_180018960 @ 0x180018960 (sub_180018960.c)
 *     sub_1800CAFC0 @ 0x1800CAFC0 (sub_1800CAFC0.c)
 *     sub_18042DB70 @ 0x18042DB70 (sub_18042DB70.c)
 *     sub_18042F480 @ 0x18042F480 (sub_18042F480.c)
 * Callees:
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800CBE38(__int64 a1)
{
  void *v2; // rcx

  if ( (*(_DWORD *)(a1 + 856) & 0x200) != 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 880) + 872LL))(*(_QWORD *)(a1 + 880));
  v2 = *(void **)(a1 + 176);
  if ( v2 )
  {
    sub_1800A75B0(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_180432D40, 0LL);
    *(_QWORD *)(a1 + 176) = 0LL;
  }
}
