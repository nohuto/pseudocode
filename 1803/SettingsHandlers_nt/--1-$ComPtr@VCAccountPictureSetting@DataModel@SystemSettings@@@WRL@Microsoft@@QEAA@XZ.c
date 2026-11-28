/*
 * XREFs of ??1?$ComPtr@VCAccountPictureSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1801D66E8
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CAccountPictureSetting__::_1_::dtor$0 @ 0x1801D5336 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CAccountPictureSetting__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CAccountPictureSetting::CreateInstance_::_1_::dtor$0 @ 0x1801D7847 (_SystemSettings--DataModel--CAccountPictureSetting--CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::CAccountPictureSetting>::~ComPtr<SystemSettings::DataModel::CAccountPictureSetting>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(result + 64) + 16LL))(result + 64);
  }
  return result;
}
