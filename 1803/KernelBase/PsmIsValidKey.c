/*
 * XREFs of PsmIsValidKey @ 0x18005D190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall PsmIsValidKey(unsigned __int64 a1)
{
  _WORD *v1; // r9
  _WORD *v2; // r10
  _WORD *v3; // r8
  _WORD *v4; // rdx
  int v5; // eax
  int v6; // r9d
  int v7; // eax

  v1 = 0LL;
  v2 = (_WORD *)(a1 + 464);
  v3 = 0LL;
  v4 = (_WORD *)a1;
  if ( a1 >= a1 + 464 )
    goto LABEL_11;
  while ( 1 )
  {
    v5 = (unsigned __int16)*v4;
    if ( !*v4 )
      break;
    switch ( v5 )
    {
      case '#':
        if ( v3 || !v1 )
          return 0;
        v3 = v4;
        break;
      case '!':
        return 0;
      case '+':
        if ( v1 )
          return 0;
        v1 = v4;
        break;
    }
    if ( ++v4 >= v2 )
      goto LABEL_11;
  }
  if ( v1 )
  {
LABEL_11:
    if ( v4 != v2 && (unsigned int)((_DWORD)v1 - a1 - 2) <= 0xFC )
    {
      v6 = (_DWORD)v1 + 2;
      v7 = (int)v4;
      if ( v3 )
        LODWORD(v4) = (_DWORD)v3;
      if ( (unsigned int)((_DWORD)v4 - v6 - 2) <= 0x7E && (!v3 || v7 - (_DWORD)v3 == 78) )
        return 1;
    }
  }
  return 0;
}
