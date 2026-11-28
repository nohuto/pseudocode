/*
 * XREFs of ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x1801D00B4
 * Callers:
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z @ 0x1801D0E40 (-_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1801D24C0 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x180062448 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z @ 0x1801CFEA8 (-Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

__int64 __fastcall CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
        PMAPPING_SERVICE_INFO *this,
        const WCHAR *a2,
        unsigned __int16 **a3)
{
  int v6; // ebx
  __int64 v7; // rax
  IMalloc *pData; // rcx
  __int128 v10; // [rsp+30h] [rbp-58h] BYREF
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+40h] [rbp-48h] BYREF

  *a3 = 0LL;
  v10 = xmmword_1802E8D88;
  if ( *((_BYTE *)this + 12) )
    v6 = 0;
  else
    v6 = CElsServiceInstance::Initialize(this, (struct _GUID *)&v10);
  if ( v6 >= 0 )
  {
    memset_0(&pBag, 0, sizeof(pBag));
    v7 = -1LL;
    pBag.Size = 64LL;
    do
      ++v7;
    while ( a2[v7] );
    v6 = MappingRecognizeText(*this, a2, v7 + 1, 0, 0LL, &pBag);
    if ( v6 >= 0 )
    {
      pData = (IMalloc *)&pszDefault;
      if ( pBag.prgResultRanges->pData )
        pData = (IMalloc *)pBag.prgResultRanges->pData;
      v6 = CoAllocString(pData, a3);
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v6;
}
