/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier__ @ 0x180005AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier__()
{
  InitializeCriticalSectionEx(&stru_180393700, 0, 0);
  dword_180393728 = 0;
  InitializeCriticalSectionEx(&stru_180393730, 0, 0);
  qword_180393758 = 0LL;
  qword_180393768 = 0LL;
  qword_1803936F0 = (__int64)&qword_1803936E8;
  qword_1803936E8 = (__int64)&qword_1803936E8;
  SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180393760 = 0;
  dword_180393770 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier__);
}
