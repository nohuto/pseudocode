/*
 * XREFs of ??$BinarySearchEx@VCCompareTemplatesByTime@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplatesByTime@@AEBV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@PEA_K@Z @ 0x1801B8C88
 * Callers:
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x1801BCED8 (-_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateFile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::BinarySearchEx<CCompareTemplatesByTime>(
        CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateFile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile> > > *this,
        const CCompareTemplatesByTime *t,
        const Microsoft::WRL::ComPtr<CTemplateFile> *piElem,
        unsigned __int64 *tcompare)
{
  unsigned __int64 celem; // r14
  unsigned int v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rbx
  LONG v12; // ecx

  *tcompare = 0LL;
  celem = this->_celem;
  v8 = -2147319765;
  if ( !celem )
    return v8;
  v9 = 0LL;
  v10 = celem - 1;
  v8 = 0;
  while ( 1 )
  {
    v11 = (v10 + v9) >> 1;
    v12 = CompareFileTime(&piElem->ptr_->_ftTime, &this->_parray[v11].ptr_->_ftTime);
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
      *tcompare = v9;
      return v8;
    }
  }
  for ( ; v11; --v11 )
  {
    if ( CompareFileTime(&piElem->ptr_->_ftTime, &this->_parray[v11 - 1].ptr_->_ftTime) )
      break;
  }
  *tcompare = v11;
  return v8;
}
