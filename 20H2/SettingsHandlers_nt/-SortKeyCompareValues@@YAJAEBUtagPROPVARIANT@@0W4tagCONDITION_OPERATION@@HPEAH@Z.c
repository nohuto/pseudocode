/*
 * XREFs of ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x1801D6684
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1801D6914 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180062544 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?GetSystemDiacriticSensitivity@@YAHXZ @ 0x1801D352C (-GetSystemDiacriticSensitivity@@YAHXZ.c)
 *     ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x1801D64FC (-GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z.c)
 *     memcmp_0 @ 0x18023D50A (memcmp_0.c)
 */

__int64 __fastcall SortKeyCompareValues(
        const struct tagPROPVARIANT *a1,
        const struct tagPROPVARIANT *a2,
        enum tagCONDITION_OPERATION a3,
        int a4,
        int *a5)
{
  unsigned int v6; // ebx
  const WCHAR *v9; // rax
  const WCHAR *v10; // rdi
  __int64 v11; // r13
  LPWSTR v12; // r12
  LONG v13; // eax
  IMalloc *v14; // rcx
  int v15; // edi
  int v16; // eax
  bool v17; // sf
  unsigned int v18; // edx
  BYTE *pData; // rax
  BYTE *v20; // rcx
  BYTE *v21; // r8
  unsigned __int32 ulVal; // r12d
  size_t v23; // r8
  unsigned __int32 v24; // r13d
  int v25; // ecx
  int v26; // esi
  int v27; // esi
  int v28; // esi
  int v29; // esi
  int v30; // esi
  int dwMapFlags; // [rsp+30h] [rbp-50h]
  LPWSTR lpDestStr; // [rsp+38h] [rbp-48h] BYREF
  LPCWSTR lpSrcStr; // [rsp+40h] [rbp-40h]
  PROPVARIANT Size; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF
  int cchDest; // [rsp+D0h] [rbp+50h]

  v6 = 0;
  *a5 = 0;
  if ( a1->vt == 65 )
  {
    if ( a1->lVal == 12 && (unsigned int)(a3 - 1) <= 5 )
    {
      v9 = PropVariantToStringWithDefault(a2, &pszDefault);
      v10 = v9;
      lpSrcStr = v9;
      if ( *v9 )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( v9[v11] );
        lpDestStr = 0LL;
        v12 = 0LL;
        memset(&Size, 0, sizeof(Size));
        dwMapFlags = ((unsigned int)GetSystemDiacriticSensitivity() == 0 ? 2 : 0) | 0x8030409;
        v13 = LCMapStringW(0x400u, dwMapFlags, v10, v11, 0LL, 0);
        cchDest = v13;
        v15 = 1;
        if ( v13 > 0 )
        {
          v16 = CTCoAllocPolicy::Alloc(v14, 1, v13, (void **)&lpDestStr);
          v12 = lpDestStr;
          v17 = v16 < 0;
          v13 = cchDest;
          if ( !v17 )
          {
            if ( LCMapStringW(0x400u, dwMapFlags, lpSrcStr, v11, lpDestStr, cchDest) )
            {
              v13 = cchDest;
            }
            else
            {
              CoTaskMemFree(v12);
              v13 = 0;
              v12 = 0LL;
            }
          }
        }
        if ( v12 )
        {
          Size.lVal = v13;
          Size.vt = 65;
          Size.bstrblobVal.pData = (BYTE *)v12;
          v18 = 0;
          pData = a1->bstrblobVal.pData;
          if ( (pData[8] & 2) != 0 )
          {
            v20 = (BYTE *)L"0000000000000000000";
            v18 = 19;
          }
          else
          {
            v20 = a1->bstrblobVal.pData;
            v21 = v20;
            do
            {
              if ( !*(_WORD *)v21 )
                break;
              ++v18;
              v21 += 2;
            }
            while ( v18 < 2 );
          }
          if ( !GenerateSortKeyForMatching((IMalloc *)v20, v18, *((_DWORD *)pData + 1), (__int64)&pvar) )
            goto LABEL_36;
          ulVal = pvar.ulVal;
          v23 = pvar.ulVal;
          v24 = Size.ulVal;
          if ( Size.lVal < (unsigned __int32)pvar.lVal )
            v23 = Size.ulVal;
          v25 = memcmp_0(Size.bstrblobVal.pData, pvar.bstrblobVal.pData, v23);
          if ( !v25 && v24 != ulVal )
            v25 = ulVal < v24 ? 1 : -1;
          *a5 = 0;
          v26 = a3 - 1;
          if ( v26 )
          {
            v27 = v26 - 1;
            if ( v27 )
            {
              v28 = v27 - 1;
              if ( v28 )
              {
                v29 = v28 - 1;
                if ( v29 )
                {
                  v30 = v29 - 1;
                  if ( v30 )
                  {
                    if ( v30 != 1 )
                    {
                      v6 = -2147024809;
LABEL_35:
                      PropVariantClear(&pvar);
LABEL_36:
                      PropVariantClear(&Size);
                      return v6;
                    }
                    if ( v25 < 0 )
                    {
LABEL_32:
                      if ( a4 )
                      {
LABEL_34:
                        *a5 = v15;
                        goto LABEL_35;
                      }
LABEL_33:
                      v15 = 0;
                      goto LABEL_34;
                    }
                  }
                  else if ( v25 > 0 )
                  {
                    goto LABEL_32;
                  }
                }
                else if ( v25 <= 0 )
                {
                  goto LABEL_32;
                }
              }
              else if ( v25 >= 0 )
              {
                goto LABEL_32;
              }
            }
            else if ( !v25 )
            {
              goto LABEL_32;
            }
          }
          else if ( v25 )
          {
            goto LABEL_32;
          }
          if ( !a4 )
            goto LABEL_34;
          goto LABEL_33;
        }
      }
    }
  }
  else if ( !a1->vt )
  {
    *a5 = 1;
  }
  return v6;
}
