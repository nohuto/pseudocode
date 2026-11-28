/*
 * XREFs of ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x180218C80
 * Callers:
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x18021558C (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 * Callees:
 *     ??0CWordMatch@@QEAA@W4tagCONDITION_OPERATION@@@Z @ 0x180210F84 (--0CWordMatch@@QEAA@W4tagCONDITION_OPERATION@@@Z.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x180212528 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x180214550 (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x180214BE4 (-Initialize@CWordMatch@@QEAAJPEBGKK@Z.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x180216040 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x180216A34 (-WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall _LikeOpCompareValuesWorker(
        PROPVARIANT *propvarIn,
        PROPVARIANT *a2,
        enum tagCONDITION_OPERATION a3,
        LCID a4,
        unsigned int a5)
{
  unsigned int v6; // edi
  const WCHAR *v9; // rbp
  const WCHAR *lpStringValue; // rax
  const unsigned __int16 *v11; // r8
  WCHAR *v12; // r14
  HANDLE ProcessHeap; // rax
  CWordMatch *v14; // rax
  CWordMatch *v15; // rbx
  DWORD v16; // edx
  int NLSString; // eax
  unsigned int v18; // r13d
  int v19; // r12d
  WCHAR *v20; // rbx
  LPCWSTR lpStringSource; // [rsp+40h] [rbp-38h] BYREF
  LPCWSTR v23; // [rsp+48h] [rbp-30h] BYREF
  int v24; // [rsp+90h] [rbp+18h] BYREF

  v6 = 0;
  v24 = 0;
  v9 = PropVariantToStringWithDefault(a2, &PreviousValue);
  lpStringValue = PropVariantToStringWithDefault(propvarIn, &PreviousValue);
  v12 = (WCHAR *)lpStringValue;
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
          LOBYTE(v6) = FindNLSString(a4, a5 | 0x400000, v9, -1, lpStringValue, -1, 0LL) < 0;
        }
        else if ( a3 == COP_DOSWILDCARDS )
        {
          LOBYTE(v6) = PathMatchSpecExW(v9, lpStringValue, 0) == 0;
        }
        else if ( (unsigned int)(a3 - 12) <= 1 )
        {
          ProcessHeap = GetProcessHeap();
          v14 = (CWordMatch *)HeapAlloc(ProcessHeap, 8u, 0x230uLL);
          v15 = v14 ? CWordMatch::CWordMatch(v14, a3) : 0LL;
          if ( v15 )
          {
            if ( (int)CWordMatch::Initialize(v15, v12, (const unsigned __int16 *)a4, a5) >= 0 )
            {
              CWordMatch::WordMatch(v15, (const unsigned __int16 *)v9, &v24);
              v6 = v24;
            }
            CWordMatch::Release(v15);
          }
        }
        return v6;
      }
      v16 = a5 | 0x400000;
    }
    NLSString = FindNLSString(a4, v16, v9, -1, lpStringValue, -1, 0LL);
LABEL_27:
    LOBYTE(v6) = NLSString >= 0;
    return v6;
  }
  v18 = a5;
  if ( a4 != 1042
    || (unsigned int)CScriptAutoDetection::HasScript((PMAPPING_SERVICE_INFO *)&g_scriptAutoDetection, v9, v11) )
  {
    goto LABEL_26;
  }
  v19 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
          (PMAPPING_SERVICE_INFO *)&g_koreanDecomposition,
          v9,
          (unsigned __int16 **)&lpStringSource);
  if ( v19 >= 0 )
  {
    v19 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
            (PMAPPING_SERVICE_INFO *)&g_koreanDecomposition,
            v12,
            (unsigned __int16 **)&v23);
    if ( v19 >= 0 )
    {
      v20 = (WCHAR *)v23;
      LOBYTE(v6) = FindNLSString(0x412u, v18 | 0x100000, lpStringSource, -1, v23, -1, 0LL) >= 0;
      CoTaskMemFree(v20);
    }
    CoTaskMemFree((LPVOID)lpStringSource);
  }
  if ( v19 )
  {
LABEL_26:
    NLSString = FindNLSString(a4, v18 | 0x100000, v9, -1, v12, -1, 0LL);
    v6 = 0;
    goto LABEL_27;
  }
  return v6;
}
