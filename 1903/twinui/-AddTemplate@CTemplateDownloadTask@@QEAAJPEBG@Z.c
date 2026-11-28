/*
 * XREFs of ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x1801B9E68
 * Callers:
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x1801BA7A4 (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x1801BACD0 (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 * Callees:
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1801B8D84 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801B9EFC (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 */

__int64 __fastcall CTemplateDownloadTask::AddTemplate(CTemplateDownloadTask *this, const wchar_t *pszTemplateId)
{
  int v3; // edi
  __int64 v5; // rbx
  __int64 v6; // rbx
  LPCWCH v8; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 nIndex; // [rsp+58h] [rbp+10h] BYREF

  v8 = pszTemplateId;
  v3 = 0;
  if ( (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                       &this->_sprgTemplates,
                       (const CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper *)pszTemplateId,
                       &v8,
                       &nIndex) == -2147319765 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( pszTemplateId[v5] );
    v6 = v5 + 1;
    if ( v6 + this->_nUrlLength <= 0x800 )
    {
      v3 = TemplateDownloadHelpers::AddTemplateToArray(&this->_sprgTemplates, pszTemplateId);
      if ( v3 >= 0 )
        this->_nUrlLength += v6;
    }
    else
    {
      return (unsigned int)-2147024774;
    }
  }
  return (unsigned int)v3;
}
