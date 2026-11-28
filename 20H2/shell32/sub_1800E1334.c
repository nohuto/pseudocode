/*
 * XREFs of sub_1800E1334 @ 0x1800E1334
 * Callers:
 *     sub_1800DE4CC @ 0x1800DE4CC (sub_1800DE4CC.c)
 *     sub_1800E47E0 @ 0x1800E47E0 (sub_1800E47E0.c)
 *     GsDriverEntry @ 0x18033E1F0 (GsDriverEntry.c)
 *     sub_18033E280 @ 0x18033E280 (sub_18033E280.c)
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 */

__int64 __fastcall sub_1800E1334(__int64 a1)
{
  sub_1800B6BDC((volatile __int64 *)(a1 + 48), 0LL);
  sub_1800A6FD0((volatile __int64 *)(a1 + 16), 0LL);
  sub_1800A6FD0((volatile __int64 *)(a1 + 32), 0LL);
  sub_1800A6FD0((volatile __int64 *)(a1 + 24), 0LL);
  *(_DWORD *)(a1 + 56) = 0;
  return 0LL;
}
