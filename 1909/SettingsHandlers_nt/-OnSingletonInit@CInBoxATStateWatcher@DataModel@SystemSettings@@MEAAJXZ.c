/*
 * XREFs of ?OnSingletonInit@CInBoxATStateWatcher@DataModel@SystemSettings@@MEAAJXZ @ 0x1800E9E20
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800DB714 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATStateWatcher::OnSingletonInit(char **this)
{
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    this[26],
    (unsigned __int64)(this + 21) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  return 0LL;
}
