/*
 * XREFs of ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x180351D1C
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x1803523C0 (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 * Callees:
 *     ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1802B44D0 (-Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CGrep::_EnsureChunkBufferCapacity(CGrep *this)
{
  unsigned __int64 cchMaxFilter; // rdx
  unsigned __int64 cchChunkBufferCapacity; // r14
  unsigned __int64 cchChunkBufferLength; // rcx
  unsigned int v5; // r8d
  wchar_t **p_pszChunkBuffer; // rdi
  wchar_t *pszChunkBuffer; // rsi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  wchar_t *v11; // rcx

  cchMaxFilter = this->_cchMaxFilter;
  cchChunkBufferCapacity = this->_cchChunkBufferCapacity;
  cchChunkBufferLength = this->_cchChunkBufferLength;
  v5 = 0;
  if ( cchMaxFilter < 8 )
    cchMaxFilter = 8LL;
  if ( cchChunkBufferCapacity < cchMaxFilter + cchChunkBufferLength )
  {
    p_pszChunkBuffer = &this->_pszChunkBuffer;
    this->_cchChunkBufferCapacity = 2 * cchChunkBufferCapacity;
    pszChunkBuffer = this->_pszChunkBuffer;
    v8 = 2 * cchChunkBufferCapacity + 1;
    this->_pszChunkBuffer = 0LL;
    v9 = 0xFFFFFFFFLL;
    if ( v8 <= 0xFFFFFFFF )
      v9 = (unsigned int)v8;
    v5 = v8 > 0xFFFFFFFF ? 0x80070216 : 0;
    if ( v8 <= 0xFFFFFFFF )
    {
      *p_pszChunkBuffer = 0LL;
      if ( is_mul_ok(v9, 2uLL) )
      {
        v5 = CTLocalAllocPolicy::Realloc(
               (void *)v9,
               (v9 * (unsigned __int128)2u) >> 64,
               pszChunkBuffer,
               2 * v9,
               (void **)&this->_pszChunkBuffer);
        if ( (v5 & 0x80000000) == 0 )
        {
          v11 = *p_pszChunkBuffer;
          this->_pszTextFetchBuffer = &(*p_pszChunkBuffer)[this->_pszTextFetchBuffer - pszChunkBuffer];
          v11[this->_cchChunkBufferLength] = 0;
          return v5;
        }
      }
      else
      {
        v5 = -2147024362;
      }
      *p_pszChunkBuffer = pszChunkBuffer;
      this->_cchChunkBufferCapacity = cchChunkBufferCapacity;
    }
  }
  return v5;
}
