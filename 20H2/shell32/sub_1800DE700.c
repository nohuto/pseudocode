/*
 * XREFs of sub_1800DE700 @ 0x1800DE700
 * Callers:
 *     sub_1800DE640 @ 0x1800DE640 (sub_1800DE640.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     sub_1800DE4A0 @ 0x1800DE4A0 (sub_1800DE4A0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 */

__int64 __fastcall sub_1800DE700(__int64 a1)
{
  volatile signed __int32 *v2; // rcx

  *(_QWORD *)a1 = off_18058A250;
  *(_QWORD *)(a1 + 8) = off_18058A220;
  *(_QWORD *)(a1 + 16) = off_18058A1F8;
  *(_QWORD *)(a1 + 24) = off_18058A1D8;
  *(_QWORD *)(a1 + 32) = off_18058A1B0;
  *(_QWORD *)(a1 + 40) = off_18058A180;
  *(_QWORD *)(a1 + 48) = off_18058A160;
  sub_180071A98((__int64 *)(a1 + 64));
  sub_1800444F8((__int64 *)(a1 + 72));
  sub_1800B6BDC((volatile __int64 *)(a1 + 80), 0LL);
  sub_1800B6BDC((volatile __int64 *)(a1 + 88), 0LL);
  v2 = *(volatile signed __int32 **)(a1 + 624);
  if ( v2 )
    sub_1800DE4A0(v2);
  return sub_1800DE7B0(a1 + 648);
}
