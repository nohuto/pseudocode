/*
 * XREFs of ?get_IsEnabled@CEyeControlStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18005FCC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CEyeControlStateSetting::get_IsEnabled(
        SystemSettings::DataModel::CEyeControlStateSetting *this,
        bool *a2)
{
  bool v2; // bl

  v2 = 0;
  if ( qword_180392CF8 || (*(int (__fastcall **)(__int64 *))(qword_180392C50 + 8))(&qword_180392C50) >= 0 )
    v2 = dword_180392D00 != 0;
  *a2 = v2;
  return 0LL;
}
