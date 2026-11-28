/*
 * XREFs of ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z @ 0x18031F1D0
 * Callers:
 *     ?PutAltWord@CWordMatch@@UEAAJKPEBGKK@Z @ 0x18031AA40 (-PutAltWord@CWordMatch@@UEAAJKPEBGKK@Z.c)
 *     ?PutWord@CWordMatch@@UEAAJKPEBGKK@Z @ 0x18031AA50 (-PutWord@CWordMatch@@UEAAJKPEBGKK@Z.c)
 * Callees:
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGKPEAPEAG@Z @ 0x180315010 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGKPEAPEAG@Z.c)
 */

__int64 __fastcall CWordMatch::_PutWordMatch(
        CWordMatch *this,
        unsigned int cwc,
        const wchar_t *pszInBuf,
        unsigned int a4)
{
  __int64 result; // rax
  __int32 v7; // ecx
  wchar_t *lpStringValue; // rcx
  __int64 v9; // r9
  __int64 cchValue; // rax
  wchar_t *v11; // rdi
  __int64 v12; // r9
  BOOL v13; // ecx
  wchar_t *szWords; // r8
  __int64 v15; // r9
  wchar_t *pszInBufDecomposed; // [rsp+50h] [rbp+8h] BYREF

  result = 1LL;
  if ( !this->_fMatch )
  {
    v7 = this->_operation - 12;
    if ( v7 )
    {
      if ( v7 != 1 )
        return 0LL;
      if ( this->_pszWordsDecomposed )
      {
        if ( (int)CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
                    &g_koreanDecomposition,
                    pszInBuf,
                    cwc,
                    &pszInBufDecomposed) >= 0 )
        {
          lpStringValue = this->_pszWordsDecomposed;
          v9 = -1LL;
          cchValue = -1LL;
          do
            ++cchValue;
          while ( lpStringValue[cchValue] );
          v11 = pszInBufDecomposed;
          do
            ++v9;
          while ( pszInBufDecomposed[v9] );
          this->_fMatch = FindNLSString(
                            this->_lcidForContent,
                            this->_dwNlsFlags | 0x100000,
                            pszInBufDecomposed,
                            v9,
                            lpStringValue,
                            cchValue,
                            0LL) >= 0;
          CoTaskMemFree(v11);
        }
        return 0LL;
      }
      v12 = -1LL;
      do
        ++v12;
      while ( this->_szWords[v12] );
      v13 = FindNLSString(this->_lcidForContent, this->_dwNlsFlags | 0x100000, pszInBuf, cwc, this->_szWords, v12, 0LL) >= 0;
    }
    else
    {
      szWords = this->_szWords;
      v15 = -1LL;
      do
        ++v15;
      while ( szWords[v15] );
      v13 = CompareStringW(this->_lcidForContent, this->_dwNlsFlags, szWords, v15, pszInBuf, cwc) == 2;
    }
    this->_fMatch = v13;
    return 0LL;
  }
  return result;
}
