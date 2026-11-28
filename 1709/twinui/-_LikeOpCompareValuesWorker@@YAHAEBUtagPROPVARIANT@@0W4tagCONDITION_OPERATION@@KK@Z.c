/*
 * XREFs of ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x180352B9C
 * Callers:
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x18034DD0C (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 * Callees:
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x180349A88 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x18034CE14 (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x18034D554 (-Initialize@CWordMatch@@QEAAJPEBGKK@Z.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x18034F680 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x1803510E4 (-WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall _LikeOpCompareValuesWorker(
        const tagPROPVARIANT *propvarFilter,
        const tagPROPVARIANT *propvarValue,
        tagCONDITION_OPERATION operation,
        LCID lcidForContent,
        unsigned int dwNlsFlags)
{
  unsigned int v8; // edi
  const WCHAR *v9; // rbp
  const WCHAR *lpStringValue; // rax
  const wchar_t *v11; // r8
  const wchar_t *v12; // r14
  HANDLE ProcessHeap; // rax
  CWordMatch *v14; // rbx
  IWordBreaker *v15; // r9
  DWORD v16; // edx
  int NLSString; // eax
  unsigned int v18; // r13d
  int v19; // r12d
  wchar_t *v20; // rbx
  wchar_t *pszValueDecomposed; // [rsp+40h] [rbp-38h] BYREF
  wchar_t *pszFilterDecomposed; // [rsp+48h] [rbp-30h] BYREF
  int fMatch; // [rsp+90h] [rbp+18h] BYREF

  fMatch = 0;
  v8 = 0;
  v9 = PropVariantToStringWithDefault(propvarValue, pszStatus);
  lpStringValue = PropVariantToStringWithDefault(propvarFilter, pszStatus);
  v12 = lpStringValue;
  if ( operation != COP_VALUE_STARTSWITH )
  {
    if ( operation == COP_VALUE_ENDSWITH )
    {
      v16 = dwNlsFlags | 0x200000;
    }
    else
    {
      if ( operation != COP_VALUE_CONTAINS )
      {
        if ( operation == COP_VALUE_NOTCONTAINS )
        {
          LOBYTE(v8) = FindNLSString(lcidForContent, dwNlsFlags | 0x400000, v9, -1, lpStringValue, -1, 0LL) < 0;
        }
        else if ( operation == COP_DOSWILDCARDS )
        {
          LOBYTE(v8) = PathMatchSpecExW(v9, lpStringValue, 0) == 0;
        }
        else if ( (unsigned int)(operation - 12) <= 1 )
        {
          ProcessHeap = GetProcessHeap();
          v14 = (CWordMatch *)HeapAlloc(ProcessHeap, 8u, 0x230uLL);
          if ( v14 )
          {
            v14->_cRef = 1;
            v14->__vftable = (CWordMatch_vtbl *)CWordMatch::`vftable';
            v14->_pszWordsDecomposed = 0LL;
            v14->_operation = operation;
          }
          else
          {
            v14 = 0LL;
          }
          if ( v14 )
          {
            if ( (int)CWordMatch::Initialize(v14, v12, (const wchar_t *)lcidForContent, dwNlsFlags) >= 0 )
            {
              CWordMatch::WordMatch(v14, v9, &fMatch, v15);
              v8 = fMatch;
            }
            CWordMatch::Release(v14);
          }
        }
        return v8;
      }
      v16 = dwNlsFlags | 0x400000;
    }
    NLSString = FindNLSString(lcidForContent, v16, v9, -1, lpStringValue, -1, 0LL);
LABEL_27:
    LOBYTE(v8) = NLSString >= 0;
    return v8;
  }
  v18 = dwNlsFlags;
  if ( lcidForContent != 1042 || (unsigned int)CScriptAutoDetection::HasScript(&g_scriptAutoDetection, v9, v11) )
    goto LABEL_26;
  v19 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(&g_koreanDecomposition, v9, &pszValueDecomposed);
  if ( v19 >= 0 )
  {
    v19 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(&g_koreanDecomposition, v12, &pszFilterDecomposed);
    if ( v19 >= 0 )
    {
      v20 = pszFilterDecomposed;
      LOBYTE(v8) = FindNLSString(0x412u, v18 | 0x100000, pszValueDecomposed, -1, pszFilterDecomposed, -1, 0LL) >= 0;
      CoTaskMemFree(v20);
    }
    CoTaskMemFree(pszValueDecomposed);
  }
  if ( v19 )
  {
LABEL_26:
    NLSString = FindNLSString(lcidForContent, v18 | 0x100000, v9, -1, v12, -1, 0LL);
    v8 = 0;
    goto LABEL_27;
  }
  return v8;
}
