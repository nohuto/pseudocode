/*
 * XREFs of ?Register@CRudeWindowManager@@UEAAJPEAUIRudeWindowManagerEvents@@PEAK@Z @ 0x180088730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRudeWindowManager::Register(
        CRudeWindowManager *this,
        IRudeWindowManagerEvents *eventSink,
        unsigned int *cookie)
{
  return CGITRegistrationList::Register((CGITRegistrationList *)&this->_rgPublish, eventSink, cookie);
}
