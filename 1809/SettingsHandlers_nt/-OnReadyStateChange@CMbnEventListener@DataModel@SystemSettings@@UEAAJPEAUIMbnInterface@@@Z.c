/*
 * XREFs of ?OnReadyStateChange@CMbnEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnInterface@@@Z @ 0x1800F4ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateEventDataAndNotify@CMbnEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnInterface@@W4MbnEventType@23@JK@Z @ 0x1800F5498 (-_CreateEventDataAndNotify@CMbnEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnInterface@@W.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnEventListener::OnReadyStateChange(
        SystemSettings::DataModel::CMbnEventListener *this,
        struct IMbnInterface *a2)
{
  return SystemSettings::DataModel::CMbnEventListener::_CreateEventDataAndNotify(this, a2, 4LL);
}
