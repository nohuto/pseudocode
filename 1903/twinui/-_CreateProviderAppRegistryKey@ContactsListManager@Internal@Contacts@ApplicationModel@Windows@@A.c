/*
 * XREFs of ?_CreateProviderAppRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY__@@PEBGPEAPEAU6@@Z @ 0x180452870
 * Callers:
 *     ?RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x1804524F8 (-RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_CreateProviderAppRegistryKey(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        HKEY hkeyRoot,
        const wchar_t *pszPeopleProviderAppId,
        HKEY__ **phkeyPeopleProviderApp)
{
  HRESULT result; // eax

  RegDeleteTreeW(hkeyRoot, 0LL);
  result = RegCreateKeyW(hkeyRoot, pszPeopleProviderAppId, phkeyPeopleProviderApp);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
