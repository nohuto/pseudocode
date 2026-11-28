/*
 * XREFs of ?UnregisterForIHMChanges@CInputHostLayout@@UEAAJK@Z @ 0x18029C030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputHostLayout::UnregisterForIHMChanges(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 9, a2);
}
