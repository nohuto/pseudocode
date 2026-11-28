/*
 * XREFs of MapTraditionalSimplified @ 0x1800CB42C
 * Callers:
 *     MapChineseJapanese @ 0x18007DD2C (MapChineseJapanese.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 */

__int64 __fastcall MapTraditionalSimplified(__int64 a1, int a2, _WORD *a3, int a4, __int64 a5)
{
  unsigned int v5; // r10d
  _WORD *v6; // r11
  __int64 v8; // rbx
  __int64 v9; // rsi

  v5 = 0;
  v6 = a3;
  if ( !a4 )
    return (unsigned int)a2;
  if ( a2 <= a4 )
  {
    if ( a2 > 0 )
    {
      v5 = a2;
      v9 = (unsigned int)a2;
      do
      {
        v8 = a1 - (_QWORD)a3;
        *v6 = *(_WORD *)((char *)v6 + v8)
            + *(_WORD *)(a5
                       + 2LL
                       * ((*(_WORD *)((char *)v6 + v8) & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(a5
                                                            + 2LL
                                                            * (((unsigned __int8)*(_WORD *)((char *)v6 + v8) >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(a5
                                                                                                 + 2
                                                                                                 * ((unsigned __int64)*(unsigned __int16 *)((char *)v6 + v8) >> 8))))));
        ++v6;
        --v9;
      }
      while ( v9 );
    }
    return v5;
  }
  else
  {
    SetLastError_0(0x7Au);
    return 0LL;
  }
}
