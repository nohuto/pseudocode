/*
 * XREFs of ??1CACLMulti@@IAE@XZ @ 0x69B87A32
 * Callers:
 *     ?CACLMulti_Create@@YGJPAPAUIEnumString@@PAVCACLMulti@@@Z @ 0x69B87BA0 (-CACLMulti_Create@@YGJPAPAUIEnumString@@PAVCACLMulti@@@Z.c)
 *     ?Release@CACLMulti@@UAGKXZ @ 0x69B88030 (-Release@CACLMulti@@UAGKXZ.c)
 *     _CACLMulti_CreateInstance@12 @ 0x69B88200 (_CACLMulti_CreateInstance@12.c)
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CACLMulti::~CACLMulti(CACLMulti *this)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 7) == 0;
  *(_DWORD *)this = &CACLMulti::`vftable'{for `IEnumACString'};
  *((_DWORD *)this + 1) = &CACLMulti::`vftable'{for `IObjMgr'};
  *((_DWORD *)this + 2) = &CACLMulti::`vftable'{for `IACList'};
  *((_DWORD *)this + 3) = &CACLMulti::`vftable'{for `ISetCancelObject'};
  *((_DWORD *)this + 4) = &CACLMulti::`vftable'{for `IPersistFolder'};
  if ( !v2 )
  {
    DSA_DestroyCallback(*((HDSA *)this + 7), CACLMulti::_FreeListItem, 0);
    *((_DWORD *)this + 7) = 0;
  }
  SafeRelease<ICapabilities>((int *)this + 8);
}
