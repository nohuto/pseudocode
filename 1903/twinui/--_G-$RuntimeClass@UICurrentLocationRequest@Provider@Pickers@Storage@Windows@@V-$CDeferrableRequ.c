/*
 * XREFs of ??_G?$RuntimeClass@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180326960
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1803264C0 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingOperation.c)
 */

Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> > *__fastcall Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ICurrentLocationRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>>::`scalar deleting destructor'(
        Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> > *this,
        char a2)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
