/*
 * XREFs of ?RuntimeClassInitialize@CJsonSerializer@@QEAAJXZ @ 0x1801C1950
 * Callers:
 *     ??$MakeAndInitialize@VCJsonSerializer@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCJsonSerializer@@@Z @ 0x1801A5A70 (--$MakeAndInitialize@VCJsonSerializer@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCJsonSerializer@@.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C185C (--$GetActivationFactory@V-$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Foundat.c)
 */

__int64 __fastcall CJsonSerializer::RuntimeClassInitialize(CJsonSerializer *this)
{
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValueStatics> *p_spJsonStatics; // rbx
  Microsoft::WRL::Wrappers::HStringReference v3; // [rsp+20h] [rbp-38h] BYREF

  v3.hstr_ = 0LL;
  p_spJsonStatics = &this->_spJsonStatics;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v3,
    RuntimeClass_Windows_Data_Json_JsonValue,
    0x1Cu,
    0x1Bu);
  return Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValueStatics>>(
           v3.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValueStatics> >)p_spJsonStatics);
}
