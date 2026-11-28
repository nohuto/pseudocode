/*
 * XREFs of ?UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAUIContactActionControlItem@2345@@Z @ 0x180452660
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801BFB60 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEAUIContactActionControlItem@2345@PEA_K@Z @ 0x180451FB8 (-GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEA.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::UpdateLastUsedItem(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this,
        HSTRING hstrActionControlId,
        _GUID *pSelectedActionControlItem)
{
  CAutoHandle<HKEY__ *> *p_shkeyContact; // rsi
  HKEY__ *obj; // rcx
  LSTATUS KeyW; // eax
  const _GUID *v9; // r8
  int HashOfControlItem; // ebx
  HKEY v11; // rcx
  const WCHAR *StringRawBuffer; // rax
  LSTATUS v13; // eax
  BYTE *v14; // rax
  unsigned __int8 fItemRemoved[8]; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 ullControlItemHash; // [rsp+38h] [rbp-60h] BYREF
  WCHAR szRemovedItemHashString[20]; // [rsp+40h] [rbp-58h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ActionsFramework_Contacts_MRU_Update_Start,
      pSelectedActionControlItem);
  p_shkeyContact = &this->_shkeyContact;
  if ( this->_shkeyContact._obj )
  {
    HashOfControlItem = this->_spContactsListManager.ptr_->UpdateExistingContact(
                          this->_spContactsListManager.ptr_,
                          this->_ullContactIdHash);
LABEL_15:
    if ( HashOfControlItem >= 0 )
    {
      HashOfControlItem = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetHashOfControlItem(
                            (Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *)pSelectedActionControlItem,
                            &ullControlItemHash);
      if ( HashOfControlItem >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(hstrActionControlId, 0LL);
        v13 = RegSetValueExW(p_shkeyContact->_obj, StringRawBuffer, 0, 0xBu, (const BYTE *)&ullControlItemHash, 8u);
        HashOfControlItem = v13;
        if ( v13 > 0 )
          HashOfControlItem = (unsigned __int16)v13 | 0x80070000;
        if ( HashOfControlItem >= 0 )
        {
          v14 = (BYTE *)WindowsGetStringRawBuffer(hstrActionControlId, 0LL);
          HashOfControlItem = SHRegSetString(p_shkeyContact->_obj, 0LL, L"LastAction", v14);
        }
      }
    }
    goto LABEL_21;
  }
  obj = this->_shkeyPeopleProviderApp._obj;
  ullControlItemHash = 0LL;
  fItemRemoved[0] = 0;
  KeyW = RegCreateKeyW(obj, this->_szContactIdHashString, &this->_shkeyContact._obj);
  HashOfControlItem = KeyW;
  if ( KeyW > 0 )
    HashOfControlItem = (unsigned __int16)KeyW | 0x80070000;
  if ( HashOfControlItem >= 0 )
  {
    HashOfControlItem = this->_spContactsListManager.ptr_->AddNewContact(
                          this->_spContactsListManager.ptr_,
                          this->_ullContactIdHash,
                          fItemRemoved,
                          &ullControlItemHash);
    if ( HashOfControlItem < 0 )
    {
      v11 = p_shkeyContact->_obj;
      p_shkeyContact->_obj = 0LL;
      if ( v11 )
        RegCloseKey(v11);
      RegDeleteTreeW(this->_shkeyPeopleProviderApp._obj, this->_szContactIdHashString);
      goto LABEL_21;
    }
    if ( fItemRemoved[0]
      && (int)StringCchPrintfW(szRemovedItemHashString, 0x11uLL, (wchar_t *)L"%016I64X", ullControlItemHash) >= 0 )
    {
      RegDeleteTreeW(this->_shkeyPeopleProviderApp._obj, szRemovedItemHashString);
    }
    goto LABEL_15;
  }
LABEL_21:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ActionsFramework_Contacts_MRU_Update_Stop, v9);
  return (unsigned int)HashOfControlItem;
}
