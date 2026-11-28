/*
 * XREFs of ??1CSidResolver@@AAE@XZ @ 0x69963667
 * Callers:
 *     ?Release@CSidResolver@@UAGKXZ @ 0x69963600 (-Release@CSidResolver@@UAGKXZ.c)
 * Callees:
 *     ?_Reset@CCachedUserName@@AAEXXZ @ 0x6996E16E (-_Reset@CCachedUserName@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CSidResolver::~CSidResolver(CSidResolver *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 3);
  *(_DWORD *)this = &CSidResolver::`vftable'{for `IConvertToSidString'};
  *((_DWORD *)this + 1) = &CSidResolver::`vftable'{for `IResolveSidToUserName'};
  LocalFree(v2);
  LocalFree(*((HLOCAL *)this + 5));
  LocalFree(*((HLOCAL *)this + 6));
  if ( *((_DWORD *)this + 7) != -1 )
    CoTaskMemFree(*((LPVOID *)this + 7));
  CCachedUserName::_Reset((CSidResolver *)((char *)this + 32));
}
