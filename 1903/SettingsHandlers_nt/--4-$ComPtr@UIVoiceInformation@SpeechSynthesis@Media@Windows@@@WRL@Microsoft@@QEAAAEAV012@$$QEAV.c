/*
 * XREFs of ??4?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18003F480
 * Callers:
 *     std::_Remove_if_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation_____lambda_9599f7cbdfab5bd14d27bfb5bddee194___ @ 0x18003E2EC (std--_Remove_if_Microsoft--WRL--ComPtr_Windows--Media--SpeechSynthesis--IVoiceInformation_____la.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::FilterValidOnecoreVoiceInfo @ 0x180040F54 (SystemSettings--DataModel--_anonymous_namespace_--FilterValidOnecoreVoiceInfo.c)
 *     ??$AsAgile@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@YAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAVAgileRef@01@@Z @ 0x180093800 (--$AsAgile@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@YAJPEAUIUriRuntimeClass@Foundat.c)
 *     ?RuntimeClassInitialize@CMarshalStream@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1801AD3DC (-RuntimeClassInitialize@CMarshalStream@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>::operator=(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v7 != a2 )
  {
    v4 = *a2;
    *a2 = 0LL;
    v3 = v4;
  }
  v5 = *a1;
  *a1 = v3;
  v7 = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return a1;
}
