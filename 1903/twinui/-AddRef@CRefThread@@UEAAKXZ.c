/*
 * XREFs of ?AddRef@CRefThread@@UEAAKXZ @ 0x180092A80
 * Callers:
 *     ?AddRef@CDuiRefThread@@WCA@EAAKXZ @ 0x1800D6AB0 (-AddRef@CDuiRefThread@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefThread::AddRef(CRefThread *this)
{
  return (unsigned int)_InterlockedIncrement(this->_pcRef);
}
