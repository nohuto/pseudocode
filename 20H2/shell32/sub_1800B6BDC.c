/*
 * XREFs of sub_1800B6BDC @ 0x1800B6BDC
 * Callers:
 *     sub_18001A6F0 @ 0x18001A6F0 (sub_18001A6F0.c)
 *     sub_1800A5440 @ 0x1800A5440 (sub_1800A5440.c)
 *     sub_1800C54A0 @ 0x1800C54A0 (sub_1800C54A0.c)
 *     sub_1800D8CDC @ 0x1800D8CDC (sub_1800D8CDC.c)
 *     sub_1800DE700 @ 0x1800DE700 (sub_1800DE700.c)
 *     sub_1800E1334 @ 0x1800E1334 (sub_1800E1334.c)
 *     sub_1800E31F0 @ 0x1800E31F0 (sub_1800E31F0.c)
 *     sub_1800E4714 @ 0x1800E4714 (sub_1800E4714.c)
 *     sub_1800EF03C @ 0x1800EF03C (sub_1800EF03C.c)
 *     sub_1800EF43C @ 0x1800EF43C (sub_1800EF43C.c)
 *     sub_1800F58C0 @ 0x1800F58C0 (sub_1800F58C0.c)
 *     sub_1800F6268 @ 0x1800F6268 (sub_1800F6268.c)
 *     sub_180109770 @ 0x180109770 (sub_180109770.c)
 *     sub_1801EC610 @ 0x1801EC610 (sub_1801EC610.c)
 *     sub_180244AD4 @ 0x180244AD4 (sub_180244AD4.c)
 *     sub_1802457A0 @ 0x1802457A0 (sub_1802457A0.c)
 *     sub_180277140 @ 0x180277140 (sub_180277140.c)
 *     sub_1802F90D0 @ 0x1802F90D0 (sub_1802F90D0.c)
 *     sub_18033E160 @ 0x18033E160 (sub_18033E160.c)
 *     sub_1803430DC @ 0x1803430DC (sub_1803430DC.c)
 *     sub_180344BE4 @ 0x180344BE4 (sub_180344BE4.c)
 *     sub_180361D20 @ 0x180361D20 (sub_180361D20.c)
 *     sub_1803620F0 @ 0x1803620F0 (sub_1803620F0.c)
 *     sub_1803894E0 @ 0x1803894E0 (sub_1803894E0.c)
 *     sub_1803A0DE0 @ 0x1803A0DE0 (sub_1803A0DE0.c)
 *     sub_1803CA4C0 @ 0x1803CA4C0 (sub_1803CA4C0.c)
 *     sub_1803CB290 @ 0x1803CB290 (sub_1803CB290.c)
 *     sub_1803CB480 @ 0x1803CB480 (sub_1803CB480.c)
 *     sub_1803CB500 @ 0x1803CB500 (sub_1803CB500.c)
 *     sub_1803CB9BC @ 0x1803CB9BC (sub_1803CB9BC.c)
 *     sub_1803CBB48 @ 0x1803CBB48 (sub_1803CBB48.c)
 *     sub_18042E510 @ 0x18042E510 (sub_18042E510.c)
 *     sub_18048AD90 @ 0x18048AD90 (sub_18048AD90.c)
 *     sub_1804BE6B8 @ 0x1804BE6B8 (sub_1804BE6B8.c)
 *     sub_1804BF920 @ 0x1804BF920 (sub_1804BF920.c)
 *     sub_18051A624 @ 0x18051A624 (sub_18051A624.c)
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 */

_BOOL8 __fastcall sub_1800B6BDC(volatile __int64 *a1, unsigned __int16 *a2)
{
  BOOL v3; // ebx
  LPVOID v4; // rax
  void *v5; // rax

  v3 = 1;
  if ( a2 )
  {
    v4 = SHELL32_20(a2);
    v3 = v4 != 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = (void *)_InterlockedExchange64(a1, (__int64)v4);
  if ( v5 )
    CoTaskMemFree(v5);
  return v3;
}
