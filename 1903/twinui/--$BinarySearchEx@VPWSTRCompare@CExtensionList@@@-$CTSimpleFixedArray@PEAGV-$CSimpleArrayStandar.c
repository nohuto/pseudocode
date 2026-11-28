/*
 * XREFs of ??$BinarySearchEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleFixedArray@PEAGV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEBAJAEBVPWSTRCompare@CExtensionList@@AEBQEAGPEA_K@Z @ 0x1804240A8
 * Callers:
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x180428E24 (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<unsigned short *,CSimpleArrayStandardCompareHelper<unsigned short *>>::BinarySearchEx<CExtensionList::PWSTRCompare>(
        CTSimpleFixedArray<unsigned short *,CSimpleArrayStandardCompareHelper<unsigned short *> > *this,
        const CExtensionList::PWSTRCompare *t,
        wchar_t *const *piElem,
        unsigned __int64 *tcompare)
{
  unsigned __int64 celem; // rax
  unsigned int v6; // edx
  __int64 v7; // rsi
  unsigned __int64 v8; // r11
  wchar_t **parray; // rdi
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // rcx
  wchar_t *v12; // rax
  __int64 v13; // r9
  wchar_t v14; // r8
  int v15; // r8d
  wchar_t **v16; // r8
  wchar_t *v17; // rax
  int v18; // r11d
  int v19; // r9d

  *tcompare = 0LL;
  celem = this->_celem;
  v6 = -2147319765;
  if ( !celem )
    return v6;
  v7 = (__int64)*piElem;
  v8 = celem - 1;
  parray = this->_parray;
  v10 = 0LL;
  v6 = 0;
  while ( 1 )
  {
    v11 = (v8 + v10) >> 1;
    v12 = parray[v11];
    v13 = v7 - (_QWORD)v12;
    while ( 1 )
    {
      v14 = *v12;
      if ( *v12 != *(wchar_t *)((char *)v12 + v13) )
        break;
      ++v12;
      if ( !v14 )
      {
        v15 = 0;
        goto LABEL_8;
      }
    }
    v15 = v14 < *(wchar_t *)((char *)v12 + v13) ? -1 : 1;
LABEL_8:
    if ( v15 > 0 )
    {
      if ( v11 )
        v8 = v11 - 1;
      else
        v6 = -2147319765;
      goto LABEL_14;
    }
    if ( v15 >= 0 )
      break;
    v10 = v11 + 1;
LABEL_14:
    if ( v8 < v10 )
      v6 = -2147319765;
    if ( (v6 & 0x80000000) != 0 )
    {
      if ( v15 >= 0 )
        v10 = v11;
      *tcompare = v10;
      return v6;
    }
  }
  if ( v11 )
  {
    v16 = &parray[v11 - 1];
    do
    {
      v17 = *v16;
      do
      {
        v18 = *(wchar_t *)((char *)v17 + v7 - (_QWORD)*v16);
        v19 = *v17 - v18;
        if ( v19 )
          break;
        ++v17;
      }
      while ( v18 );
      if ( v19 )
        break;
      --v16;
      --v11;
    }
    while ( v11 );
  }
  *tcompare = v11;
  return v6;
}
