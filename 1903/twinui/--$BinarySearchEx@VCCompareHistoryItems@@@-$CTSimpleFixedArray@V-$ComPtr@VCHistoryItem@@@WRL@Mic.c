/*
 * XREFs of ??$BinarySearchEx@VCCompareHistoryItems@@@?$CTSimpleFixedArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareHistoryItems@@AEBV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@PEA_K@Z @ 0x18042AECC
 * Callers:
 *     ?CleanupHistoryItems@@YAJ_N@Z @ 0x18042B318 (-CleanupHistoryItems@@YAJ_N@Z.c)
 * Callees:
 *     ?Compare@CCompareHistoryItems@@QEBAHAEBV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@0@Z @ 0x18042B5EC (-Compare@CCompareHistoryItems@@QEBAHAEBV-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@0@Z.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<CHistoryItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::BinarySearchEx<CCompareHistoryItems>(
        CTSimpleFixedArray<Microsoft::WRL::ComPtr<CHistoryItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem> > > *this,
        const CCompareHistoryItems *t,
        const Microsoft::WRL::ComPtr<CHistoryItem> *piElem,
        unsigned __int64 *a4)
{
  unsigned __int64 celem; // rdi
  unsigned int v7; // r11d
  Microsoft::WRL::ComPtr<CHistoryItem> *parray; // r15
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rdi
  int v11; // r8d
  unsigned __int64 v12; // r10
  const Microsoft::WRL::ComPtr<CHistoryItem> *v13; // rbx

  *a4 = 0LL;
  celem = this->_celem;
  v7 = -2147319765;
  if ( !celem )
    return v7;
  parray = this->_parray;
  v9 = 0LL;
  v10 = celem - 1;
  while ( 1 )
  {
    v11 = CCompareHistoryItems::Compare((CCompareHistoryItems *)this, &parray[(v10 + v9) >> 1], piElem);
    if ( v11 > 0 )
    {
      if ( v12 )
        v10 = v12 - 1;
      else
        v7 = -2147319765;
      goto LABEL_9;
    }
    if ( v11 >= 0 )
      break;
    v9 = v12 + 1;
LABEL_9:
    if ( v10 < v9 )
      v7 = -2147319765;
    if ( (v7 & 0x80000000) != 0 )
    {
      if ( v11 >= 0 )
        v9 = v12;
      *a4 = v9;
      return v7;
    }
  }
  if ( v12 )
  {
    v13 = &parray[((v10 + v9) >> 1) - 1];
    do
    {
      if ( CCompareHistoryItems::Compare((CCompareHistoryItems *)this, v13, piElem) )
        break;
      --v13;
      --v12;
    }
    while ( v12 );
  }
  *a4 = v12;
  return v7;
}
