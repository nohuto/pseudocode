/*
 * XREFs of ??1CBrowserRegistryCache@@QAE@XZ @ 0x6995D24D
 * Callers:
 *     _dynamic_atexit_destructor_for__g_BrowserRegistryCache__ @ 0x699D04E0 (_dynamic_atexit_destructor_for__g_BrowserRegistryCache__.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CBrowserRegistryCache::~CBrowserRegistryCache(CBrowserRegistryCache *this)
{
  unsigned int v1; // esi
  BOOL fPending; // [esp+Ch] [ebp-14h] BYREF
  int i; // [esp+1Ch] [ebp-4h]

  v1 = 0;
  for ( i = 0; v1 < dword_69D4565C; ++v1 )
    CoTaskMemFree(*((LPVOID *)pv + v1));
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0;
  }
  dword_69D4565C = 0;
  dword_69D45664 = 0;
  i = 2;
  if ( InitOnceBeginInitialize((LPINIT_ONCE)&g_BrowserRegistryCache.SpinCount, 1u, &fPending, 0) )
    DeleteCriticalSection(&g_BrowserRegistryCache);
  BYTE4(g_BrowserRegistryCache.SpinCount) = 1;
}
