/*
 * XREFs of ??_GCAppSuggestedLocationsFolder@@EEAAPEAXI@Z @ 0x18001BF80
 * Callers:
 *     ??_ECAppSuggestedLocationsFolder@@GEA@EAAPEAXI@Z @ 0x1801294B0 (--_ECAppSuggestedLocationsFolder@@GEA@EAAPEAXI@Z.c)
 *     ??_ECAppSuggestedLocationsFolder@@GFA@EAAPEAXI@Z @ 0x1801294C0 (--_ECAppSuggestedLocationsFolder@@GFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAppSuggestedLocationsFolder@@EEAA@XZ @ 0x18001BFB8 (--1CAppSuggestedLocationsFolder@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CAppSuggestedLocationsFolder *__fastcall CAppSuggestedLocationsFolder::`scalar deleting destructor'(
        CAppSuggestedLocationsFolder *this,
        char a2)
{
  CAppSuggestedLocationsFolder::~CAppSuggestedLocationsFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
