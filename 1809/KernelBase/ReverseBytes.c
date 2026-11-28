/*
 * XREFs of ReverseBytes @ 0x1800CB578
 * Callers:
 *     LCMapStringEx @ 0x180038BF0 (LCMapStringEx.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18003548C (NlsStrLenW.c)
 */

__int64 __fastcall ReverseBytes(char *a1, int a2, char *a3, int a4)
{
  char *v4; // r10
  char *v5; // r11
  DWORD v7; // ecx
  __int64 v8; // r8
  signed __int64 v9; // r11

  v4 = a3;
  v5 = a1;
  if ( a2 && a4 >= 0 && a1 && (!a4 || a3) )
  {
    if ( a2 <= -1 )
      a2 = NlsStrLenW(a1) + 1;
    if ( !a4 )
      return (unsigned int)a2;
    if ( a4 >= a2 )
    {
      v8 = a2;
      if ( a2 > 0 )
      {
        v9 = v5 - v4;
        do
        {
          *(_WORD *)v4 = HIBYTE(*(_WORD *)&v4[v9]) | ((unsigned __int8)*(_WORD *)&v4[v9] << 8);
          v4 += 2;
          --v8;
        }
        while ( v8 );
      }
      return (unsigned int)a2;
    }
    v7 = 122;
  }
  else
  {
    v7 = 87;
  }
  SetLastError_0(v7);
  return 0LL;
}
