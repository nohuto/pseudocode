/*
 * XREFs of ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180422CC8
 * Callers:
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PEAUIUriRuntimeClass@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProtocolActivatedEventArgs@@$$QEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18011BF28 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PEAUIUriRuntimeClass@Foundation@Windows@@@.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z @ 0x180422D7C (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18006620C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1801886A0 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803FDF14 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ??$AsAgile@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@YAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAVAgileRef@01@@Z @ 0x180422964 (--$AsAgile@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@YAJPEAUIUriRuntimeClass@Foundat.c)
 */

__int64 __fastcall CProtocolActivatedEventArgs::RuntimeClassInitialize(
        CProtocolActivatedEventArgs *this,
        Windows::Foundation::IUriRuntimeClass *pUri,
        const char *a3,
        unsigned int a4)
{
  Microsoft::WRL::AgileRef *p_spMarshalUri; // rdi
  __int64 result; // rax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v8; // rax
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> v9; // [rsp+30h] [rbp+8h] BYREF

  p_spMarshalUri = &this->_spMarshalUri;
  if ( this->_spMarshalUri.ptr_ )
    MicrosoftTelemetryAssertTriggeredNoArgs((__int64)this, (unsigned int)pUri, a3, a4);
  result = Windows::Internal::String::Initialize(&this->_strCallerPFN, pszStatus, 0);
  if ( (int)result >= 0 )
  {
    v9.ptr_ = p_spMarshalUri;
    v8 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v9);
    return Microsoft::WRL::AsAgile<Windows::Foundation::IUriRuntimeClass>(pUri, v8);
  }
  return result;
}
