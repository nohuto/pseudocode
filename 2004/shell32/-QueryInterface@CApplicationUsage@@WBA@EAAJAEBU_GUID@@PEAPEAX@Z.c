/*
 * XREFs of ?QueryInterface@CApplicationUsage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180134770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationUsage::QueryInterface(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::ApplicationDefaults::IApplicationUsage,Microsoft::WRL::FtmBase>::QueryInterface(a1 - 16);
}
