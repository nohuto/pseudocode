/*
 * XREFs of sub_180294D70 @ 0x180294D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180294D70(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = stru_1805F4598;
    v6[1] = xmmword_1806054A8;
    v6[2] = xmmword_1805F3388;
    v6[3] = xmmword_1805F45A8;
    v6[4] = xmmword_18060F0E0;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
