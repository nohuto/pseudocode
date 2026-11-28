/*
 * XREFs of ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x18031E848
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1803182D0 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180166B38 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CGrep::_InitializeChunkBuffer(CGrep *this)
{
  unsigned __int64 cwcLenSource; // rax
  int v3; // edx
  unsigned __int64 cchMaxFilter; // r8
  unsigned __int64 v5; // rcx
  unsigned __int64 cchPreviousChunkBufferLength; // rdx
  wchar_t *pszPreviousChunkBuffer; // r8
  unsigned __int64 v8; // rax
  void **p_pszChunkBuffer; // rsi
  int v10; // edi
  int fPrependTailFromPreviousChunk; // eax
  char *v12; // rcx

  cwcLenSource = this->_chunk.cwcLenSource;
  if ( !(_DWORD)cwcLenSource )
    cwcLenSource = 255LL;
  this->_fPrependTailFromPreviousChunk = 0;
  v3 = 0;
  this->_cchChunkBufferCapacity = cwcLenSource;
  if ( this->_chunk.breakType == CHUNK_NO_BREAK )
  {
    if ( this->_fFirstChunk )
    {
      this->_fFirstChunk = 0;
    }
    else
    {
      v3 = 1;
      this->_fPrependTailFromPreviousChunk = 1;
    }
  }
  this->_cchTailRequiredSize = 0LL;
  cchMaxFilter = this->_cchMaxFilter;
  v5 = 0LL;
  if ( cchMaxFilter )
  {
    v5 = cchMaxFilter - 1;
    this->_cchTailRequiredSize = cchMaxFilter - 1;
  }
  this->_pszPreviousChunkTail = 0LL;
  this->_cchPreviousChunkTailLength = 0LL;
  if ( v3 )
  {
    cchPreviousChunkBufferLength = this->_cchPreviousChunkBufferLength;
    pszPreviousChunkBuffer = this->_pszPreviousChunkBuffer;
    if ( cchPreviousChunkBufferLength >= v5 )
      pszPreviousChunkBuffer += cchPreviousChunkBufferLength - v5;
    else
      v5 = this->_cchPreviousChunkBufferLength;
    cwcLenSource += v5;
    this->_pszPreviousChunkTail = pszPreviousChunkBuffer;
    this->_cchChunkBufferCapacity = cwcLenSource;
    this->_cchPreviousChunkTailLength = v5;
  }
  v8 = cwcLenSource + 1;
  if ( v8 > 0xFFFFFFFF )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    p_pszChunkBuffer = (void **)&this->_pszChunkBuffer;
    v10 = _AllocArray<unsigned short,CTLocalAllocPolicy>(
            (void *)0xFFFFFFFFLL,
            64,
            (unsigned int)v8,
            &this->_pszChunkBuffer);
    if ( v10 >= 0 )
    {
      fPrependTailFromPreviousChunk = this->_fPrependTailFromPreviousChunk;
      if ( fPrependTailFromPreviousChunk )
      {
        memcpy_0(*p_pszChunkBuffer, this->_pszPreviousChunkTail, 2 * this->_cchPreviousChunkTailLength);
        this->_cchChunkBufferLength = this->_cchPreviousChunkTailLength;
        fPrependTailFromPreviousChunk = this->_fPrependTailFromPreviousChunk;
      }
      this->_cchTextFetchBufferLength = 0LL;
      v12 = (char *)*p_pszChunkBuffer;
      this->_pszTextFetchBuffer = (wchar_t *)*p_pszChunkBuffer;
      if ( fPrependTailFromPreviousChunk )
        this->_pszTextFetchBuffer = (wchar_t *)&v12[2 * this->_cchPreviousChunkTailLength];
    }
  }
  return (unsigned int)v10;
}
