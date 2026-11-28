/*
 * XREFs of ??_GCAppSuggestedLocationsFolder@@EEAAPEAXI@Z @ 0x180006BD0
 * Callers:
 *     ??_ECAppSuggestedLocationsFolder@@GEA@EAAPEAXI@Z @ 0x18011F1B0 (--_ECAppSuggestedLocationsFolder@@GEA@EAAPEAXI@Z.c)
 *     ??_ECAppSuggestedLocationsFolder@@GFA@EAAPEAXI@Z @ 0x18011F1C0 (--_ECAppSuggestedLocationsFolder@@GFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAppSuggestedLocationsFolder@@EEAA@XZ @ 0x180006C0C (--1CAppSuggestedLocationsFolder@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CAppSuggestedLocationsFolder *__fastcall CAppSuggestedLocationsFolder::`scalar deleting destructor'(
        CAppSuggestedLocationsFolder *this,
        char a2)
{
  CAppSuggestedLocationsFolder::~CAppSuggestedLocationsFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x78uLL);
  return this;
}
