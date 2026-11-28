/*
 * XREFs of sub_1800B5E90 @ 0x1800B5E90
 * Callers:
 *     sub_18002DC90 @ 0x18002DC90 (sub_18002DC90.c)
 *     sub_180046EE4 @ 0x180046EE4 (sub_180046EE4.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_180048488 @ 0x180048488 (sub_180048488.c)
 *     sub_180083CC0 @ 0x180083CC0 (sub_180083CC0.c)
 *     sub_180083FD4 @ 0x180083FD4 (sub_180083FD4.c)
 *     sub_18008F410 @ 0x18008F410 (sub_18008F410.c)
 *     sub_1800924B8 @ 0x1800924B8 (sub_1800924B8.c)
 *     sub_1800943D8 @ 0x1800943D8 (sub_1800943D8.c)
 *     sub_1800B50EC @ 0x1800B50EC (sub_1800B50EC.c)
 *     sub_1800C8CD4 @ 0x1800C8CD4 (sub_1800C8CD4.c)
 *     sub_1800CA358 @ 0x1800CA358 (sub_1800CA358.c)
 *     sub_18010F7EC @ 0x18010F7EC (sub_18010F7EC.c)
 *     sub_18012A0C4 @ 0x18012A0C4 (sub_18012A0C4.c)
 *     sub_1801B9778 @ 0x1801B9778 (sub_1801B9778.c)
 *     sub_1801BB5EC @ 0x1801BB5EC (sub_1801BB5EC.c)
 *     sub_1801BBBB4 @ 0x1801BBBB4 (sub_1801BBBB4.c)
 *     sub_1801BBC5C @ 0x1801BBC5C (sub_1801BBC5C.c)
 *     sub_1801C60C0 @ 0x1801C60C0 (sub_1801C60C0.c)
 *     sub_1801C7F18 @ 0x1801C7F18 (sub_1801C7F18.c)
 *     sub_1801DCD7C @ 0x1801DCD7C (sub_1801DCD7C.c)
 *     sub_1801DCDD4 @ 0x1801DCDD4 (sub_1801DCDD4.c)
 *     sub_1801E35DC @ 0x1801E35DC (sub_1801E35DC.c)
 *     sub_1801E3634 @ 0x1801E3634 (sub_1801E3634.c)
 *     sub_18021D934 @ 0x18021D934 (sub_18021D934.c)
 *     sub_18025B7BC @ 0x18025B7BC (sub_18025B7BC.c)
 *     sub_180269F14 @ 0x180269F14 (sub_180269F14.c)
 *     sub_180269F6C @ 0x180269F6C (sub_180269F6C.c)
 *     sub_18026CD00 @ 0x18026CD00 (sub_18026CD00.c)
 *     sub_18028D3FC @ 0x18028D3FC (sub_18028D3FC.c)
 *     sub_180325BFC @ 0x180325BFC (sub_180325BFC.c)
 *     sub_180357838 @ 0x180357838 (sub_180357838.c)
 *     sub_18039A248 @ 0x18039A248 (sub_18039A248.c)
 *     sub_1804002F8 @ 0x1804002F8 (sub_1804002F8.c)
 *     sub_180471C00 @ 0x180471C00 (sub_180471C00.c)
 *     sub_1804F07AC @ 0x1804F07AC (sub_1804F07AC.c)
 *     sub_18057AB84 @ 0x18057AB84 (sub_18057AB84.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800B5E90(__int64 a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rbx
  HANDLE ProcessHeap; // rax

  v2 = *(volatile signed __int32 **)a1;
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *(volatile signed __int32 **)a1;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, (LPVOID)v3);
    }
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
