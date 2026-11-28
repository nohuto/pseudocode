/*
 * XREFs of MapTraditionalSimplified @ 0x1800C9FCC
 * Callers:
 *     MapChineseJapanese @ 0x18007C210 (MapChineseJapanese.c)
 * Callees:
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 */

__int64 __fastcall MapTraditionalSimplified(_WORD *a1, int a2, __int64 a3, int a4, __int64 a5)
{
  unsigned int v5; // r10d
  _WORD *v6; // r11
  __int64 v8; // rsi

  v5 = 0;
  v6 = a1;
  if ( !a4 )
    return (unsigned int)a2;
  if ( a2 <= a4 )
  {
    if ( a2 > 0 )
    {
      v5 = a2;
      v8 = (unsigned int)a2;
      do
      {
        *(_WORD *)((char *)v6 + a3 - (_QWORD)a1) = *v6
                                                 + *(_WORD *)(a5
                                                            + 2LL
                                                            * ((*(_BYTE *)v6 & 0xF)
                                                             + (unsigned int)*(unsigned __int16 *)(a5
                                                                                                 + 2LL
                                                                                                 * ((*(unsigned __int8 *)v6 >> 4)
                                                                                                  + (unsigned int)*(unsigned __int16 *)(a5 + 2 * ((unsigned __int64)(unsigned __int16)*v6 >> 8))))));
        ++v6;
        --v8;
      }
      while ( v8 );
    }
    return v5;
  }
  else
  {
    SetLastError_0(0x7Au);
    return 0LL;
  }
}
