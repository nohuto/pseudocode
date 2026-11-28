/*
 * XREFs of ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x1803523C0
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18034C9F8 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x180351D1C (-_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ.c)
 *     ?_InitializeTextMatchBuffer@CGrep@@AEAAXXZ @ 0x180352A5C (-_InitializeTextMatchBuffer@CGrep@@AEAAXXZ.c)
 */

__int64 __fastcall CGrep::_GetNextTextBlock(CGrep *this)
{
  IQueryContinue *pqc; // rcx
  signed int v3; // r11d
  unsigned __int64 cchChunkBufferLength; // rax
  unsigned __int64 cchTailRequiredSize; // rcx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  unsigned int v8; // eax
  unsigned __int64 v9; // rax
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
      this->_cchTailLength = cchTailRequiredSize;
      v6 = this->_cchChunkBufferCapacity - cchChunkBufferLength;
      v7 = 2 * this->_cchTextFetchBufferLength;
      this->_cchTextFetchBufferCapacity = v6;
      this->_pszTextFetchBuffer = (wchar_t *)((char *)this->_pszTextFetchBuffer + v7);
      v8 = -1;
      if ( v6 <= 0xFFFFFFFF )
        v8 = v6;
      cchBufferSize = v8;
      v3 = v6 > 0xFFFFFFFF ? 0x80070216 : 0;
      if ( v6 <= 0xFFFFFFFF )
      {
        v3 = this->_pFilter->GetText(this->_pFilter, &cchBufferSize, this->_pszTextFetchBuffer);
        if ( v3 >= 0 )
        {
          v9 = cchBufferSize;
          this->_cchChunkBufferLength += cchBufferSize;
          this->_cchTextFetchBufferLength = v9;
          CGrep::_InitializeTextMatchBuffer(this);
        }
      }
    }
  }
  return (unsigned int)v3;
}
