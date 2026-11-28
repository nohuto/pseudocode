/*
 * XREFs of ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z @ 0x1801D0E40
 * Callers:
 *     ?PutWord@CWordMatch@@UEAAJKPEBGKK@Z @ 0x1801D1000 (-PutWord@CWordMatch@@UEAAJKPEBGKK@Z.c)
 *     ?PutAltWord@CWordMatch@@UEAAJKPEBGKK@Z @ 0x1801D1100 (-PutAltWord@CWordMatch@@UEAAJKPEBGKK@Z.c)
 * Callees:
 *     ?CoAllocStringLen@@YAJPEBG_KPEAPEAG@Z @ 0x1801CF814 (-CoAllocStringLen@@YAJPEBG_KPEAPEAG@Z.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x1801D00B4 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CWordMatch::_PutWordMatch(CWordMatch *this, unsigned int a2, IMalloc *a3)
{
  __int64 result; // rax
  int v6; // ecx
  int v7; // ebx
  const WCHAR *lpStringValue; // rcx
  __int64 v9; // r9
  __int64 cchValue; // rax
  WCHAR *v11; // rbx
  __int64 v12; // r9
  BOOL v13; // ecx
  const WCHAR *v14; // r8
  __int64 v15; // r9
  LPCWSTR lpStringSource; // [rsp+40h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF

  result = 1LL;
  if ( !*((_DWORD *)this + 136) )
  {
    v6 = *((_DWORD *)this + 137) - 12;
    if ( v6 )
    {
      if ( v6 != 1 )
        return 0LL;
      if ( *((_QWORD *)this + 67) )
      {
        lpStringSource = 0LL;
        if ( (int)CoAllocStringLen(a3, a2, (unsigned __int16 **)&pv) >= 0 )
        {
          v7 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
                 g_koreanDecomposition,
                 (const WCHAR *)pv,
                 (unsigned __int16 **)&lpStringSource);
          CoTaskMemFree(pv);
          if ( v7 >= 0 )
          {
            lpStringValue = (const WCHAR *)*((_QWORD *)this + 67);
            v9 = -1LL;
            cchValue = -1LL;
            do
              ++cchValue;
            while ( lpStringValue[cchValue] );
            v11 = (WCHAR *)lpStringSource;
            do
              ++v9;
            while ( lpStringSource[v9] );
            *((_DWORD *)this + 136) = FindNLSString(
                                        *((_DWORD *)this + 138),
                                        *((_DWORD *)this + 139) | 0x100000,
                                        lpStringSource,
                                        v9,
                                        lpStringValue,
                                        cchValue,
                                        0LL) >= 0;
            CoTaskMemFree(v11);
          }
        }
        return 0LL;
      }
      v12 = -1LL;
      do
        ++v12;
      while ( *((_WORD *)this + v12 + 6) );
      v13 = FindNLSString(
              *((_DWORD *)this + 138),
              *((_DWORD *)this + 139) | 0x100000,
              (LPCWSTR)a3,
              a2,
              (LPCWSTR)this + 6,
              v12,
              0LL) >= 0;
    }
    else
    {
      v14 = (const WCHAR *)((char *)this + 12);
      v15 = -1LL;
      do
        ++v15;
      while ( v14[v15] );
      v13 = CompareStringW(*((_DWORD *)this + 138), *((_DWORD *)this + 139), v14, v15, (PCNZWCH)a3, a2) == 2;
    }
    *((_DWORD *)this + 136) = v13;
    return 0LL;
  }
  return result;
}
