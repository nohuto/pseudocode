/*
 * XREFs of ??_GCAutoPlaySite@@MAEPAXI@Z @ 0x69B4D5B0
 * Callers:
 *     ?Release@CAutoPlaySite@@UAGKXZ @ 0x69B50900 (-Release@CAutoPlaySite@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAutoPlaySite *__thiscall CAutoPlaySite::`scalar deleting destructor'(CAutoPlaySite *this, char a2)
{
  void *v4; // [esp-4h] [ebp-18h]

  v4 = (void *)*((_DWORD *)this + 3);
  *(_DWORD *)this = &CAutoPlaySite::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 1) = &CAutoPlaySite::`vftable'{for `ICreatingProcess'};
  CoTaskMemFree(v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
