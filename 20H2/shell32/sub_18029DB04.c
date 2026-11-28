/*
 * XREFs of sub_18029DB04 @ 0x18029DB04
 * Callers:
 *     sub_18029DD20 @ 0x18029DD20 (sub_18029DD20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18029DB04(__int64 a1, unsigned int *a2, __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(_OWORD *)(a3 + 16LL * *a2) = xmmword_180603F70;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 1)) = xmmword_1805F45A8;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 2)) = xmmword_1806263A0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 3)) = xmmword_1805FEEF0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 4)) = xmmword_18060E228;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 5)) = xmmword_180626390;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 6)) = xmmword_180626380;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 7)) = xmmword_180626330;
  result = (unsigned int)(v3 + 8);
  *a2 = result;
  return result;
}
