/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C185C
 * Callers:
 *     ?RuntimeClassInitialize@CJsonSerializer@@QEAAJXZ @ 0x1801C1950 (-RuntimeClassInitialize@CJsonSerializer@@QEAAJXZ.c)
 *     ?Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x1801E75D4 (-Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ @ 0x1801E76B0 (-Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ.c)
 *     ??0CJsonSerializerHelper@@QEAA@XZ @ 0x180286FCC (--0CJsonSerializerHelper@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValueStatics>>(
        HSTRING__ *activatableClassId,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValueStatics> > factory)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)factory.ptr_);
  return RoGetActivationFactory(activatableClassId, &GUID_5f6b544a_2f53_48e1_91a3_f78b50a6345c, factory.ptr_);
}
