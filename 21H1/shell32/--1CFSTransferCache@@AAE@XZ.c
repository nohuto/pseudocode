/*
 * XREFs of ??1CFSTransferCache@@AAE@XZ @ 0x69C11EA3
 * Callers:
 *     ?Release@CFSTransferCache@@UAGKXZ @ 0x69C15500 (-Release@CFSTransferCache@@UAGKXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFSTransferCache::~CFSTransferCache(CFSTransferCache *this)
{
  void *v2; // ecx
  void *v3; // ecx

  *(_DWORD *)this = &CFSTransferCache::`vftable';
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 48);
  v2 = (void *)*((_DWORD *)this + 10);
  *((_DWORD *)this + 10) = 0;
  CTContainer_PolicyLocalMem::DestroyMem(v2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 28);
  v3 = (void *)*((_DWORD *)this + 5);
  *((_DWORD *)this + 5) = 0;
  CTContainer_PolicyLocalMem::DestroyMem(v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 8);
}
