/*
 * XREFs of ??1CTLTStore@@AAE@XZ @ 0x698CDA62
 * Callers:
 *     ?Release@CTLTStore@@UAGKXZ @ 0x698CDA30 (-Release@CTLTStore@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CTLTStore::~CTLTStore(HDSA *this)
{
  *this = (HDSA)&CTLTStore::`vftable';
  if ( this[2] )
  {
    DSA_DestroyCallback(this[2], (PFNDAENUMCALLBACK)DestroyTLTItem, 0);
    this[2] = 0;
  }
  (*(void (__thiscall **)(_DWORD, HDSA))(*(_DWORD *)this[3] + 8))(*(_DWORD *)(*(_DWORD *)this[3] + 8), this[3]);
}
