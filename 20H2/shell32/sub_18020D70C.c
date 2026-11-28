/*
 * XREFs of sub_18020D70C @ 0x18020D70C
 * Callers:
 *     sub_18020A694 @ 0x18020A694 (sub_18020A694.c)
 *     sub_18020AE68 @ 0x18020AE68 (sub_18020AE68.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020D70C(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rax

  v6 = sub_1800A0920(*(_QWORD *)(a1 + 1184), a2);
  if ( v6 )
    return (***(__int64 (__fastcall ****)(_QWORD, __int64, __int64))(v6 + 24))(*(_QWORD *)(v6 + 24), a3, a4);
  else
    return 2147500037LL;
}
