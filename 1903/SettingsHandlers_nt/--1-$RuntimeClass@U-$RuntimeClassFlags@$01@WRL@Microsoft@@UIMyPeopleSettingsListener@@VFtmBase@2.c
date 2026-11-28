/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIMyPeopleSettingsListener@@VFtmBase@23@@WRL@Microsoft@@UEAA@XZ @ 0x180072630
 * Callers:
 *     ??1TaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAA@XZ @ 0x180018C10 (--1TaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??_ETaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801B46E0 (--_ETaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 44) = -1073741823;
  Microsoft::WRL::FtmBase::~FtmBase((Microsoft::WRL::FtmBase *)(a1 + 8));
}
