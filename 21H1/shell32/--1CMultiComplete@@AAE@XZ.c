/*
 * XREFs of ??1CMultiComplete@@AAE@XZ @ 0x69C3CF0C
 * Callers:
 *     ?Release@CMultiComplete@@UAGKXZ @ 0x69C3D930 (-Release@CMultiComplete@@UAGKXZ.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1CMCJobManager@@QAE@XZ @ 0x69C3CDCE (--1CMCJobManager@@QAE@XZ.c)
 *     ?Destroy@CMultiComplete@@UAGJXZ @ 0x69C3D3D0 (-Destroy@CMultiComplete@@UAGJXZ.c)
 */

void __thiscall CMultiComplete::~CMultiComplete(CMultiComplete *this)
{
  void *v2; // [esp-4h] [ebp-1Ch]

  v2 = (void *)*((_DWORD *)this + 10);
  --g_cMCObjects;
  *(_DWORD *)this = &CMultiComplete::`vftable'{for `IMultiComplete'};
  *((_DWORD *)this + 1) = &CMultiComplete::`vftable'{for `IListViewPopupCallback'};
  LocalFree(v2);
  CMultiComplete::Destroy(this);
  if ( *((_DWORD *)this + 26) )
  {
    DSA_Destroy(*((HDSA *)this + 26));
    *((_DWORD *)this + 26) = 0;
  }
  if ( *((_DWORD *)this + 24) )
  {
    DSA_Destroy(*((HDSA *)this + 24));
    *((_DWORD *)this + 24) = 0;
  }
  if ( *((_DWORD *)this + 23) )
  {
    DSA_DestroyCallback(*((HDSA *)this + 23), s_DSACandidateDestroyCB, 0);
    *((_DWORD *)this + 23) = 0;
  }
  CMCJobManager::~CMCJobManager((HANDLE *)this + 11);
}
