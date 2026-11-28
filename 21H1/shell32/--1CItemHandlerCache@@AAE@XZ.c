/*
 * XREFs of ??1CItemHandlerCache@@AAE@XZ @ 0x69BAFBD9
 * Callers:
 *     ?Release@CItemHandlerCache@@UAGKXZ @ 0x69BB0040 (-Release@CItemHandlerCache@@UAGKXZ.c)
 * Callees:
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CItemHandlerCache::~CItemHandlerCache(CItemHandlerCache *this)
{
  *(_DWORD *)this = &CItemHandlerCache::`vftable';
  if ( *((_DWORD *)this + 2) )
  {
    DSA_DestroyCallback(*((HDSA *)this + 2), DSA_ClearHandlerInfo, (void *)1);
    *((_DWORD *)this + 2) = 0;
  }
  if ( *((_DWORD *)this + 11) )
  {
    DSA_DestroyCallback(*((HDSA *)this + 11), DSA_ClearRegistrationInfo, 0);
    *((_DWORD *)this + 11) = 0;
  }
  if ( *((_DWORD *)this + 3) )
    DestroyWindow(*((HWND *)this + 3));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
}
