/*
 * XREFs of ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1801B8D84
 * Callers:
 *     ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x1801B9E68 (-AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801B9EFC (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z @ 0x1801BA24C (-Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z.c)
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x1801BA7A4 (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 *     ?IsTemplateContentValid@CTemplateDownloader@@QEAAJPEBGPEAH@Z @ 0x1801BB6C0 (-IsTemplateContentValid@CTemplateDownloader@@QEAAJPEBGPEAH@Z.c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x1801BB74C (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801BC5C0 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
        CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper> *this,
        const CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper *t,
        LPCWCH *piElem,
        unsigned __int64 *tcompare)
{
  unsigned __int64 celem; // r15
  unsigned int v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rbx
  int v12; // ecx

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
    v12 = CompareStringOrdinal(this->_parray[v11], -1, *piElem, -1, 1) - 2;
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
    if ( CompareStringOrdinal(this->_parray[v11 - 1], -1, *piElem, -1, 1) != 2 )
      break;
  }
  *tcompare = v11;
  return v8;
}
