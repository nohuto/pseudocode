/*
 * XREFs of ??0CEnumHandlers@@QAE@W4ASSOC_FILTER@@@Z @ 0x69AB704D
 * Callers:
 *     _SHAssocEnumHandlers@12 @ 0x69ABBC80 (_SHAssocEnumHandlers@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YG?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x69989003 (-GetDynamicProgIdManager@DynamicProgIdHelpers@@YG-AV-$ComPtr@UIDynamicProgIdManager@FileAssociat.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CDefaultProgramsMatches@@QAE@XZ @ 0x69AB702B (--0CDefaultProgramsMatches@@QAE@XZ.c)
 */

CEnumHandlers *__thiscall CEnumHandlers::CEnumHandlers(CEnumHandlers *this, enum ASSOC_FILTER a2)
{
  size_t v4; // [esp-4h] [ebp-28h]

  *(_DWORD *)this = &CEnumHandlers::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = 0;
  CDefaultProgramsMatches::CDefaultProgramsMatches((CEnumHandlers *)((char *)this + 12));
  CDefaultProgramsMatches::CDefaultProgramsMatches((CEnumHandlers *)((char *)this + 52));
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  LODWORD(v4) = 520;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 30) = 0;
  memset((char *)this + 124, 0, v4);
  *((_DWORD *)this + 161) = 0;
  *((_DWORD *)this + 162) = 0;
  *((_DWORD *)this + 163) = 0;
  *((_DWORD *)this + 164) = 0;
  *((_DWORD *)this + 165) = 0;
  *((_DWORD *)this + 166) = 0;
  *((_DWORD *)this + 167) = 0;
  *((_DWORD *)this + 168) = 0;
  *((_DWORD *)this + 169) = 0;
  *((_DWORD *)this + 170) = 0;
  *((_DWORD *)this + 171) = 0;
  *((_DWORD *)this + 172) = 0;
  *((_DWORD *)this + 173) = 0;
  *((_DWORD *)this + 174) = 0;
  *((_DWORD *)this + 175) = 0;
  *((_DWORD *)this + 176) = 0;
  *((_DWORD *)this + 177) = 0;
  *((_DWORD *)this + 178) = a2;
  *((_DWORD *)this + 179) = 0;
  *((_DWORD *)this + 180) = 0;
  *((_DWORD *)this + 181) = 0;
  *((_DWORD *)this + 182) = 0;
  *((_DWORD *)this + 183) = 0;
  *((_DWORD *)this + 184) = 0;
  *((_DWORD *)this + 185) = 0;
  *((_DWORD *)this + 186) = 0;
  *((_BYTE *)this + 748) = 0;
  DynamicProgIdHelpers::GetDynamicProgIdManager((int *)this + 188);
  return this;
}
