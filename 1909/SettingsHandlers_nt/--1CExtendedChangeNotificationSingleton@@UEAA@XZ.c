/*
 * XREFs of ??1CExtendedChangeNotificationSingleton@@UEAA@XZ @ 0x180017ED0
 * Callers:
 *     _dynamic_atexit_destructor_for__g_ExtendedChangeNotificationSingleton__ @ 0x1800A7E20 (_dynamic_atexit_destructor_for__g_ExtendedChangeNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

void __fastcall CExtendedChangeNotificationSingleton::~CExtendedChangeNotificationSingleton(__int64 this)
{
  *(_QWORD *)this = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  *(_QWORD *)(this + 168) = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
}
