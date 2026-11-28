/*
 * XREFs of ?OnSingletonDeinit@CExtendedChangeNotificationSingleton@@MEAAXXZ @ 0x18017E6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CExtendedChangeNotificationSingleton::OnSingletonDeinit(CExtendedChangeNotificationSingleton *this)
{
  ULONG v2; // ecx

  v2 = *((_DWORD *)this + 50);
  if ( v2 )
  {
    SHChangeNotifyDeregister(v2);
    *((_DWORD *)this + 50) = 0;
  }
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::Unregister(
    (__int64)&SystemSettings::DataModel::g_WorkerWindowSingletonSta,
    (RTL_SRWLOCK *)this + 21);
}
