/*
 * XREFs of sub_1805523E4 @ 0x1805523E4
 * Callers:
 *     sub_1800C2810 @ 0x1800C2810 (sub_1800C2810.c)
 * Callees:
 *     sub_1800AC554 @ 0x1800AC554 (sub_1800AC554.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

_WORD *__fastcall sub_1805523E4(__int64 a1, __int64 a2)
{
  _WORD *result; // rax
  int v4; // eax
  int v5; // ecx
  bool v6; // zf
  int v7; // [rsp+3Ch] [rbp-1Ch]

  result = (_WORD *)*(unsigned int *)(a2 + 24);
  if ( ((unsigned __int8)result & 1) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 120) & 2) != 0 )
    {
      v4 = sub_1800AC554(a1, *(_DWORD *)(a2 + 28), 5u);
      v5 = -1;
      v6 = v4 == 0;
      result = (_WORD *)*(unsigned int *)(a2 + 24);
      if ( v6 )
        v5 = v7;
      *(_DWORD *)(a2 + 40) = v5;
    }
    else
    {
      *(_DWORD *)(a2 + 40) = -1;
    }
  }
  if ( ((unsigned __int8)result & 2) != 0 )
  {
    result = *(_WORD **)(a2 + 48);
    if ( result )
      *result = 0;
  }
  *(_DWORD *)(a2 + 24) |= 0x10000000u;
  return result;
}
