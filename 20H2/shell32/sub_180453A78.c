/*
 * XREFs of sub_180453A78 @ 0x180453A78
 * Callers:
 *     sub_18030EBD0 @ 0x18030EBD0 (sub_18030EBD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180453B38 @ 0x180453B38 (sub_180453B38.c)
 *     sub_180453BAC @ 0x180453BAC (sub_180453BAC.c)
 *     sub_180453DE4 @ 0x180453DE4 (sub_180453DE4.c)
 *     sub_180453E10 @ 0x180453E10 (sub_180453E10.c)
 *     sub_180453F04 @ 0x180453F04 (sub_180453F04.c)
 */

__int64 __fastcall sub_180453A78(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  ULONGLONG TickCount64; // rsi
  int v9; // ebx

  TickCount64 = GetTickCount64();
  v9 = sub_180453E10(a1, a3);
  if ( v9 < 0
    || (v9 = sub_180453F04(a1, a2, a4), v9 < 0)
    || (v9 = sub_180453B38(*(_QWORD *)a1, TickCount64), v9 < 0)
    || ((***(void (__fastcall ****)(_QWORD, _QWORD, __int64))(a1 + 24))(
          *(_QWORD *)(a1 + 24),
          a2,
          *(_QWORD *)(a1 + 8) + 80LL),
        v9 = sub_180453BAC(a1, TickCount64),
        v9 < 0) )
  {
    sub_180453DE4(a1);
  }
  return (unsigned int)v9;
}
