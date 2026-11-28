/*
 * XREFs of ?Release@CDuiRefThread@@UEAAKXZ @ 0x18034EF80
 * Callers:
 *     ?Release@CDuiRefThread@@WCA@EAAKXZ @ 0x1800D8790 (-Release@CDuiRefThread@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CDuiRefThread::Release(CDuiRefThread *this)
{
  return CRefThread::Release(this);
}
