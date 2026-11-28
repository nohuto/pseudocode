/*
 * XREFs of sub_18049BE1C @ 0x18049BE1C
 * Callers:
 *     sub_18049D7A0 @ 0x18049D7A0 (sub_18049D7A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18049BE1C(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _OWORD *v5; // rax

  *a3 = 0LL;
  *a2 = 0;
  v5 = CoTaskMemAlloc(0xA0uLL);
  if ( !v5 )
    return 2147942414LL;
  *v5 = stru_1805F4598;
  v5[1] = xmmword_1805FEEF0;
  v5[2] = xmmword_1805F45A8;
  v5[3] = xmmword_180606598;
  v5[4] = xmmword_18062D3F8;
  v5[5] = xmmword_18060E238;
  v5[6] = xmmword_18060E788;
  v5[7] = xmmword_18060F978;
  v5[8] = xmmword_180646988;
  v5[9] = xmmword_180646978;
  *a2 = 10;
  *a3 = v5;
  return 0LL;
}
