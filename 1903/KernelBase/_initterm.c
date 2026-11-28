/*
 * XREFs of _initterm @ 0x18006F630
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 */

void __cdecl initterm(_PVFV *First, _PVFV *Last)
{
  _PVFV *v2; // rdi
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rbx

  v2 = First;
  v3 = 0LL;
  v4 = (unsigned __int64)((char *)Last - (char *)First + 7) >> 3;
  if ( First > Last )
    v4 = 0LL;
  if ( v4 )
  {
    do
    {
      if ( *v2 )
        (*v2)();
      ++v2;
      ++v3;
    }
    while ( v3 < v4 );
  }
}
