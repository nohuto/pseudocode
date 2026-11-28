/*
 * XREFs of ?Clear@CPublishedMessage@@UEAAJXZ @ 0x1804685E0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DeleteAllPtrs @ 0x180022AD0 (DPA_DeleteAllPtrs.c)
 *     DPA_EnumCallback @ 0x1800A20F0 (DPA_EnumCallback.c)
 */

__int64 __fastcall CPublishedMessage::Clear(HDPA *this)
{
  struct _DPA *v2; // rcx

  DPA_EnumCallback(this[7], (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
  v2 = this[7];
  if ( v2 )
    g_pfn_DPA_DeleteAllPtrs(v2);
  return 0LL;
}
