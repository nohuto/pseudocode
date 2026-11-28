/*
 * XREFs of ?_InitializeTextMatchBuffer@CGrep@@AEAAXXZ @ 0x18031E9AC
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18031E314 (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CGrep::_InitializeTextMatchBuffer(CGrep *this)
{
  unsigned __int64 cchTailLength; // rdx
  wchar_t *pszTextFetchBuffer; // r8
  unsigned __int64 cchTextMatchBufferLength; // r10
  wchar_t *pszTextMatchBuffer; // r8
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx

  cchTailLength = this->_cchTailLength;
  pszTextFetchBuffer = this->_pszTextFetchBuffer;
  cchTextMatchBufferLength = cchTailLength + this->_cchTextFetchBufferLength;
  this->_cchTextMatchBufferLength = cchTextMatchBufferLength;
  pszTextMatchBuffer = &pszTextFetchBuffer[-cchTailLength];
  this->_pszTextMatchBuffer = pszTextMatchBuffer;
  v6 = 0LL;
  v7 = (2 * cchTextMatchBufferLength) >> 1;
  if ( pszTextMatchBuffer > &pszTextMatchBuffer[cchTextMatchBufferLength] )
    v7 = 0LL;
  if ( v7 )
  {
    do
    {
      if ( !*pszTextMatchBuffer )
        *pszTextMatchBuffer = 32;
      ++pszTextMatchBuffer;
      ++v6;
    }
    while ( v6 < v7 );
    cchTextMatchBufferLength = this->_cchTextMatchBufferLength;
    pszTextMatchBuffer = this->_pszTextMatchBuffer;
  }
  pszTextMatchBuffer[cchTextMatchBufferLength] = 0;
}
