/*
 * XREFs of ?RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x1804AD3B8
 * Callers:
 *     ??$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContactsListManager@2345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@@Z @ 0x180213E8C (--$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContacts.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUHKEY__@@@Z @ 0x1804AD7C8 (-_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPE.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::RuntimeClassInitialize(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        HSTRING hstrPeopleProviderAppId)
{
  CAutoHandle<HKEY__ *> *p_shkeyRoot; // rsi
  signed int v5; // ebx
  CAutoHandle<HKEY__ *> *p_shkeyPeopleProviderApp; // r14
  const WCHAR *StringRawBuffer; // rax
  LSTATUS v8; // eax
  PCWSTR v9; // rax
  HKEY obj; // rdi
  const WCHAR *v11; // rbx
  LSTATUS KeyW; // eax

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ActionsFramework_Contacts_MRU_Initialize_Start);
  p_shkeyRoot = &this->_shkeyRoot;
  v5 = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_OpenRootRegistryKey(
         this,
         &this->_shkeyRoot._obj);
  if ( v5 >= 0 )
  {
    p_shkeyPeopleProviderApp = &this->_shkeyPeopleProviderApp;
    StringRawBuffer = WindowsGetStringRawBuffer(hstrPeopleProviderAppId, 0LL);
    v8 = RegOpenKeyExW(p_shkeyRoot->_obj, StringRawBuffer, 0, 0xF003Fu, &this->_shkeyPeopleProviderApp._obj);
    v5 = v8;
    if ( v8 > 0 )
      v5 = (unsigned __int16)v8 | 0x80070000;
    if ( v5 == -2147024894 )
    {
      v9 = WindowsGetStringRawBuffer(hstrPeopleProviderAppId, 0LL);
      obj = p_shkeyRoot->_obj;
      v11 = v9;
      RegDeleteTreeW(p_shkeyRoot->_obj, 0LL);
      KeyW = RegCreateKeyW(obj, v11, &p_shkeyPeopleProviderApp->_obj);
      v5 = KeyW;
      if ( KeyW > 0 )
        v5 = (unsigned __int16)KeyW | 0x80070000;
    }
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ActionsFramework_Contacts_MRU_Initialize_Stop);
  return (unsigned int)v5;
}
