/*
 * XREFs of ??_G?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@UEAAPEAXI@Z @ 0x180151CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@UEAA@XZ @ 0x180014434 (--1-$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@UEAA@XZ.c)
 */

void *__fastcall CLanguageSpecificOptionSingleton<CTextServicesData>::`scalar deleting destructor'(void *a1, char a2)
{
  CLanguageSpecificOptionSingleton<CTextServicesData>::~CLanguageSpecificOptionSingleton<CTextServicesData>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
