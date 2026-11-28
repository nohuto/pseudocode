/*
 * XREFs of ?get_IsSizeRealized@CObservableItemCollection@@UEAAJPEAE@Z @ 0x1803AFFE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItemCollection::get_IsSizeRealized(CObservableItemCollection *this, bool *a2)
{
  *a2 = *((_DWORD *)this + 56) != -2147483638;
  return 0LL;
}
