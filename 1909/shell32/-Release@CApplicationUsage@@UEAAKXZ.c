/*
 * XREFs of ?Release@CApplicationUsage@@UEAAKXZ @ 0x1803B1370
 * Callers:
 *     ?Release@CApplicationUsage@@W7EAAKXZ @ 0x180120BB0 (-Release@CApplicationUsage@@W7EAAKXZ.c)
 *     ?Release@CApplicationUsage@@WBA@EAAKXZ @ 0x180120BC0 (-Release@CApplicationUsage@@WBA@EAAKXZ.c)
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
