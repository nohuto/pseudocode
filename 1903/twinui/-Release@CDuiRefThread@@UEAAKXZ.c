/*
 * XREFs of ?Release@CDuiRefThread@@UEAAKXZ @ 0x18037A730
 * Callers:
 *     ?Release@CDuiRefThread@@WCA@EAAKXZ @ 0x1800D6B00 (-Release@CDuiRefThread@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CDuiRefThread::Release(CDuiRefThread *this)
{
  return CRefThread::Release(this);
}
