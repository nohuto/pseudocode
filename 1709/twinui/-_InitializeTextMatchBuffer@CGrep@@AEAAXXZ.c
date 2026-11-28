/*
 * XREFs of ?_InitializeTextMatchBuffer@CGrep@@AEAAXXZ @ 0x180352A5C
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x1803523C0 (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CGrep::_InitializeTextMatchBuffer(CGrep *this)
{
  unsigned __int64 cchTailLength; // rdx
  wchar_t *pszTextFetchBuffer; // r8
  __int64 v4; // rax
  unsigned __int64 v5; // rdx
  wchar_t *v6; // r8
  unsigned __int64 v7; // rcx
  wchar_t *v8; // rax
  unsigned __int64 v9; // rdx

  cchTailLength = this->_cchTailLength;
  pszTextFetchBuffer = this->_pszTextFetchBuffer;
  v4 = 2 * cchTailLength;
  v5 = this->_cchTextFetchBufferLength + cchTailLength;
  this->_cchTextMatchBufferLength = v5;
  v6 = &pszTextFetchBuffer[v4 / 0xFFFFFFFFFFFFFFFEuLL];
  v5 *= 2LL;
  this->_pszTextMatchBuffer = v6;
  v7 = 0LL;
  v8 = (wchar_t *)((char *)v6 + v5);
  v9 = v5 >> 1;
  if ( v6 > v8 )
    v9 = 0LL;
  if ( v9 )
  {
    do
    {
      if ( !*v6 )
        *v6 = 32;
      ++v6;
      ++v7;
    }
    while ( v7 < v9 );
  }
  this->_pszTextMatchBuffer[this->_cchTextMatchBufferLength] = 0;
}
