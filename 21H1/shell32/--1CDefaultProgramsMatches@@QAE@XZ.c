/*
 * XREFs of ??1CDefaultProgramsMatches@@QAE@XZ @ 0x69AB72FD
 * Callers:
 *     ??0CEnumHandlers@@QAE@W4ASSOC_FILTER@@@Z @ 0x69AB704D (--0CEnumHandlers@@QAE@W4ASSOC_FILTER@@@Z.c)
 *     ??1CEnumHandlers@@AAE@XZ @ 0x69AB735F (--1CEnumHandlers@@AAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDefaultProgramsMatches::~CDefaultProgramsMatches(CDefaultProgramsMatches *this)
{
  CoTaskMemFree(*(LPVOID *)this);
  CoTaskMemFree(*((LPVOID *)this + 1));
  CoTaskMemFree(*((LPVOID *)this + 2));
  if ( *((_DWORD *)this + 7) )
  {
    RegCloseKey(*((HKEY *)this + 7));
    *((_DWORD *)this + 7) = 0;
  }
}
