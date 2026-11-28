/*
 * XREFs of ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x180350618
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x18034A544 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 * Callees:
 *     ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x18034A89C (-GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z @ 0x1803537C0 (-_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z.c)
 *     ?CompareSortKeys@@YAHPEBEK0K@Z @ 0x18048D91C (-CompareSortKeys@@YAHPEBEK0K@Z.c)
 */

__int64 __fastcall SortKeyCompareValues(
        const tagPROPVARIANT *propvarFilter,
        const tagPROPVARIANT *propvarValue,
        tagCONDITION_OPERATION operation,
        int fNegate,
        int *pfMatch)
{
  unsigned int v5; // ebx
  bool v6; // zf
  wchar_t *v10; // rax
  __int64 v11; // rdx
  unsigned __int8 *pData; // rax
  unsigned int v13; // edx
  wchar_t *pElems; // rcx
  wchar_t *v15; // r8
  int v16; // eax
  tagPROPVARIANT propvarFilterKey; // [rsp+20h] [rbp-38h] BYREF
  tagPROPVARIANT propvarValueKey; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0;
  v6 = propvarFilter->vt == 65;
  *pfMatch = 0;
  if ( v6 )
  {
    if ( propvarFilter->decVal.Lo32 == 12 && (unsigned int)(operation - 1) <= 5 )
    {
      v10 = (wchar_t *)PropVariantToStringWithDefault(propvarValue, pszStatus);
      if ( *v10 )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( v10[v11] );
        if ( (unsigned int)GenerateSortKeyForMatching(v10, v11, SKM_EQUALTO, &propvarValueKey) )
        {
          pData = propvarFilter->bstrblobVal.pData;
          v13 = 0;
          if ( (pData[8] & 2) != 0 )
          {
            pElems = L"0000000000000000000";
            v13 = 19;
          }
          else
          {
            pElems = propvarFilter->caui.pElems;
            v15 = pElems;
            do
            {
              if ( !*v15 )
                break;
              ++v13;
              ++v15;
            }
            while ( v13 < 2 );
          }
          if ( (unsigned int)GenerateSortKeyForMatching(
                               pElems,
                               v13,
                               (SORTKEY_MODIFIER)*((_DWORD *)pData + 1),
                               &propvarFilterKey) )
          {
            v16 = CompareSortKeys(
                    propvarValueKey.bstrblobVal.pData,
                    propvarValueKey.decVal.Lo32,
                    propvarFilterKey.bstrblobVal.pData,
                    propvarFilterKey.decVal.Lo32);
            v5 = _SimpleOpCompareResult(v16, operation, fNegate, pfMatch);
            PropVariantClear(&propvarFilterKey);
          }
          PropVariantClear(&propvarValueKey);
        }
      }
    }
  }
  else if ( !propvarFilter->vt )
  {
    *pfMatch = 1;
  }
  return v5;
}
