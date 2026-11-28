/*
 * XREFs of sub_180480890 @ 0x180480890
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048171C @ 0x18048171C (sub_18048171C.c)
 */

__int64 __fastcall sub_180480890(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _WORD *a5, unsigned int a6)
{
  int v9; // r14d

  v9 = a1;
  if ( ((a4 & 0x4000) != 0 || a4 == 0x8000) && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 168LL))(a1) )
    return sub_18048171C(v9, a2, a3, a4, (__int64)a5, a6);
  else
    return SHELL32_757(a2, a3, a4, a5, a6);
}
