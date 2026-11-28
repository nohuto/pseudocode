/*
 * XREFs of ??1CDefaultUILangugageCache@@QEAA@XZ @ 0x18004387C
 * Callers:
 *     _dynamic_atexit_destructor_for__s_defaultUILanguageCache__ @ 0x180077F70 (_dynamic_atexit_destructor_for__s_defaultUILanguageCache__.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefaultUILangugageCache::~CDefaultUILangugageCache(CDefaultUILangugageCache *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&xmmword_180555AB8);
}
