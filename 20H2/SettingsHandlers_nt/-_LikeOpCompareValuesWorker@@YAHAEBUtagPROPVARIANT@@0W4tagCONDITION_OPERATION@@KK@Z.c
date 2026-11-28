/*
 * XREFs of ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1801D5CF0
 * Callers:
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x1801D6020 (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001316C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?HasHangulScript@CScriptAutoDetection@@QEAAJPEBG@Z @ 0x1801D37B8 (-HasHangulScript@CScriptAutoDetection@@QEAAJPEBG@Z.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x1801D38E4 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x1801D4440 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x1801D44B0 (-WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall _LikeOpCompareValuesWorker(
        PROPVARIANT *propvarIn,
        PROPVARIANT *a2,
        enum tagCONDITION_OPERATION a3,
        LCID a4,
        unsigned int a5)
{
  unsigned int v8; // edi
  const WCHAR *v9; // r14
  const WCHAR *lpStringValue; // rax
  WCHAR *v11; // rbp
  HANDLE ProcessHeap; // rax
  LPVOID v13; // rbx
  DWORD v14; // edx
  int NLSString; // eax
  unsigned int v16; // ebx
  int v17; // r13d
  unsigned int v18; // edx
  WCHAR *v19; // rbx
  LPCWSTR lpStringSource; // [rsp+40h] [rbp-38h] BYREF
  LPCWSTR v22; // [rsp+48h] [rbp-30h] BYREF
  int v23; // [rsp+90h] [rbp+18h] BYREF

  v23 = 0;
  v8 = 0;
  v9 = PropVariantToStringWithDefault(a2, &pszDefault);
  lpStringValue = PropVariantToStringWithDefault(propvarIn, &pszDefault);
  v11 = (WCHAR *)lpStringValue;
  if ( a3 != COP_VALUE_STARTSWITH )
  {
    if ( a3 == COP_VALUE_ENDSWITH )
    {
      v14 = a5 | 0x200000;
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
          v13 = HeapAlloc(ProcessHeap, 8u, 0x230uLL);
          if ( v13 )
          {
            *((_DWORD *)v13 + 2) = 1;
            *(_QWORD *)v13 = &CWordMatch::`vftable';
            *((_QWORD *)v13 + 67) = 0LL;
            *((_DWORD *)v13 + 137) = a3;
          }
          else
          {
            v13 = 0LL;
          }
          if ( v13 )
          {
            *((_DWORD *)v13 + 139) = a5;
            *((_DWORD *)v13 + 138) = a4;
            if ( a4 == 1042 && !(unsigned int)CScriptAutoDetection::HasHangulScript(g_scriptAutoDetection, v11) )
              CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
                g_koreanDecomposition,
                v11,
                (unsigned __int16 **)v13 + 67);
            if ( (int)StringCchCopyW((char *)v13 + 12, 260LL, (char *)v11) >= 0 )
            {
              CWordMatch::WordMatch((CWordMatch *)v13, (const unsigned __int16 *)v9, &v23);
              v8 = v23;
            }
            CWordMatch::Release((CWordMatch *)v13);
          }
        }
        return v8;
      }
      v14 = a5 | 0x400000;
    }
    NLSString = FindNLSString(a4, v14, v9, -1, lpStringValue, -1, 0LL);
LABEL_30:
    LOBYTE(v8) = NLSString >= 0;
    return v8;
  }
  v16 = a5;
  if ( a4 != 1042 || (unsigned int)CScriptAutoDetection::HasHangulScript(g_scriptAutoDetection, v9) )
    goto LABEL_29;
  v17 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
          g_koreanDecomposition,
          v9,
          (unsigned __int16 **)&lpStringSource);
  if ( v17 >= 0 )
  {
    v17 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(g_koreanDecomposition, v11, (unsigned __int16 **)&v22);
    if ( v17 >= 0 )
    {
      v18 = v16;
      v19 = (WCHAR *)v22;
      LOBYTE(v8) = FindNLSString(0x412u, v18 | 0x100000, lpStringSource, -1, v22, -1, 0LL) >= 0;
      CoTaskMemFree(v19);
      v16 = a5;
    }
    CoTaskMemFree((LPVOID)lpStringSource);
  }
  if ( v17 )
  {
LABEL_29:
    NLSString = FindNLSString(a4, v16 | 0x100000, v9, -1, v11, -1, 0LL);
    v8 = 0;
    goto LABEL_30;
  }
  return v8;
}
