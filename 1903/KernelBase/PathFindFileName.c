/*
 * XREFs of PathFindFileName @ 0x1800FD724
 * Callers:
 *     CreateProcessInternalW @ 0x180057EA0 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

__int16 *__fastcall PathFindFileName(__int16 *a1)
{
  __int16 v1; // ax
  __int16 *v2; // rdx
  unsigned __int16 v3; // ax
  __int64 v4; // r8

  if ( a1 )
  {
    v1 = *a1;
    if ( *a1 )
    {
      v2 = a1 + 1;
      do
      {
        v3 = v1 - 47;
        if ( v3 <= 0x2Du )
        {
          v4 = 0x200000000801LL;
          if ( _bittest64(&v4, v3) )
          {
            if ( *v2 && *v2 != 92 && *v2 != 47 )
              a1 = v2;
          }
        }
        v1 = *v2++;
      }
      while ( v1 );
    }
  }
  return a1;
}
