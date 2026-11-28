/*
 * XREFs of ??1OWL@@QAE@XZ @ 0x69AB7498
 * Callers:
 *     ??0CEnumHandlers@@QAE@W4ASSOC_FILTER@@@Z @ 0x69AB704D (--0CEnumHandlers@@QAE@W4ASSOC_FILTER@@@Z.c)
 *     ??1CEnumHandlers@@AAE@XZ @ 0x69AB735F (--1CEnumHandlers@@AAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall OWL::~OWL(HKEY *this)
{
  if ( *this )
    RegCloseKey(*this);
}
