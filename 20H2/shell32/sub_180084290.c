/*
 * XREFs of sub_180084290 @ 0x180084290
 * Callers:
 *     sub_18002DC90 @ 0x18002DC90 (sub_18002DC90.c)
 *     sub_180046EE4 @ 0x180046EE4 (sub_180046EE4.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_180083FD4 @ 0x180083FD4 (sub_180083FD4.c)
 *     sub_180084240 @ 0x180084240 (sub_180084240.c)
 *     sub_18008F410 @ 0x18008F410 (sub_18008F410.c)
 *     sub_1800924B8 @ 0x1800924B8 (sub_1800924B8.c)
 *     sub_1800943D8 @ 0x1800943D8 (sub_1800943D8.c)
 *     sub_1800B50EC @ 0x1800B50EC (sub_1800B50EC.c)
 *     sub_1800C8CD4 @ 0x1800C8CD4 (sub_1800C8CD4.c)
 *     sub_1800CA358 @ 0x1800CA358 (sub_1800CA358.c)
 *     sub_18010F7EC @ 0x18010F7EC (sub_18010F7EC.c)
 *     sub_18012A0C4 @ 0x18012A0C4 (sub_18012A0C4.c)
 *     sub_1801C60C0 @ 0x1801C60C0 (sub_1801C60C0.c)
 *     sub_1801C7F18 @ 0x1801C7F18 (sub_1801C7F18.c)
 *     sub_1801DCD7C @ 0x1801DCD7C (sub_1801DCD7C.c)
 *     sub_1801DCDD4 @ 0x1801DCDD4 (sub_1801DCDD4.c)
 *     sub_1801E35DC @ 0x1801E35DC (sub_1801E35DC.c)
 *     sub_1801E3634 @ 0x1801E3634 (sub_1801E3634.c)
 *     sub_18021D934 @ 0x18021D934 (sub_18021D934.c)
 *     sub_18023517C @ 0x18023517C (sub_18023517C.c)
 *     sub_180235600 @ 0x180235600 (sub_180235600.c)
 *     sub_18025B7BC @ 0x18025B7BC (sub_18025B7BC.c)
 *     sub_180269F14 @ 0x180269F14 (sub_180269F14.c)
 *     sub_180269F6C @ 0x180269F6C (sub_180269F6C.c)
 *     sub_18026CD00 @ 0x18026CD00 (sub_18026CD00.c)
 *     sub_18028D3FC @ 0x18028D3FC (sub_18028D3FC.c)
 *     sub_1802F5100 @ 0x1802F5100 (sub_1802F5100.c)
 *     sub_1802F6584 @ 0x1802F6584 (sub_1802F6584.c)
 *     sub_180325BFC @ 0x180325BFC (sub_180325BFC.c)
 *     sub_180357838 @ 0x180357838 (sub_180357838.c)
 *     sub_18039A248 @ 0x18039A248 (sub_18039A248.c)
 *     sub_1804002F8 @ 0x1804002F8 (sub_1804002F8.c)
 *     sub_180400710 @ 0x180400710 (sub_180400710.c)
 *     sub_180400850 @ 0x180400850 (sub_180400850.c)
 *     sub_180471C00 @ 0x180471C00 (sub_180471C00.c)
 *     sub_1804F07AC @ 0x1804F07AC (sub_1804F07AC.c)
 *     sub_1804FFBC4 @ 0x1804FFBC4 (sub_1804FFBC4.c)
 *     sub_18057AB84 @ 0x18057AB84 (sub_18057AB84.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180084290(__int64 a1)
{
  void *v2; // rbx
  HANDLE ProcessHeap; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    v2 = *(void **)(a1 + 16);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
    *(_BYTE *)(a1 + 24) = 0;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
}
