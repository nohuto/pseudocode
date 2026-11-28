/*
 * XREFs of sub_1803DDDC0 @ 0x1803DDDC0
 * Callers:
 *     sub_1803D9EE4 @ 0x1803D9EE4 (sub_1803D9EE4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803DDDC0(__int64 a1, unsigned int *a2, __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(_OWORD *)(a3 + 16LL * *a2) = xmmword_18060F988;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 1)) = xmmword_18060E788;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 2)) = xmmword_18062D368;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 3)) = xmmword_18060F978;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 4)) = xmmword_18060DD40;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 5)) = xmmword_18060F998;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 6)) = xmmword_18063AD48;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 7)) = xmmword_1806065A8;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 8)) = xmmword_18063AC78;
  *(IID *)(a3 + 16LL * (unsigned int)(v3 + 9)) = stru_1805FABF0;
  *(_OWORD *)(a3 + 16LL * (unsigned int)(v3 + 10)) = xmmword_1805FEEF0;
  result = (unsigned int)(v3 + 11);
  *a2 = result;
  return result;
}
