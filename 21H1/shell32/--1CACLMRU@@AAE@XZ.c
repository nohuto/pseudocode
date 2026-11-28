/*
 * XREFs of ??1CACLMRU@@AAE@XZ @ 0x698F52FA
 * Callers:
 *     ?CACLMRU_CreateInstance@@YGJPBGPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698EE9D4 (-CACLMRU_CreateInstance@@YGJPBGPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?Release@CACLMRU@@UAGKXZ @ 0x698F52D0 (-Release@CACLMRU@@UAGKXZ.c)
 *     _CACLCustomMRU_CreateInstance@12 @ 0x69BB49F0 (_CACLCustomMRU_CreateInstance@12.c)
 * Callees:
 *     _FreeMRUList@4 @ 0x698F5367 (_FreeMRUList@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CACLMRU::~CACLMRU(CACLMRU *this)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 5) == 0;
  *(_DWORD *)this = &CACLMRU::`vftable'{for `IEnumString'};
  *((_DWORD *)this + 1) = &CACLMRU::`vftable'{for `IACList'};
  *((_DWORD *)this + 2) = &CACLMRU::`vftable'{for `IShellACLCustomMRU'};
  *((_DWORD *)this + 3) = &CACLMRU::`vftable'{for `IShellACLCustomMRU2'};
  if ( !v2 )
    RegCloseKey(*((HKEY *)this + 5));
  if ( *((_DWORD *)this + 9) )
    FreeMRUList(*((_DWORD *)this + 9));
}
