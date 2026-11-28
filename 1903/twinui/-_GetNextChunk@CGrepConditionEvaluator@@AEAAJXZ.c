/*
 * XREFs of ?_GetNextChunk@CGrepConditionEvaluator@@AEAAJXZ @ 0x18031E29C
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1803153E0 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGrepConditionEvaluator::_GetNextChunk(CGrepConditionEvaluator *this)
{
  __int64 result; // rax

  do
  {
    memset_0(&this->_chunk, 0, sizeof(this->_chunk));
    result = ((__int64 (__fastcall *)(IFilter *, tagSTAT_CHUNK *))this->_pFilter->GetChunk)(
               this->_pFilter,
               &this->_chunk);
  }
  while ( !(_DWORD)result && (this->_chunk.flags & 3) == 0 );
  if ( (unsigned int)(result + 2147215609) <= 1 || (_DWORD)result == -2147215616 || (_DWORD)result == 268036 )
    result = 1LL;
  if ( !(_DWORD)result )
    ++this->_cChunks;
  return result;
}
