/*
 * XREFs of sub_1801F0DC0 @ 0x1801F0DC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801F0DC0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rsi

  *a3 = 0LL;
  v3 = a1 + 824;
  *a3 = *(_QWORD *)(a1 + 816);
  sub_180071A98((__int64 *)(a1 + 824));
  *(_QWORD *)(a1 + 816) = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    (**(void (__fastcall ***)(__int64, void *, __int64))a2)(a2, &unk_1805FCE68, v3);
  }
  return 0LL;
}
