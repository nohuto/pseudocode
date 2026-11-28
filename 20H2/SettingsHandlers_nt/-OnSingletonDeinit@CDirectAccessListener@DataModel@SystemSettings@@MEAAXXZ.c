/*
 * XREFs of ?OnSingletonDeinit@CDirectAccessListener@DataModel@SystemSettings@@MEAAXXZ @ 0x1800A7A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDirectAccessListener::OnSingletonDeinit(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  void *v1; // rdx
  void *v3; // rdx
  void *v4; // rcx

  v1 = (void *)*((_QWORD *)this + 38);
  if ( v1 )
  {
    NcaStatusEventUnsubscribe(*((void **)this + 37), v1);
    *((_QWORD *)this + 38) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 37);
  if ( v3 )
  {
    NcaNetworkClose(*((void **)this + 36), v3);
    *((_QWORD *)this + 37) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 36);
  if ( v4 )
  {
    NcaEngineClose(v4);
    *((_QWORD *)this + 36) = 0LL;
  }
}
