/*
 * XREFs of ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18031E314
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1803182D0 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x18031DC10 (-_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ.c)
 *     ?_InitializeTextMatchBuffer@CGrep@@AEAAXXZ @ 0x18031E9AC (-_InitializeTextMatchBuffer@CGrep@@AEAAXXZ.c)
 */

__int64 __fastcall CGrep::_GetNextTextBlock(CGrep *this)
{
  IQueryContinue *pqc; // rcx
  signed int v3; // edi
  unsigned __int64 cchChunkBufferLength; // rax
  unsigned __int64 cchTailRequiredSize; // rcx
  unsigned __int64 v6; // rdx
  wchar_t *pszTextFetchBuffer; // rax
  unsigned __int64 cchTextFetchBufferLength; // rcx
  unsigned int v9; // eax
  unsigned __int64 v10; // rax
  unsigned int cchBufferSize; // [rsp+30h] [rbp+8h] BYREF

  pqc = this->_pqc;
  if ( pqc && pqc->QueryContinue(pqc) )
  {
    return (unsigned int)-2147023673;
  }
  else
  {
    v3 = CGrep::_EnsureChunkBufferCapacity(this);
    if ( v3 >= 0 )
    {
      cchChunkBufferLength = this->_cchChunkBufferLength;
      cchTailRequiredSize = this->_cchTailRequiredSize;
      if ( cchChunkBufferLength < cchTailRequiredSize )
        cchTailRequiredSize = this->_cchChunkBufferLength;
      v6 = this->_cchChunkBufferCapacity - cchChunkBufferLength;
      pszTextFetchBuffer = this->_pszTextFetchBuffer;
      this->_cchTailLength = cchTailRequiredSize;
      cchTextFetchBufferLength = this->_cchTextFetchBufferLength;
      this->_cchTextFetchBufferCapacity = v6;
      this->_pszTextFetchBuffer = &pszTextFetchBuffer[cchTextFetchBufferLength];
      v9 = -1;
      if ( v6 <= 0xFFFFFFFF )
        v9 = v6;
      cchBufferSize = v9;
      v3 = v6 > 0xFFFFFFFF ? 0x80070216 : 0;
      if ( v6 <= 0xFFFFFFFF )
      {
        v3 = ((__int64 (__fastcall *)(IFilter *, unsigned int *))this->_pFilter->GetText)(
               this->_pFilter,
               &cchBufferSize);
        if ( v3 >= 0 )
        {
          v10 = cchBufferSize;
          this->_cchChunkBufferLength += cchBufferSize;
          this->_cchTextFetchBufferLength = v10;
          CGrep::_InitializeTextMatchBuffer(this);
        }
      }
    }
  }
  return (unsigned int)v3;
}
