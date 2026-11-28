/*
 * XREFs of PsmIsValidKey @ 0x180070A60
 * Callers:
 *     PsmGetDynamicIdFromKey @ 0x180005050 (PsmGetDynamicIdFromKey.c)
 * Callees:
 *     <none>
 */

char __fastcall PsmIsValidKey(unsigned __int64 a1)
{
  _WORD *v1; // rax
  _WORD *v2; // r9
  _WORD *v3; // r8
  _WORD *v4; // rdx
  int v5; // eax

  v1 = (_WORD *)(a1 + 464);
  v2 = 0LL;
  v3 = 0LL;
  v4 = (_WORD *)a1;
  if ( a1 >= a1 + 464 )
    goto LABEL_11;
  while ( *v4 )
  {
    switch ( *v4 )
    {
      case '#':
        if ( v3 || !v2 )
          return 0;
        v3 = v4;
        break;
      case '!':
        return 0;
      case '+':
        if ( v2 )
          return 0;
        v2 = v4;
        break;
    }
    if ( ++v4 >= v1 )
      goto LABEL_11;
  }
  if ( v2 )
  {
LABEL_11:
    if ( v4 != v1 && (unsigned int)((_DWORD)v2 - a1 - 2) <= 0xFC )
    {
      v5 = (int)v3;
      if ( !v3 )
        v5 = (int)v4;
      if ( (unsigned int)(v5 - (_DWORD)v2 - 4) <= 0x7E && (!v3 || (_DWORD)v4 - (_DWORD)v3 == 78) )
        return 1;
    }
  }
  return 0;
}
