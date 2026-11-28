/*
 * XREFs of ?GetValue@CInBoxATBoolStateSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800CC790
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureInitialized@CInBoxATBoolStateSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x1800CD634 (-_EnsureInitialized@CInBoxATBoolStateSetting@DataModel@SystemSettings@@IEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::GetValue(
        SystemSettings::DataModel::CInBoxATBoolStateSetting *this)
{
  SystemSettings::DataModel::CInBoxATBoolStateSetting::_EnsureInitialized(this);
  (*(void (__fastcall **)(SystemSettings::DataModel::CInBoxATBoolStateSetting *, char *))(*(_QWORD *)this + 272LL))(
    this,
    (char *)this + 240);
  return *((_BYTE *)this + 240);
}
