/*
 * XREFs of ??1CDefaultUILangugageCache@@QEAA@XZ @ 0x18000DD08
 * Callers:
 *     _dynamic_atexit_destructor_for__s_defaultUILanguageCache__ @ 0x1800E2BB0 (_dynamic_atexit_destructor_for__s_defaultUILanguageCache__.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefaultUILangugageCache::~CDefaultUILangugageCache(CDefaultUILangugageCache *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&xmmword_1805D0160);
}
