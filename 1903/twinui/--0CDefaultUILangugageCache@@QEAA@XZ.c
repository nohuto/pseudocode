/*
 * XREFs of ??0CDefaultUILangugageCache@@QEAA@XZ @ 0x18004896C
 * Callers:
 *     _dynamic_initializer_for__s_defaultUILanguageCache__ @ 0x180004B30 (_dynamic_initializer_for__s_defaultUILanguageCache__.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefaultUILangugageCache::CDefaultUILangugageCache(CDefaultUILangugageCache *this)
{
  s_defaultUILanguageCache._spszDefaultUILanguage._cchStringDataCapacity = 0LL;
  s_defaultUILanguageCache._srwLock.Ptr = 0LL;
  *(_OWORD *)&s_defaultUILanguageCache._spszDefaultUILanguage._pszStringData = 0LL;
}
