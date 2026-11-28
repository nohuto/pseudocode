/*
 * XREFs of ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x180062668
 * Callers:
 *     ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180062E30 (-SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPT.c)
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800626C0 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 */

char __fastcall wil::details_abi::heap_buffer::push_back(
        wil::details_abi::heap_buffer *this,
        const void *data,
        unsigned __int64 a3)
{
  if ( !wil::details_abi::heap_buffer::ensure(this, 0x10uLL) )
    return 0;
  memcpy_s(
    this->bufferEnd,
    (this->bufferAllocEnd - this->bufferEnd) & -(__int64)(this->bufferEnd < this->bufferAllocEnd),
    data,
    0x10uLL);
  this->bufferEnd += 16;
  return 1;
}
