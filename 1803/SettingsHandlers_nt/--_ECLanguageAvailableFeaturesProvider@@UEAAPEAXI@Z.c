/*
 * XREFs of ??_ECLanguageAvailableFeaturesProvider@@UEAAPEAXI@Z @ 0x180052040
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageAvailableFeaturesProvider@@UEAA@XZ @ 0x1800161A8 (--1CLanguageAvailableFeaturesProvider@@UEAA@XZ.c)
 */

CLanguageAvailableFeaturesProvider *__fastcall CLanguageAvailableFeaturesProvider::`vector deleting destructor'(
        CLanguageAvailableFeaturesProvider *this,
        char a2)
{
  CLanguageAvailableFeaturesProvider::~CLanguageAvailableFeaturesProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
