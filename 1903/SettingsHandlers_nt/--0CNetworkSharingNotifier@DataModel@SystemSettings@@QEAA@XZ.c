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

  dword_180366E98 = 0;
  qword_180366EA0 = 0LL;
  word_180366EB8 = 0;
  SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180366EBA = 0;
  InitializeCriticalSectionEx(&stru_180366EC0, 0, 0);
  dword_180366EE8 = 0;
  InitializeCriticalSectionEx(&stru_180366EF0, 0, 0);
  qword_180366F18 = 0LL;
  qword_180366F28 = 0LL;
  qword_180366EB0 = (__int64)&qword_180366EA8;
  qword_180366EA8 = (__int64)&qword_180366EA8;
  SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier;
  byte_180366F20 = 0;
  dword_180366F30 = -2147418113;
  return result;
}
