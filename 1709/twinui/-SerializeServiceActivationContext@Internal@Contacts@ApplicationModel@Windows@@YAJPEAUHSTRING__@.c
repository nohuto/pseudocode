/*
 * XREFs of ?SerializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@0PEAPEAU5@@Z @ 0x180228300
 * Callers:
 *     ?SerializeCallActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x180227AE0 (-SerializeCallActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActiv.c)
 *     ?SerializeMessageActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x180228140 (-SerializeMessageActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactAc.c)
 *     ?SerializePostActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x180228220 (-SerializePostActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActiv.c)
 *     ?SerializeVideoCallActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x1802283E0 (-SerializeVideoCallActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ @ 0x180227A54 (-Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ.c)
 *     ?SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0@Z @ 0x180228548 (-SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0.c)
 *     ?Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802285D0 (-Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::SerializeServiceActivationContext(
        HSTRING__ *hstrServiceUserId,
        HSTRING__ *hstrServiceId,
        HSTRING__ **phstrActivationContext)
{
  int v6; // ebx
  Microsoft::WRL::Details::Dummy v7; // r8
  __int64 v8; // rax
  Microsoft::WRL::Details::Dummy v9; // r8
  __int64 v10; // rax
  Windows::ApplicationModel::Contacts::Internal::JsonSerializer serializer; // [rsp+20h] [rbp-58h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v13; // [rsp+30h] [rbp-48h] BYREF

  *phstrActivationContext = 0LL;
  serializer = 0LL;
  v6 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Initialize(&serializer);
  if ( v6 >= 0 )
  {
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v13,
      (const wchar_t **)&Windows::ApplicationModel::Contacts::Internal::c_szActivationContextServiceUserId,
      v7);
    v6 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
           &serializer,
           *(HSTRING__ **)(v8 + 24),
           hstrServiceUserId);
    if ( v6 >= 0 )
    {
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        &v13,
        (const wchar_t **)&Windows::ApplicationModel::Contacts::Internal::c_szActivationContextServiceId,
        v9);
      v6 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
             &serializer,
             *(HSTRING__ **)(v10 + 24),
             hstrServiceId);
      if ( v6 >= 0 )
        v6 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Stringify(
               &serializer,
               phstrActivationContext);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serializer._spJsonValueStatics);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serializer);
  return (unsigned int)v6;
}
