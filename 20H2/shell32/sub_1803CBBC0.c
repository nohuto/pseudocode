/*
 * XREFs of sub_1803CBBC0 @ 0x1803CBBC0
 * Callers:
 *     sub_1803C9240 @ 0x1803C9240 (sub_1803C9240.c)
 *     sub_1803C96F0 @ 0x1803C96F0 (sub_1803C96F0.c)
 *     sub_1803C9A50 @ 0x1803C9A50 (sub_1803C9A50.c)
 *     sub_1803C9AA0 @ 0x1803C9AA0 (sub_1803C9AA0.c)
 *     sub_1803C9C10 @ 0x1803C9C10 (sub_1803C9C10.c)
 *     sub_1803CA000 @ 0x1803CA000 (sub_1803CA000.c)
 *     sub_1803CA1D0 @ 0x1803CA1D0 (sub_1803CA1D0.c)
 *     sub_1803CA440 @ 0x1803CA440 (sub_1803CA440.c)
 *     sub_1803CAC40 @ 0x1803CAC40 (sub_1803CAC40.c)
 *     sub_1803CB150 @ 0x1803CB150 (sub_1803CB150.c)
 *     sub_1803CB1F0 @ 0x1803CB1F0 (sub_1803CB1F0.c)
 *     sub_1803CB240 @ 0x1803CB240 (sub_1803CB240.c)
 *     sub_1803CB290 @ 0x1803CB290 (sub_1803CB290.c)
 *     sub_1803CB360 @ 0x1803CB360 (sub_1803CB360.c)
 *     sub_1803CB500 @ 0x1803CB500 (sub_1803CB500.c)
 *     sub_1803CB5E0 @ 0x1803CB5E0 (sub_1803CB5E0.c)
 *     sub_1803CB640 @ 0x1803CB640 (sub_1803CB640.c)
 *     sub_1803CB6E0 @ 0x1803CB6E0 (sub_1803CB6E0.c)
 *     sub_1803CBC38 @ 0x1803CBC38 (sub_1803CBC38.c)
 * Callees:
 *     sub_1803CBFB8 @ 0x1803CBFB8 (sub_1803CBFB8.c)
 */

HRESULT __fastcall sub_1803CBBC0(__int64 a1)
{
  HRESULT result; // eax

  result = sub_1803CBFB8(a1);
  if ( result < 0 )
    return SHCoCreateInstance_0(0LL, &stru_180601F00, 0LL, &stru_1805F6628, (void **)(a1 + 176));
  return result;
}
