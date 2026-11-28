/*
 * XREFs of ?Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1801CB518
 * Callers:
 *     ?SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@@Z @ 0x1801CAB78 (-SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@P.c)
 *     ?SerializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x1801CAC30 (-SerializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActiva.c)
 *     ?SerializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@0PEAPEAU5@@Z @ 0x1801CB218 (-SerializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIJsonValue@Json@Data@Windows@@@?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIJsonValue@Json@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A2F94 (--$As@UIJsonValue@Json@Data@Windows@@@-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@Q.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Stringify(
        Windows::ApplicationModel::Contacts::Internal::JsonSerializer *this,
        HSTRING *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>::As<Windows::Data::Json::IJsonValue>(this, &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 56LL))(v5, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return (unsigned int)v3;
}
