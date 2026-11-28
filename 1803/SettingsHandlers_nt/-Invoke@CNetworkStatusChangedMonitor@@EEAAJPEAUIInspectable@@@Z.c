/*
 * XREFs of ?Invoke@CNetworkStatusChangedMonitor@@EEAAJPEAUIInspectable@@@Z @ 0x180053B10
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_NetworkStatusChangedItem_::_Notify__lambda_dba917e0d855763ed58afab41045636e___ @ 0x1800536D0 (SystemSettings--DataModel--CSingletonHelper_NetworkStatusChangedItem_--_Notify__lambda_dba917e0d.c)
 *     ?GetNetworkStatus@CNetworkStatusChangedMonitor@@AEAAJPEAE00@Z @ 0x18005396C (-GetNetworkStatus@CNetworkStatusChangedMonitor@@AEAAJPEAE00@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CNetworkStatusChangedMonitor::Invoke(CNetworkStatusChangedMonitor *this, struct IInspectable *a2)
{
  int NetworkStatus; // eax
  char v4; // dl
  unsigned int v5; // edi
  bool v7; // zf
  bool v8; // al
  int v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v11; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int8 v12; // [rsp+58h] [rbp+20h] BYREF

  NetworkStatus = CNetworkStatusChangedMonitor::GetNetworkStatus(this, &v11, &v12, (bool *)&v9);
  v5 = NetworkStatus;
  if ( NetworkStatus >= 0 )
  {
    v7 = v12 == 0;
    *((_BYTE *)this + 32) = v11;
    v8 = !v7;
    v7 = (_BYTE)v9 == 0;
    *((_BYTE *)this + 33) = v8;
    *((_BYTE *)this + 34) = !v7;
    SystemSettings::DataModel::CSingletonHelper_NetworkStatusChangedItem_::_Notify__lambda_dba917e0d855763ed58afab41045636e___(
      (__int64)&CNetworkStatusMonitorSingleton::s_networkStatusMonitorSingleton,
      v4);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\networkstatuschangedmonitor.cpp",
      (const char *)(unsigned int)NetworkStatus,
      v9);
    return v5;
  }
}
