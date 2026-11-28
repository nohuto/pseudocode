/*
 * XREFs of ??0CAutoplayDeviceDataManager@@QEAA@XZ @ 0x18002B808
 * Callers:
 *     _dynamic_initializer_for__g_AutoplayDeviceDataManager__ @ 0x180001550 (_dynamic_initializer_for__g_AutoplayDeviceDataManager__.c)
 * Callees:
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x18002BE80 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

CAutoplayDeviceDataManager *__fastcall CAutoplayDeviceDataManager::CAutoplayDeviceDataManager(
        CAutoplayDeviceDataManager *this)
{
  void (*v1)(void); // rax
  CAutoplayDeviceDataManager *result; // rax

  dword_1805FAF5C = 1;
  g_AutoplayDeviceDataManager = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAutoPlayDeviceDataManager>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    v1 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
    if ( (char *)v1 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount();
    else
      v1();
  }
  g_AutoplayDeviceDataManager = &CAutoplayDeviceDataManager::`vftable';
  memset_0(&stru_1805FAF60, 0, 0x30uLL);
  qword_1805FAF98 = 0LL;
  result = (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager;
  byte_1805FAF90 = 0;
  return result;
}
