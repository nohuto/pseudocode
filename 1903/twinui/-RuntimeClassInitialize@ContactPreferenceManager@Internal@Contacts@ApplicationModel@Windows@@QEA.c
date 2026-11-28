/*
 * XREFs of ?RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContactsListManager@2345@PEAUHKEY__@@PEAUHSTRING__@@@Z @ 0x1804523C4
 * Callers:
 *     ??$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UIContactPreferenceManager@2345@PEAVContactsListManager@2345@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAVContactsListManager@4567@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Z @ 0x180451CF4 (--$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UICon.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SA_KPEAUHSTRING__@@@Z @ 0x1804522A8 (-GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SA_KPEAUHSTRI.c)
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::RuntimeClassInitialize(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this,
        Windows::ApplicationModel::Contacts::Internal::IContactsListManager *pContactsListManager,
        HKEY hkeyPeopleProviderApp,
        HSTRING hstrContactId)
{
  IImmersiveWindowManager *ptr; // rax
  unsigned __int64 StringHash; // rax
  HRESULT result; // eax
  LSTATUS v11; // eax
  unsigned int v12; // ecx
  HANDLE CurrentProcess; // rbx
  HANDLE v14; // rax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v15; // [rsp+50h] [rbp+8h] BYREF

  ptr = (IImmersiveWindowManager *)this->_spContactsListManager.ptr_;
  if ( ptr != (IImmersiveWindowManager *)pContactsListManager )
  {
    if ( pContactsListManager )
    {
      pContactsListManager->AddRef(pContactsListManager);
      ptr = (IImmersiveWindowManager *)this->_spContactsListManager.ptr_;
    }
    v15.ptr_ = ptr;
    this->_spContactsListManager.ptr_ = pContactsListManager;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  StringHash = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetStringHash(hstrContactId);
  this->_ullContactIdHash = StringHash;
  result = StringCchPrintfW(this->_szContactIdHashString, 0x11uLL, (wchar_t *)L"%016I64X", StringHash);
  if ( result >= 0 )
  {
    v11 = RegOpenKeyExW(hkeyPeopleProviderApp, this->_szContactIdHashString, 0, 0xF003Fu, &this->_shkeyContact._obj);
    v12 = v11;
    if ( v11 > 0 )
      v12 = (unsigned __int16)v11 | 0x80070000;
    result = 0;
    if ( v12 != -2147024894 )
      result = v12;
    if ( result >= 0 )
    {
      CurrentProcess = GetCurrentProcess();
      v14 = GetCurrentProcess();
      if ( DuplicateHandle(
             v14,
             hkeyPeopleProviderApp,
             CurrentProcess,
             (LPHANDLE)&this->_shkeyPeopleProviderApp._obj,
             0,
             0,
             2u) )
      {
        return 0;
      }
      else
      {
        return ResultFromKnownLastError();
      }
    }
  }
  return result;
}
