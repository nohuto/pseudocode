/*
 * XREFs of ?OnSingletonDeinit@CDirectAccessListener@DataModel@SystemSettings@@MEAAXXZ @ 0x18010BAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unsubscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ @ 0x18010CE60 (-_Unsubscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessListener::OnSingletonDeinit(void **this)
{
  void *v2; // rdx
  void *v3; // rcx

  SystemSettings::DataModel::CDirectAccessListener::_Unsubscribe((SystemSettings::DataModel::CDirectAccessListener *)this);
  v2 = this[37];
  if ( v2 )
  {
    NcaNetworkClose(this[36], v2);
    this[37] = 0LL;
  }
  v3 = this[36];
  if ( v3 )
  {
    NcaEngineClose(v3);
    this[36] = 0LL;
  }
}
