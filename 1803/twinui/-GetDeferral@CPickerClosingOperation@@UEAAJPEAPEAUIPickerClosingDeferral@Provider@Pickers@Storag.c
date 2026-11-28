/*
 * XREFs of ?GetDeferral@CPickerClosingOperation@@UEAAJPEAPEAUIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x18029FBC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerClosingOperation::GetDeferral(
        CPickerClosingOperation *this,
        struct Windows::Storage::Pickers::Provider::IPickerClosingDeferral **a2)
{
  return CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::_GetDeferral<CPickerClosingDeferral>(
           (__int64)this + 16,
           (__int64 *)a2);
}
