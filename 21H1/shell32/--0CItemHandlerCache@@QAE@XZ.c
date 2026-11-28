/*
 * XREFs of ??0CItemHandlerCache@@QAE@XZ @ 0x69BAFB77
 * Callers:
 *     _CItemHandlerCache_CreateInstance@12 @ 0x69BB10D0 (_CItemHandlerCache_CreateInstance@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CItemHandlerCache *__thiscall CItemHandlerCache::CItemHandlerCache(CItemHandlerCache *this)
{
  *(_DWORD *)this = &CItemHandlerCache::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  memset((char *)this + 16, 0, 0x18u);
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  *((_DWORD *)this + 3) = SHCreateWorkerWindowW(CItemHandlerCache::s_WndProc, -3, 0, 0, 0, this);
  return this;
}
