/*
 * XREFs of sub_180006690 @ 0x180006690
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006B68 @ 0x180006B68 (sub_180006B68.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

__int64 __fastcall sub_180006690(__int64 a1, _WORD *a2)
{
  __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rbx

  if ( *(_DWORD *)(a1 + 72) )
    return 2147680512LL;
  if ( !*a2 )
    return 2147942487LL;
  v3 = a1 - 8;
  v4 = sub_180040F50(0x238uLL);
  v5 = v4;
  if ( v4 )
  {
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)v4 = off_18058AA10;
    *(_QWORD *)(v4 + 16) = v3;
    *(_DWORD *)(v4 + 24) = 1;
    *(_DWORD *)(v4 + 560) = 1;
    sub_180055790(v4 + 40, 260LL, a2);
  }
  else
  {
    v5 = 0LL;
  }
  return sub_180006B68(v3, v5);
}
