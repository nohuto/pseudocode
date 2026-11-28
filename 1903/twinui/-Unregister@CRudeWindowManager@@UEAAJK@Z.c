/*
 * XREFs of ?Unregister@CRudeWindowManager@@UEAAJK@Z @ 0x180365150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRudeWindowManager::Unregister(CRudeWindowManager *this, unsigned int cookie)
{
  return CGITRegistrationList::Unregister((CGITRegistrationList *)&this->_rgPublish, cookie);
}
