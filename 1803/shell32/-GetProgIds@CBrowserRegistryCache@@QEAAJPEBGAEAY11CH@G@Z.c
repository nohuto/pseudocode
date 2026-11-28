/*
 * XREFs of ?GetProgIds@CBrowserRegistryCache@@QEAAJPEBGAEAY11CH@G@Z @ 0x180395298
 * Callers:
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x180161300 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 * Callees:
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x180041998 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180099B84 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 */

__int64 __fastcall CBrowserRegistryCache::GetProgIds(
        CBrowserRegistryCache *this,
        const unsigned __int16 *a2,
        unsigned __int16 (*a3)[2][39])
{
  int v5; // ebx
  char v6; // di
  unsigned __int64 v7; // rsi
  const WCHAR *v8; // rbp
  unsigned int v9; // edi
  int v10; // eax

  v5 = CBrowserRegistryCache::EnsureCache(this, 0);
  if ( v5 >= 0 )
  {
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_BrowserRegistryCache);
    v6 = 0;
    v7 = 0LL;
    while ( v5 >= 0 )
    {
      if ( v7 < (unsigned __int64)*(&pv + 1) )
      {
        v8 = (const WCHAR *)*((_QWORD *)pv + v7);
        if ( CompareStringOrdinal(a2, -1, v8, -1, 1) == 2 )
        {
          v9 = 0;
          do
          {
            if ( v9 >= 2 )
              break;
            v10 = StringCchCopyW((char *)(*a3)[v9], 39LL, (char *)&v8[39 * v9 + 260]);
            ++v9;
            v5 = v10;
          }
          while ( v10 >= 0 );
          v6 = 1;
        }
        ++v7;
        if ( !v6 )
          continue;
      }
      if ( v5 >= 0 && !v6 )
        v5 = -2147024894;
      break;
    }
    LeaveCriticalSection(&g_BrowserRegistryCache);
  }
  return (unsigned int)v5;
}
