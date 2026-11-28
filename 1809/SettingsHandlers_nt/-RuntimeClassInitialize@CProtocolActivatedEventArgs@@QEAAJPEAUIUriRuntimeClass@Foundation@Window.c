/*
 * XREFs of ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180252784
 * Callers:
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x1802526C0 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJAEAV-$CMarshalInterfaceOnce@UIUriRunti.c)
 * Callees:
 *     ??B?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x18002CC4C (--B-$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18005AE88 (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??$AsAgile@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@YAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAVAgileRef@01@@Z @ 0x180079F6C (--$AsAgile@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@YAJPEAUIUriRuntimeClass@Foundat.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18007A41C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1801A94CC (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall CProtocolActivatedEventArgs::RuntimeClassInitialize(CProtocolActivatedEventArgs *this, IUnknown *a2)
{
  __int64 *v2; // rdi
  __int64 result; // rax
  __int64 *v6; // rax
  __int64 *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)((char *)this + 304);
  if ( (unsigned int)Microsoft::WRL::ComPtr<IAgileReference>::operator int Microsoft::WRL::Details::BoolStruct::*((_QWORD *)this + 38) != -1 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  result = Windows::Internal::String::Initialize((HSTRING *)this + 39, &Environment, 0);
  if ( (int)result >= 0 )
  {
    v7 = v2;
    v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v7);
    return Microsoft::WRL::AsAgile<Windows::Foundation::IUriRuntimeClass>(a2, (IAgileReference **)v6);
  }
  return result;
}
