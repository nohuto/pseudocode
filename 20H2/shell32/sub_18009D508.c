/*
 * XREFs of sub_18009D508 @ 0x18009D508
 * Callers:
 *     sub_18009D000 @ 0x18009D000 (sub_18009D000.c)
 * Callees:
 *     sub_18009D700 @ 0x18009D700 (sub_18009D700.c)
 */

__int64 sub_18009D508()
{
  int inited; // ebx
  __int64 v1; // r8

  inited = 0;
  if ( !byte_1806D786C )
  {
    dword_1806D5848 = TlsAlloc();
    if ( dword_1806D5848 != -1 )
    {
      dword_1806D5844 = TlsAlloc();
      if ( dword_1806D5844 == -1 )
      {
        inited = -2147024882;
        TlsFree(dword_1806D5848);
        dword_1806D5848 = -1;
        goto LABEL_6;
      }
      LOBYTE(v1) = 1;
      inited = InitProcessPriv(14LL, &_ImageBase, v1);
      if ( inited >= 0 )
      {
        InitializeCriticalSection(&stru_1806D9588);
        inited = sub_18009D700(0LL);
        if ( inited >= 0 )
        {
LABEL_6:
          byte_1806D786C = inited >= 0;
          return (unsigned int)inited;
        }
        DeleteCriticalSection(&stru_1806D9588);
        UnInitProcessPriv(&_ImageBase);
      }
      TlsFree(dword_1806D5848);
      dword_1806D5848 = -1;
      TlsFree(dword_1806D5844);
      dword_1806D5844 = -1;
      goto LABEL_6;
    }
    inited = -2147024882;
    goto LABEL_6;
  }
  return (unsigned int)inited;
}
