/*
 * XREFs of ??0CNetworkSharingNotifier@DataModel@SystemSettings@@QEAA@XZ @ 0x180007C48
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier__ @ 0x180001F70 (_dynamic_initializer_for__SystemSettings--DataModel--CNetworkSharingNotifier--s_networkSharingNo.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CNetworkSharingNotifier::CNetworkSharingNotifier(
        SystemSettings::DataModel::CNetworkSharingNotifier *this)
{
  __int64 *result; // rax

  dword_180464B48 = 0;
  qword_180464B50 = 0LL;
  word_180464B68 = 0;
  SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180464B6A = 0;
  InitializeCriticalSectionEx(&stru_180464B70, 0, 0);
  dword_180464B98 = 0;
  InitializeCriticalSectionEx(&stru_180464BA0, 0, 0);
  qword_180464BC8 = 0LL;
  qword_180464BD8 = 0LL;
  qword_180464B60 = (__int64)&qword_180464B58;
  qword_180464B58 = (__int64)&qword_180464B58;
  SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier;
  byte_180464BD0 = 0;
  dword_180464BE0 = -2147418113;
  return result;
}
