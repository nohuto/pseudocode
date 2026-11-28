/*
 * XREFs of ??0CNetworkSharingNotifier@DataModel@SystemSettings@@QEAA@XZ @ 0x180006638
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier__ @ 0x180002290 (_dynamic_initializer_for__SystemSettings--DataModel--CNetworkSharingNotifier--s_networkSharingNo.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CNetworkSharingNotifier::CNetworkSharingNotifier(
        SystemSettings::DataModel::CNetworkSharingNotifier *this)
{
  __int64 *result; // rax

  dword_1803E1F18 = 0;
  qword_1803E1F20 = 0LL;
  word_1803E1F38 = 0;
  SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803E1F3A = 0;
  InitializeCriticalSectionEx(&stru_1803E1F40, 0, 0);
  dword_1803E1F68 = 0;
  InitializeCriticalSectionEx(&stru_1803E1F70, 0, 0);
  qword_1803E1F98 = 0LL;
  qword_1803E1FA8 = 0LL;
  qword_1803E1F30 = (__int64)&qword_1803E1F28;
  qword_1803E1F28 = (__int64)&qword_1803E1F28;
  SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier;
  byte_1803E1FA0 = 0;
  dword_1803E1FB0 = -2147418113;
  return result;
}
