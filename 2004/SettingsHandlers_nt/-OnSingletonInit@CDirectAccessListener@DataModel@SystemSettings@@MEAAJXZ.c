/*
 * XREFs of ?OnSingletonInit@CDirectAccessListener@DataModel@SystemSettings@@MEAAJXZ @ 0x1800A7E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::OnSingletonInit(void **this)
{
  void **v1; // rdi
  int v3; // eax
  signed int v4; // edx
  int v5; // eax
  int v6; // eax

  v1 = this + 36;
  v3 = NcaEngineOpen(this + 36);
  v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v3 <= 0 )
    v4 = v3;
  if ( v4 >= 0 )
  {
    v5 = NcaNetworkOpen(*v1, &NCA_NETWORK_DIRECTACCESS, this + 37);
    v4 = (unsigned __int16)v5 | 0x80070000;
    if ( v5 <= 0 )
      v4 = v5;
    if ( v4 >= 0 )
    {
      v6 = NcaStatusEventSubscribe(
             this[37],
             (void (*)(void *, const struct NCA_STATUS_EVENT_ *))SystemSettings::DataModel::CDirectAccessListener::s_OnNCAEvent,
             this,
             this + 38);
      v4 = (unsigned __int16)v6 | 0x80070000;
      if ( v6 <= 0 )
        return (unsigned int)v6;
    }
  }
  return (unsigned int)v4;
}
