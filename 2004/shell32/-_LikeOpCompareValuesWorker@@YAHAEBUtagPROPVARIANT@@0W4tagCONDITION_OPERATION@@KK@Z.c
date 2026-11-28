/*
 * XREFs of ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x180215E2C
 * Callers:
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x180211528 (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x18020EA98 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x1802106F8 (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x180210F40 (-Initialize@CWordMatch@@QEAAJPEBGKK@Z.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x180212C10 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x180213908 (-WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall _LikeOpCompareValuesWorker(
        PROPVARIANT *propvarIn,
        PROPVARIANT *a2,
        enum tagCONDITION_OPERATION a3,
        LCID a4,
        unsigned int a5)
{
  unsigned int v8; // edi
  const WCHAR *v9; // rbp
  const WCHAR *lpStringValue; // rax
  const unsigned __int16 *v11; // r8
  unsigned __int16 *v12; // r14
  HANDLE ProcessHeap; // rax
  WCHAR *v14; // rbx
  __int64 v15; // r9
  DWORD v16; // edx
  int NLSString; // eax
  int v18; // r12d
  WCHAR *v19; // rbx
  LPCWSTR lpStringSource; // [rsp+40h] [rbp-58h] BYREF
  LPCWSTR v22; // [rsp+48h] [rbp-50h] BYREF

  LODWORD(lpStringSource) = 0;
  v8 = 0;
  v9 = PropVariantToStringWithDefault(a2, &pszStart);
  lpStringValue = PropVariantToStringWithDefault(propvarIn, &pszStart);
  v12 = (unsigned __int16 *)lpStringValue;
  if ( a3 != COP_VALUE_STARTSWITH )
  {
    if ( a3 == COP_VALUE_ENDSWITH )
    {
      v16 = a5 | 0x200000;
    }
    else
    {
      if ( a3 != COP_VALUE_CONTAINS )
      {
        if ( a3 == COP_VALUE_NOTCONTAINS )
        {
          LOBYTE(v8) = FindNLSString(a4, a5 | 0x400000, v9, -1, lpStringValue, -1, 0LL) < 0;
        }
        else if ( a3 == COP_DOSWILDCARDS )
        {
          LOBYTE(v8) = PathMatchSpecExW(v9, lpStringValue, 0) == 0;
        }
        else if ( (unsigned int)(a3 - 12) <= 1 )
        {
          ProcessHeap = GetProcessHeap();
          v22 = (LPCWSTR)HeapAlloc(ProcessHeap, 8u, 0x230uLL);
          v14 = (WCHAR *)v22;
          if ( v22 )
          {
            *((_DWORD *)v22 + 2) = 1;
            *(_QWORD *)v14 = &CWordMatch::`vftable';
            *((_QWORD *)v14 + 67) = 0LL;
            *((_DWORD *)v14 + 137) = a3;
          }
          else
          {
            v14 = 0LL;
          }
          if ( v14 )
          {
            if ( (int)CWordMatch::Initialize((CWordMatch *)v14, v12, (const unsigned __int16 *)a4, a5) >= 0 )
            {
              CWordMatch::WordMatch((struct IWordSink *)v14, v9, (int *)&lpStringSource, v15);
              v8 = (unsigned int)lpStringSource;
            }
            CWordMatch::Release((CWordMatch *)v14);
          }
        }
        return v8;
      }
      v16 = a5 | 0x400000;
    }
    NLSString = FindNLSString(a4, v16, v9, -1, lpStringValue, -1, 0LL);
LABEL_27:
    LOBYTE(v8) = NLSString >= 0;
    return v8;
  }
  if ( a4 != 1042
    || (unsigned int)CScriptAutoDetection::HasScript((PMAPPING_SERVICE_INFO *)&g_scriptAutoDetection, v9, v11) )
  {
    goto LABEL_26;
  }
  v18 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
          (PMAPPING_SERVICE_INFO *)&g_koreanDecomposition,
          v9,
          (char **)&lpStringSource);
  if ( v18 >= 0 )
  {
    v18 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
            (PMAPPING_SERVICE_INFO *)&g_koreanDecomposition,
            v12,
            (char **)&v22);
    if ( v18 >= 0 )
    {
      v19 = (WCHAR *)v22;
      LOBYTE(v8) = FindNLSString(0x412u, a5 | 0x100000, lpStringSource, -1, v22, -1, 0LL) >= 0;
      CoTaskMemFree(v19);
    }
    CoTaskMemFree((LPVOID)lpStringSource);
  }
  if ( v18 )
  {
LABEL_26:
    NLSString = FindNLSString(a4, a5 | 0x100000, v9, -1, v12, -1, 0LL);
    v8 = 0;
    goto LABEL_27;
  }
  return v8;
}
