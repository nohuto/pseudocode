/*
 * XREFs of ??0CAutoplayDeviceDataManager@@QEAA@XZ @ 0x1800978FC
 * Callers:
 *     _dynamic_initializer_for__g_AutoplayDeviceDataManager__ @ 0x1800021E0 (_dynamic_initializer_for__g_AutoplayDeviceDataManager__.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

CAutoplayDeviceDataManager *__fastcall CAutoplayDeviceDataManager::CAutoplayDeviceDataManager(
        CAutoplayDeviceDataManager *this)
{
  CAutoplayDeviceDataManager *result; // rax

  dword_1806D71DC = 1;
  g_AutoplayDeviceDataManager = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAutoPlayDeviceDataManager>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  qword_1806D7218 = 0LL;
  g_AutoplayDeviceDataManager = &CAutoplayDeviceDataManager::`vftable';
  result = (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager;
  byte_1806D7210 = 0;
  *(_OWORD *)&Parameter.DebugInfo = 0LL;
  *(_OWORD *)&Parameter.OwningThread = 0LL;
  *(_OWORD *)&Parameter.SpinCount = 0LL;
  return result;
}
