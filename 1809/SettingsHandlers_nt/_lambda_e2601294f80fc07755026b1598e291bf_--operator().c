/*
 * XREFs of _lambda_e2601294f80fc07755026b1598e291bf_::operator() @ 0x18004D48C
 * Callers:
 *     SystemSettings::DataModel::IsWipUser @ 0x180051E7C (SystemSettings--DataModel--IsWipUser.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall lambda_e2601294f80fc07755026b1598e291bf_::operator()(__int64 a1)
{
  bool v1; // bl
  __int64 v3; // [rsp+50h] [rbp+8h] BYREF
  char v4; // [rsp+58h] [rbp+10h] BYREF
  LPVOID v5; // [rsp+60h] [rbp+18h] BYREF

  v3 = a1;
  v1 = 0;
  v5 = 0LL;
  if ( CoCreateInstance(
         &GUID_3185a766_b338_11e4_a71e_12e3f512a338,
         0LL,
         1u,
         &GUID_e833feb2_c58a_45e4_8d93_08874744febb,
         &v5) >= 0
    && (*(int (__fastcall **)(LPVOID, __int64 *, char *))(*(_QWORD *)v5 + 96LL))(v5, &v3, &v4) >= 0 )
  {
    v1 = (unsigned int)(v3 - 1) <= 2;
  }
  wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>((__int64 *)&v5);
  return v1;
}
