/*
 * XREFs of ?Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z @ 0x1801BA24C
 * Callers:
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x1801BACD0 (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 * Callees:
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1801B8D84 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 */

bool __fastcall CTemplateDownloadTask::Contains(CTemplateDownloadTask *this, wchar_t *pszTemplateId)
{
  wchar_t *piElem; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 nIndex; // [rsp+38h] [rbp+10h] BYREF

  piElem = pszTemplateId;
  return (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                         &this->_sprgTemplates,
                         (const CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper *)pszTemplateId,
                         (LPCWCH *)&piElem,
                         &nIndex) != -2147319765;
}
