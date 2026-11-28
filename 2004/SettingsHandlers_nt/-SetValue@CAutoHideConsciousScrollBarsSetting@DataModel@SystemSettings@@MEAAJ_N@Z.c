/*
 * XREFs of ?SetValue@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18005E740
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::SetValue(
        SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *this,
        unsigned __int8 a2)
{
  _InterlockedExchange((volatile __int32 *)this + 58, a2);
  (*(void (__fastcall **)(SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *, SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  return 0LL;
}
