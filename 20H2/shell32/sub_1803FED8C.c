/*
 * XREFs of sub_1803FED8C @ 0x1803FED8C
 * Callers:
 *     sub_1800124D0 @ 0x1800124D0 (sub_1800124D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803FEA74 @ 0x1803FEA74 (sub_1803FEA74.c)
 *     sub_1803FFAC8 @ 0x1803FFAC8 (sub_1803FFAC8.c)
 */

__int64 __fastcall sub_1803FED8C(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  _DWORD *v6; // r8
  unsigned int v7; // eax
  BYTE *v8; // r10
  CHAR *v9; // r10

  *a3 = 0LL;
  v4 = -2147221398;
  if ( *(_WORD *)a1 == 71 )
  {
    v5 = *(_QWORD *)(a1 + 8);
    if ( *(_DWORD *)(v5 + 4) == -1 )
    {
      v6 = *(_DWORD **)(v5 + 8);
      if ( (unsigned int)(*(_DWORD *)v5 - 4) > 4 )
      {
        v7 = *(_DWORD *)v5 - 8;
        v8 = (BYTE *)(v6 + 1);
        if ( *v6 == 3 )
        {
          return (unsigned int)sub_1803FEA74(v8, v7, a2, a3);
        }
        else if ( *v6 == 8 && *(_DWORD *)v8 == 40 && sub_1803FFAC8(v6 + 1, v7) && (unsigned int)PathAddBackslashA(v9) )
        {
          return 0;
        }
      }
    }
  }
  return v4;
}
