/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier__ @ 0x180005AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier__()
{
  InitializeCriticalSectionEx(&stru_180398830, 0, 0);
  dword_180398858 = 0;
  InitializeCriticalSectionEx(&stru_180398860, 0, 0);
  qword_180398888 = 0LL;
  qword_180398898 = 0LL;
  qword_180398820 = (__int64)&qword_180398818;
  qword_180398818 = (__int64)&qword_180398818;
  SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180398890 = 0;
  dword_1803988A0 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier__);
}
