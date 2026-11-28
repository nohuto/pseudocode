/*
 * XREFs of ??1CIconCache@@AAE@XZ @ 0x69AA57A0
 * Callers:
 *     ?ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z @ 0x69920903 (-ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z.c)
 *     ?Release@CIconCache@@UAGKXZ @ 0x69AA60B0 (-Release@CIconCache@@UAGKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DestroyHashItemTableCallback@12 @ 0x6996AD37 (_DestroyHashItemTableCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1CRecoveryTable@@QAE@XZ @ 0x69AA581E (--1CRecoveryTable@@QAE@XZ.c)
 */

void __thiscall CIconCache::~CIconCache(CIconCache *this)
{
  void **v2; // ecx

  v2 = (void **)*((_DWORD *)this + 7);
  *(_DWORD *)this = &CIconCache::`vftable';
  if ( v2 )
    DestroyHashItemTableCallback(v2, (int)v2);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 11);
  CRecoveryTable::~CRecoveryTable((CIconCache *)((char *)this + 20));
  if ( *((_DWORD *)this + 3) )
  {
    DSA_Destroy(*((HDSA *)this + 3));
    *((_DWORD *)this + 3) = 0;
  }
  if ( *((_DWORD *)this + 1) )
  {
    DSA_Destroy(*((HDSA *)this + 1));
    *((_DWORD *)this + 1) = 0;
  }
}
