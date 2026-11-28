/*
 * XREFs of ?OnSingletonDeinit@CInBoxATStateWatcher@DataModel@SystemSettings@@MEAAXXZ @ 0x18007B920
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800607D8 (-Unregister@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATStateWatcher::OnSingletonDeinit(
        SystemSettings::DataModel::CInBoxATStateWatcher *this)
{
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Unregister(
    *((_QWORD *)this + 26),
    (RTL_SRWLOCK *)(((unsigned __int64)this + 168) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  *((_DWORD *)this + 51) = 0;
}
