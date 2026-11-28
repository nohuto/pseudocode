/*
 * XREFs of ??0CNetworkSharingNotifier@DataModel@SystemSettings@@QEAA@XZ @ 0x180006F50
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier__ @ 0x180002440 (_dynamic_initializer_for__SystemSettings--DataModel--CNetworkSharingNotifier--s_networkSharingNo.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CNetworkSharingNotifier::CNetworkSharingNotifier(
        SystemSettings::DataModel::CNetworkSharingNotifier *this)
{
  __int64 *result; // rax

  dword_180367E98 = 0;
  qword_180367EA0 = 0LL;
  word_180367EB8 = 0;
  SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180367EBA = 0;
  InitializeCriticalSectionEx(&stru_180367EC0, 0, 0);
  dword_180367EE8 = 0;
  InitializeCriticalSectionEx(&stru_180367EF0, 0, 0);
  qword_180367F18 = 0LL;
  qword_180367F28 = 0LL;
  qword_180367EB0 = (__int64)&qword_180367EA8;
  qword_180367EA8 = (__int64)&qword_180367EA8;
  SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier;
  byte_180367F20 = 0;
  dword_180367F30 = -2147418113;
  return result;
}
