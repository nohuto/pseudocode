/*
 * XREFs of ?OnScanNetworkComplete@CMbnEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnInterface@@KJ@Z @ 0x1800E7AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateEventDataAndNotify@CMbnEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnInterface@@W4MbnEventType@23@JK@Z @ 0x1800E7FFC (-_CreateEventDataAndNotify@CMbnEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnInterface@@W.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnEventListener::OnScanNetworkComplete(
        SystemSettings::DataModel::CMbnEventListener *this,
        struct IMbnInterface *a2)
{
  return SystemSettings::DataModel::CMbnEventListener::_CreateEventDataAndNotify(this, a2, 6LL);
}
