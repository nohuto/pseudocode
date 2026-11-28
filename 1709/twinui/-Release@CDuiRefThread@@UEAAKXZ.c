/*
 * XREFs of ?Release@CDuiRefThread@@UEAAKXZ @ 0x1803AA3B0
 * Callers:
 *     ?Release@CDuiRefThread@@WCA@EAAKXZ @ 0x18010B8C0 (-Release@CDuiRefThread@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CDuiRefThread::Release(CDuiRefThread *this)
{
  return CRefThread::Release(this);
}
