/*
 * XREFs of sub_18026D2D8 @ 0x18026D2D8
 * Callers:
 *     sub_18003B620 @ 0x18003B620 (sub_18003B620.c)
 *     sub_18026CD80 @ 0x18026CD80 (sub_18026CD80.c)
 *     sub_18026D9C4 @ 0x18026D9C4 (sub_18026D9C4.c)
 *     sub_18026DA94 @ 0x18026DA94 (sub_18026DA94.c)
 * Callees:
 *     sub_18008F790 @ 0x18008F790 (sub_18008F790.c)
 */

void __fastcall sub_18026D2D8(__int64 a1, __int64 *a2)
{
  const WCHAR *v3; // rdx

  if ( (*(_WORD *)a1 & 3) == 1 )
  {
    if ( a2 )
    {
      v3 = *(const WCHAR **)(a1 + 8);
      if ( v3 )
        sub_18008F790(a2, v3, 2);
    }
  }
  else if ( (*(_WORD *)a1 & 3) == 2 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 8));
  }
}
