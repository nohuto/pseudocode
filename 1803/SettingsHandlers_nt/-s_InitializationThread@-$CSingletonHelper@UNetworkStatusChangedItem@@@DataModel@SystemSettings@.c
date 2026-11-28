/*
 * XREFs of ?s_InitializationThread@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x180047F40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800473AC (-_Initialization@-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSett.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<NetworkStatusChangedItem>::s_InitializationThread(
        __int64 a1)
{
  SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::_Initialization(a1);
  return 0LL;
}
