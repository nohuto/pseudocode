/*
 * XREFs of ??0CAutoplayDeviceDataManager@@QEAA@XZ @ 0x18008F8EC
 * Callers:
 *     _dynamic_initializer_for__g_AutoplayDeviceDataManager__ @ 0x180001540 (_dynamic_initializer_for__g_AutoplayDeviceDataManager__.c)
 * Callees:
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

CAutoplayDeviceDataManager *__fastcall CAutoplayDeviceDataManager::CAutoplayDeviceDataManager(
        CAutoplayDeviceDataManager *this)
{
  CAutoplayDeviceDataManager *result; // rax

  dword_18067D33C = 1;
  g_AutoplayDeviceDataManager = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAutoPlayDeviceDataManager>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  g_AutoplayDeviceDataManager = &CAutoplayDeviceDataManager::`vftable';
  memset_0(&stru_18067D340, 0, 0x30uLL);
  qword_18067D378 = 0LL;
  result = (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager;
  byte_18067D370 = 0;
  return result;
}
