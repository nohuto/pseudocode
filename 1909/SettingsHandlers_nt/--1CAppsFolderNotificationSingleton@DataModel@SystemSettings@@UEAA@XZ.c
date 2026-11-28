/*
 * XREFs of ??1CAppsFolderNotificationSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180017B78
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_AppsFolderNotificationSingleton__ @ 0x1800A7D90 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_AppsFolderNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CAppsFolderNotificationSingleton::~CAppsFolderNotificationSingleton(
        __int64 this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  *(_QWORD *)(this + 168) = &SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
}
