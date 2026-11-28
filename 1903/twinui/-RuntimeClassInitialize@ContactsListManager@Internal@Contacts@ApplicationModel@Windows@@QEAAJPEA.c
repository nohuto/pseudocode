/*
 * XREFs of ?RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x1804524F8
 * Callers:
 *     ??$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContactsListManager@2345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@@Z @ 0x1801D3238 (--$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContacts.c)
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?_CreateProviderAppRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY__@@PEBGPEAPEAU6@@Z @ 0x180452870 (-_CreateProviderAppRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@A.c)
 *     ?_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUHKEY__@@@Z @ 0x180452998 (-_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPE.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::RuntimeClassInitialize(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        HSTRING hstrPeopleProviderAppId,
        const _GUID *a3)
{
  CAutoHandle<HKEY__ *> *p_shkeyRoot; // rdi
  signed int ProviderAppRegistryKey; // ebx
  const _GUID *v7; // r8
  CAutoHandle<HKEY__ *> *phkResult; // rsi
  const WCHAR *StringRawBuffer; // rax
  LSTATUS v10; // eax
  const wchar_t *v11; // rax
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v12; // rcx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ActionsFramework_Contacts_MRU_Initialize_Start, a3);
  p_shkeyRoot = &this->_shkeyRoot;
  ProviderAppRegistryKey = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_OpenRootRegistryKey(
                             this,
                             &this->_shkeyRoot._obj);
  if ( ProviderAppRegistryKey >= 0 )
  {
    phkResult = &this->_shkeyPeopleProviderApp;
    StringRawBuffer = WindowsGetStringRawBuffer(hstrPeopleProviderAppId, 0LL);
    v10 = RegOpenKeyExW(p_shkeyRoot->_obj, StringRawBuffer, 0, 0xF003Fu, &phkResult->_obj);
    ProviderAppRegistryKey = v10;
    if ( v10 > 0 )
      ProviderAppRegistryKey = (unsigned __int16)v10 | 0x80070000;
    if ( ProviderAppRegistryKey == -2147024894 )
    {
      v11 = WindowsGetStringRawBuffer(hstrPeopleProviderAppId, 0LL);
      ProviderAppRegistryKey = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_CreateProviderAppRegistryKey(
                                 v12,
                                 p_shkeyRoot->_obj,
                                 v11,
                                 &phkResult->_obj);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ActionsFramework_Contacts_MRU_Initialize_Stop, v7);
  return (unsigned int)ProviderAppRegistryKey;
}
