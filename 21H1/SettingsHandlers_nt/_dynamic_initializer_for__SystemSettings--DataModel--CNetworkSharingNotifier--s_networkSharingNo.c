/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier__ @ 0x180005AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier__()
{
  InitializeCriticalSectionEx(&stru_1803926C0, 0, 0);
  dword_1803926E8 = 0;
  InitializeCriticalSectionEx(&stru_1803926F0, 0, 0);
  qword_180392718 = 0LL;
  qword_180392728 = 0LL;
  qword_1803926B0 = (__int64)&qword_1803926A8;
  qword_1803926A8 = (__int64)&qword_1803926A8;
  SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180392720 = 0;
  dword_180392730 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier__);
}
