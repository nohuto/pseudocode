/*
 * XREFs of ??_E?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@UEAAPEAXI@Z @ 0x180145D90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@UEAA@XZ @ 0x180018180 (--1-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@UEAA@XZ.c)
 */

void *__fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vector deleting destructor'(void *a1, char a2)
{
  CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::~CLanguageSpecificOptionSingleton<CKeyboardLayoutData>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
