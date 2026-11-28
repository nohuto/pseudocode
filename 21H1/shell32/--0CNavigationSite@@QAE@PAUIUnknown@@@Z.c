/*
 * XREFs of ??0CNavigationSite@@QAE@PAUIUnknown@@@Z @ 0x6995541A
 * Callers:
 *     ?s_CreateInstance@CNavigationSite@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x6990361D (-s_CreateInstance@CNavigationSite@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0CObjectWithSite@@QAE@PAUIUnknown@@@Z @ 0x69900925 (--0CObjectWithSite@@QAE@PAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0ISyncProviderChangeNotify@@QAE@XZ @ 0x69CB14A8 (--0ISyncProviderChangeNotify@@QAE@XZ.c)
 */

CNavigationSite *__thiscall CNavigationSite::CNavigationSite(CNavigationSite *this, struct IUnknown *a2)
{
  CNavigationSite *result; // eax

  ISyncProviderChangeNotify::ISyncProviderChangeNotify(this);
  *(_DWORD *)this = &CProfferService::`vftable';
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  CObjectWithSite::CObjectWithSite((CNavigationSite *)((char *)this + 24), a2);
  result = this;
  *(_DWORD *)this = &CNavigationSite::`vftable'{for `CProfferService'};
  *((_DWORD *)this + 6) = &CNavigationSite::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 8) = &CNavigationSite::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 9) = &CNavigationSite::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 10) = 1;
  return result;
}
