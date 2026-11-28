/*
 * XREFs of ?GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x18015B5B4
 * Callers:
 *     ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x18015B4E4 (-GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropert.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x18015B484 (-GetString@CPropVariant@@QEBAPEBGXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall GetUpdateInformationFromBuffer(
        const struct tagSERIALIZEDPROPSTORAGE *pBuffer,
        unsigned __int64 cb,
        HSTRING__ **pContentId,
        HSTRING__ **pAppId)
{
  unsigned int v6; // r15d
  HRESULT v8; // ebx
  const wchar_t *String; // rax
  const wchar_t *v10; // rax
  Microsoft::WRL::ComPtr<INamedPropertyStore> spPropStore; // [rsp+20h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IPersistSerializedPropStorage> spPersist; // [rsp+28h] [rbp-51h] BYREF
  Windows::Internal::String strAppId; // [rsp+30h] [rbp-49h] BYREF
  Windows::Internal::String strContentId; // [rsp+38h] [rbp-41h] BYREF
  CPropVariant varAppId; // [rsp+40h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> spChildPropertyStore; // [rsp+58h] [rbp-21h] BYREF
  __int64 v18; // [rsp+60h] [rbp-19h]
  Windows::Internal::StringReference strData; // [rsp+68h] [rbp-11h] BYREF

  v18 = -2LL;
  v6 = cb;
  if ( pContentId )
    *pContentId = 0LL;
  if ( pAppId )
    *pAppId = 0LL;
  strContentId._hstring = 0LL;
  strAppId._hstring = 0LL;
  spChildPropertyStore.ptr_ = 0LL;
  spPersist.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPersist);
  v8 = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, (void **)&spPersist.ptr_);
  if ( v8 >= 0 )
  {
    v8 = spPersist.ptr_->SetPropertyStorage(spPersist.ptr_, pBuffer, v6);
    if ( v8 >= 0 )
    {
      spPropStore.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPropStore);
      v8 = spPersist.ptr_->QueryInterface(
             spPersist.ptr_,
             &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
             (void **)&spPropStore);
      if ( v8 >= 0 )
      {
        if ( pContentId )
        {
          varAppId.vt = 0;
          if ( spPropStore.ptr_->GetNamedValue(spPropStore.ptr_, L"ContentId", &varAppId) >= 0
            && varAppId.vt == 31
            && varAppId.decVal.Lo64 )
          {
            String = CPropVariant::GetString(&varAppId);
            Windows::Internal::StringReference::_ConstructorHelper(&strData, String);
            if ( WindowsGetStringLen(strData._hstring) )
              v8 = WindowsDuplicateString(strData._hstring, &strContentId._hstring);
            else
              v8 = -2147024809;
          }
          else
          {
            v8 = -2147467259;
          }
          PropVariantClear(&varAppId);
        }
        if ( v8 >= 0 && pAppId )
        {
          varAppId.vt = 0;
          if ( spPropStore.ptr_->GetNamedValue(spPropStore.ptr_, L"AppId", &varAppId) >= 0
            && varAppId.vt == 31
            && varAppId.decVal.Lo64 )
          {
            v10 = CPropVariant::GetString(&varAppId);
            Windows::Internal::StringReference::_ConstructorHelper(&strData, v10);
            if ( WindowsGetStringLen(strData._hstring) )
              v8 = WindowsDuplicateString(strData._hstring, &strAppId._hstring);
            else
              v8 = -2147024809;
          }
          else
          {
            v8 = -2147467259;
          }
          PropVariantClear(&varAppId);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPropStore);
      if ( v8 >= 0 )
      {
        if ( pContentId )
        {
          *pContentId = strContentId._hstring;
          strContentId._hstring = 0LL;
        }
        if ( pAppId )
        {
          *pAppId = strAppId._hstring;
          strAppId._hstring = 0LL;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPersist);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spChildPropertyStore);
  if ( strAppId._hstring )
    WindowsDeleteString(strAppId._hstring);
  if ( strContentId._hstring )
    WindowsDeleteString(strContentId._hstring);
  return (unsigned int)v8;
}
