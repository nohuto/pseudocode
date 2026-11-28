/*
 * XREFs of ?_CreateProviderAppRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY__@@PEBGPEAPEAU6@@Z @ 0x180420514
 * Callers:
 *     ?RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x180420158 (-RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEA.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_CreateProviderAppRegistryKey(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        HKEY a2,
        const WCHAR *a3,
        HKEY *a4)
{
  LSTATUS result; // eax

  RegDeleteTreeW(a2, 0LL);
  result = RegCreateKeyW(a2, a3, a4);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
