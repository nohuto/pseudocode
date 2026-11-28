/*
 * XREFs of sub_18055C34C @ 0x18055C34C
 * Callers:
 *     sub_18055C410 @ 0x18055C410 (sub_18055C410.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18055C34C(__int64 a1, unsigned int *a2, __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(IID *)(a3 + 16LL * *a2) = stru_180603F50;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 1)) = xmmword_180626240;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 2)) = xmmword_180626230;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 3)) = xmmword_180626210;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 4)) = xmmword_180626220;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 5)) = xmmword_1805F45A8;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 6)) = xmmword_180626200;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 7)) = xmmword_180626170;
  result = (unsigned int)(v3 + 8);
  *a2 = result;
  return result;
}
