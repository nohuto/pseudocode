/*
 * XREFs of ?_LoadSafeSearchSettingForRestrictedCountries@CSettingsManager@@AEAAXPEBG@Z @ 0x18021017C
 * Callers:
 *     ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z @ 0x18020F614 (-RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSettingsManager::_LoadSafeSearchSettingForRestrictedCountries(
        CSettingsManager *this,
        const wchar_t *pszHomeRegion)
{
  LPCWCH *v3; // rdi
  unsigned int v5; // ebx

  v3 = (LPCWCH *)CSettingsManager::c_pszRestrictedCountryCodeList;
  v5 = 0;
  while ( CompareStringOrdinal(pszHomeRegion, -1, *v3, -1, 1) != 2 )
  {
    ++v5;
    ++v3;
    if ( v5 >= 0x1B )
      return;
  }
  this->_SafeSearch = SAFE_SEARCH_STRICT;
}
