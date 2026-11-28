/*
 * XREFs of sub_180408D2C @ 0x180408D2C
 * Callers:
 *     sub_180408D88 @ 0x180408D88 (sub_180408D88.c)
 * Callees:
 *     sub_180408FF8 @ 0x180408FF8 (sub_180408FF8.c)
 */

void __fastcall sub_180408D2C(HWND a1, __int64 a2, __int64 *a3, __int64 *a4)
{
  LRESULT v6; // rax
  __int64 v7; // rax

  *a4 = 0LL;
  *a3 = a2;
  if ( !a2 )
  {
    if ( !a1 || (v6 = SendMessageW(a1, 0x31u, 0LL, 0LL), (*a3 = v6) == 0) )
    {
      v7 = sub_180408FF8();
      *a4 = v7;
      *a3 = v7;
    }
  }
}
