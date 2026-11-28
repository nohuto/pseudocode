/*
 * XREFs of ??1?$ComPtr@VCCbsSessionListener@OptionalFeatures@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1801D0388
 * Callers:
 *     _SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting::DoGetValueAsyncWork_::_1_::dtor$1 @ 0x1801D30F2 (_SystemSettings--DataModel--COptionalFeaturesProgressCollectionSetting--DoGetValueA_ea_1801D30F2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::OptionalFeatures::CCbsSessionListener>::~ComPtr<SystemSettings::OptionalFeatures::CCbsSessionListener>(
        __int64 *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v2 = v1 + 8 + *(int *)(*(_QWORD *)(v1 + 8) + 4LL);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
