/*
 * XREFs of ??_GCCommonPlaceFolder@@EEAAPEAXI@Z @ 0x1802C3C00
 * Callers:
 *     ??_ECCommonPlaceFolder@@GHA@EAAPEAXI@Z @ 0x18011D4A0 (--_ECCommonPlaceFolder@@GHA@EAAPEAXI@Z.c)
 *     ??_ECCommonPlaceFolder@@GIA@EAAPEAXI@Z @ 0x18011D4B0 (--_ECCommonPlaceFolder@@GIA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CCommonPlaceFolder@@EEAA@XZ @ 0x1802C383C (--1CCommonPlaceFolder@@EEAA@XZ.c)
 */

CCommonPlaceFolder *__fastcall CCommonPlaceFolder::`scalar deleting destructor'(CCommonPlaceFolder *this, char a2)
{
  CCommonPlaceFolder::~CCommonPlaceFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
