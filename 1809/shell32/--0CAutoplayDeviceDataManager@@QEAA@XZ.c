/*
 * XREFs of ??0CAutoplayDeviceDataManager@@QEAA@XZ @ 0x1800AEF00
 * Callers:
 *     _dynamic_initializer_for__g_AutoplayDeviceDataManager__ @ 0x180001530 (_dynamic_initializer_for__g_AutoplayDeviceDataManager__.c)
 * Callees:
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

CAutoplayDeviceDataManager *__fastcall CAutoplayDeviceDataManager::CAutoplayDeviceDataManager(
        CAutoplayDeviceDataManager *this)
{
  CAutoplayDeviceDataManager *result; // rax

  dword_180679F6C = 1;
  g_AutoplayDeviceDataManager = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAutoPlayDeviceDataManager>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  g_AutoplayDeviceDataManager = &CAutoplayDeviceDataManager::`vftable';
  memset_0(&stru_180679F70, 0, 0x30uLL);
  qword_180679FA8 = 0LL;
  result = (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager;
  byte_180679FA0 = 0;
  return result;
}
