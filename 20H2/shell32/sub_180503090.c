/*
 * XREFs of sub_180503090 @ 0x180503090
 * Callers:
 *     <none>
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1805035AC @ 0x1805035AC (sub_1805035AC.c)
 */

__int64 __fastcall sub_180503090(__int64 a1, __int64 a2)
{
  int v4; // ebx
  _QWORD *v5; // rsi
  unsigned __int16 *v6; // rax
  __int64 v7; // rcx
  int v8; // r8d
  int v9; // edx

  if ( *(_BYTE *)(a1 + 44) )
  {
    v4 = 0;
    v5 = (_QWORD *)(a1 + 168);
    if ( a2 )
    {
      if ( !*v5 )
        goto LABEL_8;
      v6 = (unsigned __int16 *)a2;
      v7 = *v5 - a2;
      do
      {
        v8 = *(unsigned __int16 *)((char *)v6 + v7);
        v9 = *v6 - v8;
        if ( v9 )
          break;
        ++v6;
      }
      while ( v8 );
      if ( v9 )
      {
LABEL_8:
        sub_1800B14A0((__int64)v5);
        v4 = sub_180064BA0((__int64)v5, a2, 0xFFFFFFFFFFFFFFFFuLL);
        if ( v4 >= 0 && *(_QWORD *)(a1 + 104) )
          return (unsigned int)sub_1805035AC(a1);
      }
    }
    else
    {
      sub_1800B14A0(a1 + 168);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
