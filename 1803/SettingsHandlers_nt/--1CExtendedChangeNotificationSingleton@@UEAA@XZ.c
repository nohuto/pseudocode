/*
 * XREFs of ??1CExtendedChangeNotificationSingleton@@UEAA@XZ @ 0x180014524
 * Callers:
 *     _dynamic_atexit_destructor_for__g_ExtendedChangeNotificationSingleton__ @ 0x180087DD0 (_dynamic_atexit_destructor_for__g_ExtendedChangeNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

void __fastcall CExtendedChangeNotificationSingleton::~CExtendedChangeNotificationSingleton(
        CExtendedChangeNotificationSingleton *this)
{
  *(_QWORD *)this = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  *((_QWORD *)this + 21) = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
}
