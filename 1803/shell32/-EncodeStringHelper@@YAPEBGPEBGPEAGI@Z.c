/*
 * XREFs of ?EncodeStringHelper@@YAPEBGPEBGPEAGI@Z @ 0x180091A90
 * Callers:
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x180025240 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1804520F0 (-s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall EncodeStringHelper(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  bool v3; // zf
  __int64 v4; // r8
  unsigned __int16 *v6; // r9
  unsigned __int16 v7; // ax
  int v8; // ecx
  int v9; // ecx

  v3 = a3 == 1;
  v4 = (unsigned int)(a3 - 1);
  v6 = a2;
  v7 = -1;
  a2[v4] = 0;
  if ( !v3 )
  {
    do
    {
      LODWORD(v4) = v4 - 1;
      if ( !v7 )
        break;
      v7 = *a1++;
      if ( (unsigned __int16)(v7 - 97) <= 0x19u )
      {
        v9 = (v7 - 84) % 26;
        if ( v9 < 0 )
          LOWORD(v9) = v9 + 26;
        v7 = v9 + 97;
      }
      else if ( (unsigned __int16)(v7 - 65) <= 0x19u )
      {
        v8 = (v7 - 52) % 26;
        if ( v8 < 0 )
          LOWORD(v8) = v8 + 26;
        v7 = v8 + 65;
      }
      *v6++ = v7;
    }
    while ( (_DWORD)v4 );
  }
  return a2;
}
