/*
 * XREFs of ?DeserializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@1@Z @ 0x1801E7494
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801DD48C (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUICon.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x1801E75D4 (-Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::DeserializeServiceActivationContext(
        HSTRING__ *hstrActivationContext,
        HSTRING__ **phstrServiceUserId,
        HSTRING__ **phstrServiceId)
{
  HSTRING__ *hstr; // rbx
  int v6; // edi
  Microsoft::WRL::Details::Dummy v7; // r8
  __int64 v8; // rax
  Microsoft::WRL::Details::Dummy v9; // r8
  __int64 v10; // rax
  Microsoft::WRL::Wrappers::HString strServiceId; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::Wrappers::HString strServiceUserId; // [rsp+28h] [rbp-48h] BYREF
  Windows::ApplicationModel::Contacts::Internal::JsonDeserializer deserializer; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v15; // [rsp+40h] [rbp-30h] BYREF

  hstr = 0LL;
  *phstrServiceUserId = 0LL;
  *phstrServiceId = 0LL;
  deserializer = 0LL;
  v6 = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::Initialize(&deserializer, hstrActivationContext);
  if ( v6 >= 0 )
  {
    WindowsDeleteString(0LL);
    strServiceUserId.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v15,
      (const wchar_t **)&Windows::ApplicationModel::Contacts::Internal::c_szActivationContextServiceUserId,
      v7);
    v6 = deserializer._spJsonObject.ptr_->GetNamedString(
           deserializer._spJsonObject.ptr_,
           *(HSTRING__ **)(v8 + 24),
           (HSTRING__ **)&strServiceUserId);
    if ( v6 >= 0 )
    {
      WindowsDeleteString(0LL);
      strServiceId.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        &v15,
        (const wchar_t **)&Windows::ApplicationModel::Contacts::Internal::c_szActivationContextServiceId,
        v9);
      v6 = deserializer._spJsonObject.ptr_->GetNamedString(
             deserializer._spJsonObject.ptr_,
             *(HSTRING__ **)(v10 + 24),
             (HSTRING__ **)&strServiceId);
      if ( v6 < 0 )
      {
        hstr = strServiceId.hstr_;
      }
      else
      {
        *phstrServiceUserId = strServiceUserId.hstr_;
        *phstrServiceId = strServiceId.hstr_;
        strServiceUserId.hstr_ = 0LL;
        strServiceId.hstr_ = 0LL;
      }
      WindowsDeleteString(hstr);
    }
    WindowsDeleteString(strServiceUserId.hstr_);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&deserializer._spJsonValueStatics);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&deserializer);
  return (unsigned int)v6;
}
