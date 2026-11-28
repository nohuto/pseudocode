/*
 * XREFs of ?Release@CDuiRefThread@@UEAAKXZ @ 0x1802F91B0
 * Callers:
 *     ?Release@CDuiRefThread@@WCA@EAAKXZ @ 0x180072B50 (-Release@CDuiRefThread@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CDuiRefThread::Release(CDuiRefThread *this)
{
  return CRefThread::Release(this);
}
