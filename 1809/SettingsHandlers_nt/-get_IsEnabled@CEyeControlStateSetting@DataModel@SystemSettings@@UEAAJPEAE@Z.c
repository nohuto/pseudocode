/*
 * XREFs of ?get_IsEnabled@CEyeControlStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18002C390
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CEyeControlStateSetting::get_IsEnabled(
        SystemSettings::DataModel::CEyeControlStateSetting *this,
        bool *a2)
{
  bool v2; // bl

  v2 = 0;
  if ( qword_1803E0B18 || (*(int (__fastcall **)(__int64 *))(qword_1803E0A70[0] + 8))(qword_1803E0A70) >= 0 )
    v2 = dword_1803E0B20 != 0;
  *a2 = v2;
  return 0LL;
}
