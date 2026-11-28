/*
 * XREFs of ?SetValue@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAJK@Z @ 0x18002DBA0
 * Callers:
 *     ?SetValue@CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@UEAAJK@Z @ 0x18002DBF0 (-SetValue@CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseKeyRangeSetting::SetValue(
        SystemSettings::DataModel::CMouseKeyRangeSetting *this,
        int a2)
{
  __int64 v2; // rax
  void (__fastcall *v3)(SystemSettings::DataModel::CMouseKeyRangeSetting *, SystemSettings::DataModel::CMouseKeyRangeSetting *); // rax

  v2 = *(_QWORD *)this;
  if ( *((_BYTE *)this + 308) )
  {
    v3 = *(void (__fastcall **)(SystemSettings::DataModel::CMouseKeyRangeSetting *, SystemSettings::DataModel::CMouseKeyRangeSetting *))(v2 + 192);
    *((_DWORD *)this + 76) = a2;
    v3(this, this);
  }
  else
  {
    (*(void (**)(void))(v2 + 264))();
  }
  return 0LL;
}
