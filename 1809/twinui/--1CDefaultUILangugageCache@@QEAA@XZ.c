/*
 * XREFs of ??1CDefaultUILangugageCache@@QEAA@XZ @ 0x180010614
 * Callers:
 *     _dynamic_atexit_destructor_for__s_defaultUILanguageCache__ @ 0x1800C71D0 (_dynamic_atexit_destructor_for__s_defaultUILanguageCache__.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefaultUILangugageCache::~CDefaultUILangugageCache(CDefaultUILangugageCache *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&xmmword_1805A8030);
}
