/*
 * XREFs of ??4?$ComPtr@VCCbsSessionListener@OptionalFeatures@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCCbsSessionListener@OptionalFeatures@SystemSettings@@@Z @ 0x1801D0C64
 * Callers:
 *     ?DoGetValueAsyncWork@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801D2F20 (-DoGetValueAsyncWork@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXX.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<SystemSettings::OptionalFeatures::CCbsSessionListener>::operator=(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v4 = *a1;
  if ( *a1 != a2 )
  {
    if ( a2 )
    {
      v5 = *(int *)(*(_QWORD *)(a2 + 8) + 4LL) + a2 + 8;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      v4 = *a1;
    }
    *a1 = a2;
    if ( v4 )
    {
      v6 = v4 + 8 + *(int *)(*(_QWORD *)(v4 + 8) + 4LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return a1;
}
