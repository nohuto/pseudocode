/*
 * XREFs of ??0CSyncStatusHandler@@QAE@XZ @ 0x698EC5E4
 * Callers:
 *     ??$Make@VCSyncStatusHandler@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCSyncStatusHandler@@@12@XZ @ 0x698EC730 (--$Make@VCSyncStatusHandler@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCSyncStatusHandler@@@12@X.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPropertyStore@@UIInitializeWithItem@@@WRL@Microsoft@@QAE@XZ @ 0x698EC767 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPropertyStore@@UIInitializeWithItem@.c)
 */

CSyncStatusHandler *__thiscall CSyncStatusHandler::CSyncStatusHandler(CSyncStatusHandler *this)
{
  CSyncStatusHandler *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPropertyStore,IInitializeWithItem>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPropertyStore,IInitializeWithItem>();
  *(_DWORD *)this = &CSyncStatusHandler::`vftable'{for `IPropertyStore'};
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_BYTE *)this + 24) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CSyncStatusHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeWithItem>'};
  return result;
}
