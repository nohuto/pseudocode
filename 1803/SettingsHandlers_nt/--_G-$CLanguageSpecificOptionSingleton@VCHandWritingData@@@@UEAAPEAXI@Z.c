/*
 * XREFs of ??_G?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@UEAAPEAXI@Z @ 0x180151C80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@UEAA@XZ @ 0x180014484 (--1-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@UEAA@XZ.c)
 */

void *__fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::`scalar deleting destructor'(void *a1, char a2)
{
  CLanguageSpecificOptionSingleton<CHandWritingData>::~CLanguageSpecificOptionSingleton<CHandWritingData>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
