/*
 * XREFs of ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180407EA8
 * Callers:
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PEAUIUriRuntimeClass@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProtocolActivatedEventArgs@@$$QEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800FA280 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PEAUIUriRuntimeClass@Foundation@Windows@@@.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z @ 0x180407F5C (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800522EC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x18016C078 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803DCC80 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ??$AsAgile@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@YAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAVAgileRef@01@@Z @ 0x180407B34 (--$AsAgile@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@YAJPEAUIUriRuntimeClass@Foundat.c)
 */

__int64 __fastcall CProtocolActivatedEventArgs::RuntimeClassInitialize(CProtocolActivatedEventArgs *this, IUnknown *a2)
{
  __int64 *v2; // rdi
  __int64 result; // rax
  __int64 *v6; // rax
  __int64 *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)((char *)this + 304);
  if ( *((_QWORD *)this + 38) )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  result = Windows::Internal::String::Initialize((HSTRING *)this + 39, (const WCHAR *)&word_1804A8493[1], 0);
  if ( (int)result >= 0 )
  {
    v7 = v2;
    v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v7);
    return Microsoft::WRL::AsAgile<Windows::Foundation::IUriRuntimeClass>(a2, (IAgileReference **)v6);
  }
  return result;
}
