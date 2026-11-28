/*
 * XREFs of ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x1800CF78C
 * Callers:
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1800CF760 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     ??_ECAutoComplete@@OCA@EAAPEAXI@Z @ 0x1800F2D10 (--_ECAutoComplete@@OCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800CEDBC (--1CAutoComplete@@MEAA@XZ.c)
 */

CAutoComplete *__fastcall CAutoComplete::`scalar deleting destructor'(CAutoComplete *this, char a2)
{
  CAutoComplete::~CAutoComplete(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
