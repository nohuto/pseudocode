/*
 * XREFs of ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x18000F370
 * Callers:
 *     ??0?$RuntimeClass@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@23@UISettingsAppNotification@23@UISettingItem2@23@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x18000E618 (--0-$RuntimeClass@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@23@UISettingsAp.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x18000F068 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ??0CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x18000F230 (--0CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount()
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
}
