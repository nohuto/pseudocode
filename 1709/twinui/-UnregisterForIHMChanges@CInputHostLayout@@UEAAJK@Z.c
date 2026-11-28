/*
 * XREFs of ?UnregisterForIHMChanges@CInputHostLayout@@UEAAJK@Z @ 0x180396400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputHostLayout::UnregisterForIHMChanges(CRudeWindowManager *this, unsigned int cookie)
{
  return CGITRegistrationList::Unregister((CGITRegistrationList *)&this->_rgPublish._celem, cookie);
}
