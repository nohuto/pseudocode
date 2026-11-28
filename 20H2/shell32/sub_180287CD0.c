/*
 * XREFs of sub_180287CD0 @ 0x180287CD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180287CD0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64))
{
  __int64 v2; // rsi
  unsigned int v4; // ebx

  v2 = a1 + 80;
  v4 = 0;
  sub_180071A98((__int64 *)(a1 + 80));
  if ( a2 )
    return (unsigned int)(**a2)(a2, &unk_1805FCE68, v2);
  return v4;
}
