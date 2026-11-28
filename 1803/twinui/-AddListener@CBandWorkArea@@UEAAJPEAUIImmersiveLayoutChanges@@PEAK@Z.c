/*
 * XREFs of ?AddListener@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x180232BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandWorkArea::AddListener(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 17, a2, a3);
}
