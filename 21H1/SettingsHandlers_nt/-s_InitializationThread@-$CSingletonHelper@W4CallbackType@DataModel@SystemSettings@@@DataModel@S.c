/*
 * XREFs of ?s_InitializationThread@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x18014FEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18014FD28 (-_Initialization@-$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSe.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::s_InitializationThread(
        __int64 a1)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Initialization(a1);
  return 0LL;
}
