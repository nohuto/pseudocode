/*
 * XREFs of ?Release@CApplicationUsage@@UEAAKXZ @ 0x18034C7A0
 * Callers:
 *     ?Release@CApplicationUsage@@W7EAAKXZ @ 0x1800F4CB0 (-Release@CApplicationUsage@@W7EAAKXZ.c)
 *     ?Release@CApplicationUsage@@WBA@EAAKXZ @ 0x1800F4CC0 (-Release@CApplicationUsage@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CApplicationUsage::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::ApplicationDefaults::IApplicationUsage,Microsoft::WRL::FtmBase>::Release(
           this,
           a2);
}
