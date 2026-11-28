/*
 * XREFs of ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x18019B00C
 * Callers:
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x18019B968 (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x18019BE94 (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 * Callees:
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x180199F74 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18019B0A4 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 */

__int64 __fastcall CTemplateDownloadTask::AddTemplate(CTemplateDownloadTask *this, WCHAR *a2)
{
  signed int v3; // edi
  const unsigned __int16 *v5; // r8
  __int64 v6; // rbx
  __int64 v7; // rbx
  unsigned __int64 v8; // rdx
  WCHAR *v10; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  v3 = 0;
  if ( (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                       (_QWORD *)this + 2,
                       (__int64)a2,
                       (LPCWCH *)&v10,
                       &v11) == -2147319765 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a2[v6] );
    v7 = v6 + 1;
    v8 = v7 + *((_QWORD *)this + 9);
    v3 = v8 > 0x800 ? 0x8007007A : 0;
    if ( v8 <= 0x800 )
    {
      v3 = TemplateDownloadHelpers::AddTemplateToArray(
             (CTemplateDownloadTask *)((char *)this + 16),
             (struct CSimpleCaseInsensitiveOrdinalStringArray *)a2,
             v5);
      if ( v3 >= 0 )
        *((_QWORD *)this + 9) += v7;
    }
  }
  return (unsigned int)v3;
}
