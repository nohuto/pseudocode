/*
 * XREFs of ?_CloseFlyout@CStartupSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180162EAC
 * Callers:
 *     ??_ECStartupSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180162930 (--_ECStartupSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ?Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180162CF0 (-Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CStartupSetting::_CloseFlyout(
        SystemSettings::DataModel::CStartupSetting *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *((_QWORD *)this + 31);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2);
    v3 = *((_QWORD *)this + 31);
    if ( v3 )
    {
      *((_QWORD *)this + 31) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
}
