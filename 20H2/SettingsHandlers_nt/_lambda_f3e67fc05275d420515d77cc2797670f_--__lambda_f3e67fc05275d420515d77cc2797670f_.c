/*
 * XREFs of _lambda_f3e67fc05275d420515d77cc2797670f_::__lambda_f3e67fc05275d420515d77cc2797670f_ @ 0x1800500B0
 * Callers:
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$1 @ 0x180243BFA (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$5 @ 0x180243C30 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetIsAdaptiveColorOn_::_1_::dtor$4 @ 0x180243DB3 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--GetIsAdaptiveColorOn_ea_180243DB3.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_f3e67fc05275d420515d77cc2797670f_::__lambda_f3e67fc05275d420515d77cc2797670f_(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
