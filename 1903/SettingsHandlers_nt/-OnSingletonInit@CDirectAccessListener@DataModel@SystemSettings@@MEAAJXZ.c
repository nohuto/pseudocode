/*
 * XREFs of ?OnSingletonInit@CDirectAccessListener@DataModel@SystemSettings@@MEAAJXZ @ 0x18010B130
 * Callers:
 *     <none>
 * Callees:
 *     ?_Subscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x18010C448 (-_Subscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 */

signed int __fastcall SystemSettings::DataModel::CDirectAccessListener::OnSingletonInit(void **this)
{
  void **v1; // rdi
  signed int result; // eax
  bool v4; // sf
  bool v5; // sf

  v1 = this + 36;
  result = NcaEngineOpen(this + 36);
  v4 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v4 = result < 0;
  }
  if ( !v4 )
  {
    result = NcaNetworkOpen(*v1, &NCA_NETWORK_DIRECTACCESS, this + 37);
    v5 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v5 = result < 0;
    }
    if ( !v5 )
      return SystemSettings::DataModel::CDirectAccessListener::_Subscribe((SystemSettings::DataModel::CDirectAccessListener *)this);
  }
  return result;
}
