/*
 * XREFs of ??$BinarySearchEx@VCPlayToCharmSessionStateCompareHelper@@@?$CTSimpleFixedArray@PEAVCPlayToCharmSessionState@@VCPlayToCharmSessionStateCompareHelper@@@@QEBAJAEBVCPlayToCharmSessionStateCompareHelper@@AEBQEAVCPlayToCharmSessionState@@PEA_K@Z @ 0x180397FE4
 * Callers:
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18039C434 (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z @ 0x180399604 (-Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z.c)
 */

__int64 __fastcall CTSimpleFixedArray<CPlayToCharmSessionState *,CPlayToCharmSessionStateCompareHelper>::BinarySearchEx<CPlayToCharmSessionStateCompareHelper>(
        CTSimpleFixedArray<CPlayToCharmSessionState *,CPlayToCharmSessionStateCompareHelper> *this,
        const CPlayToCharmSessionStateCompareHelper *t,
        const CPlayToCharmSessionState **piElem,
        unsigned __int64 *a4)
{
  unsigned __int64 celem; // r14
  CTSimpleFixedArray<CPlayToCharmSessionState *,CPlayToCharmSessionStateCompareHelper> *v7; // rbp
  unsigned int v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rbx
  int v12; // eax

  *a4 = 0LL;
  celem = this->_celem;
  v7 = this;
  v8 = -2147319765;
  if ( !celem )
    return v8;
  v9 = 0LL;
  v10 = celem - 1;
  v8 = 0;
  while ( 1 )
  {
    v11 = (v10 + v9) >> 1;
    v12 = CPlayToCharmSessionStateCompareHelper::Compare(
            (CPlayToCharmSessionStateCompareHelper *)this,
            v7->_parray[v11],
            *piElem);
    this = (CTSimpleFixedArray<CPlayToCharmSessionState *,CPlayToCharmSessionStateCompareHelper> *)(unsigned int)v12;
    if ( v12 > 0 )
    {
      if ( v11 )
        v10 = v11 - 1;
      else
        v8 = -2147319765;
      goto LABEL_9;
    }
    if ( v12 >= 0 )
      break;
    v9 = v11 + 1;
LABEL_9:
    if ( v10 < v9 )
      v8 = -2147319765;
    if ( (v8 & 0x80000000) != 0 )
    {
      if ( v12 >= 0 )
        v9 = v11;
      *a4 = v9;
      return v8;
    }
  }
  for ( ; v11; --v11 )
  {
    if ( CPlayToCharmSessionStateCompareHelper::Compare(
           (CPlayToCharmSessionStateCompareHelper *)this,
           v7->_parray[v11 - 1],
           *piElem) )
    {
      break;
    }
  }
  *a4 = v11;
  return v8;
}
