/*
 * XREFs of ??0CAutoplayDeviceDataManager@@QAE@XZ @ 0x6993A6C8
 * Callers:
 *     _dynamic_initializer_for__g_AutoplayDeviceDataManager__ @ 0x698A43B0 (_dynamic_initializer_for__g_AutoplayDeviceDataManager__.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UAGKXZ @ 0x6993A730 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UA.c)
 */

CAutoplayDeviceDataManager *__thiscall CAutoplayDeviceDataManager::CAutoplayDeviceDataManager(
        CAutoplayDeviceDataManager *this)
{
  void (__thiscall *v1)(_DWORD, void *); // esi

  dword_69D444D8 = 1;
  g_AutoplayDeviceDataManager = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAutoPlayDeviceDataManager>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    v1 = *(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 4);
    if ( (char *)v1 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    else
      v1(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 4),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  g_AutoplayDeviceDataManager = &CAutoplayDeviceDataManager::`vftable';
  memset(&stru_69D444DC, 0, 0x1Cu);
  hdpa = 0;
  BYTE4(stru_69D444DC.SpinCount) = 0;
  return (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager;
}
