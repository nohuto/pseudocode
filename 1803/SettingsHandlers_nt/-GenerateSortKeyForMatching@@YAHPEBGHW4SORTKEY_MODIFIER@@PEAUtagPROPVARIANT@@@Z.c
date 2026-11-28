/*
 * XREFs of ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x180213130
 * Callers:
 *     ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x180216754 (-SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800AEBFC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?GetSystemNormalization@@YAKXZ @ 0x180213E1C (-GetSystemNormalization@@YAKXZ.c)
 */

__int64 __fastcall GenerateSortKeyForMatching(void *a1, int a2, int a3, _QWORD *a4)
{
  unsigned int v8; // ebx
  __int64 cchDest; // rbp
  LPWSTR v10; // rdi
  DWORD v11; // r14d
  int v12; // eax
  void *v13; // rcx
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rcx
  char v17; // al
  LPWSTR lpDestStr[2]; // [rsp+30h] [rbp-38h] BYREF

  lpDestStr[0] = 0LL;
  *a4 = 0LL;
  a4[1] = 0LL;
  a4[2] = 0LL;
  if ( a3 == 3 )
  {
    v8 = 1;
    LODWORD(cchDest) = 1;
    CTCoAllocPolicy::Alloc(a1, 1, 1uLL, (void **)lpDestStr);
LABEL_3:
    v10 = lpDestStr[0];
    goto LABEL_4;
  }
  v11 = ~(unsigned __int8)GetSystemNormalization() & 2 | 0x8030409;
  v12 = LCMapStringW(0x400u, v11, (LPCWSTR)a1, a2, 0LL, 0);
  cchDest = v12;
  if ( v12 <= 0 )
    return 0;
  v8 = 1;
  if ( (int)CTCoAllocPolicy::Alloc(v13, 1, v12, (void **)lpDestStr) < 0 )
    goto LABEL_3;
  v10 = lpDestStr[0];
  if ( LCMapStringW(0x400u, v11, (LPCWSTR)a1, a2, lpDestStr[0], cchDest) )
  {
    if ( (unsigned int)(a3 - 1) <= 1 )
    {
      v14 = 1;
      if ( cchDest > 1 )
      {
        v15 = 1LL;
        while ( *((_BYTE *)v10 + v15) != 1 )
        {
          ++v14;
          if ( ++v15 >= cchDest )
            goto LABEL_4;
        }
        v16 = v14 - 1;
        v17 = -1;
        if ( a3 != 1 )
          v17 = 1;
        *((_BYTE *)v10 + v16) += v17;
      }
    }
  }
  else
  {
    LODWORD(cchDest) = 0;
    CoTaskMemFree(v10);
    v10 = 0LL;
  }
LABEL_4:
  if ( !v10 )
    return 0;
  *((_DWORD *)a4 + 2) = cchDest;
  *(_WORD *)a4 = 65;
  a4[2] = v10;
  return v8;
}
