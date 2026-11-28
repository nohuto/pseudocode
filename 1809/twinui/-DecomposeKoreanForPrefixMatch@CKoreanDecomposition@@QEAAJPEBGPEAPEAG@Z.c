/*
 * XREFs of ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x1802F4BE0
 * Callers:
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGKPEAPEAG@Z @ 0x1802F4B70 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGKPEAPEAG@Z.c)
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x1802F8A70 (-Initialize@CWordMatch@@QEAAJPEBGKK@Z.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1802FE744 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z @ 0x1802F8914 (-Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z.c)
 */

__int64 __fastcall CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
        PMAPPING_SERVICE_INFO *this,
        const WCHAR *a2,
        char **a3)
{
  int v6; // edi
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  const char *pData; // r8
  PMAPPING_OPTIONS pOptions; // [rsp+20h] [rbp-78h]
  __int128 v14; // [rsp+30h] [rbp-68h] BYREF
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+40h] [rbp-58h] BYREF

  *a3 = 0LL;
  v14 = xmmword_180515BB0;
  v6 = CElsServiceInstance::Initialize(this, (struct _GUID *)&v14);
  if ( v6 >= 0 )
  {
    memset_0(&pBag, 0, sizeof(pBag));
    pBag.Size = 64LL;
    v7 = -1LL;
    v8 = -1LL;
    do
      ++v8;
    while ( a2[v8] );
    v6 = MappingRecognizeText(*this, a2, v8 + 1, 0, 0LL, &pBag);
    if ( v6 >= 0 )
    {
      pData = &word_1804A8493[1];
      if ( pBag.prgResultRanges->pData )
        pData = (const char *)pBag.prgResultRanges->pData;
      do
        ++v7;
      while ( *(_WORD *)&pData[2 * v7] );
      v6 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, pData, v7, (__int64)pOptions, a3);
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v6;
}
