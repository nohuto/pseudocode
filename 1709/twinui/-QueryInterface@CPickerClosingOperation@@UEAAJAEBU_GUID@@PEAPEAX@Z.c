/*
 * XREFs of ?QueryInterface@CPickerClosingOperation@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18035C550
 * Callers:
 *     ?QueryInterface@CPickerClosingOperation@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180109E10 (-QueryInterface@CPickerClosingOperation@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180109E70 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClo.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPickerClosingOperation::QueryInterface(
        CPickerClosingOperation *this,
        const _GUID *riid,
        void **ppvObject)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>>(
           this,
           riid,
           ppvObject);
}
