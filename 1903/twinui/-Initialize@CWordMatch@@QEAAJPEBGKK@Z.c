/*
 * XREFs of ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x180318ED0
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x18031EB0C (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x180315080 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x1803186F0 (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CWordMatch::Initialize(
        CWordMatch *this,
        const wchar_t *pszValue,
        const wchar_t *lcidForContent,
        unsigned int dwNlsFlags)
{
  this->_lcidForContent = (unsigned int)lcidForContent;
  this->_dwNlsFlags = dwNlsFlags;
  if ( (_DWORD)lcidForContent == 1042
    && !(unsigned int)CScriptAutoDetection::HasScript(&g_scriptAutoDetection, pszValue, lcidForContent) )
  {
    CKoreanDecomposition::DecomposeKoreanForPrefixMatch(&g_koreanDecomposition, pszValue, &this->_pszWordsDecomposed);
  }
  return StringCchCopyW(this->_szWords, 0x104uLL, pszValue);
}
