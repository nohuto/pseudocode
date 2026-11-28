/*
 * XREFs of ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x1800F2390
 * Callers:
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1800F20C0 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     ??_ECAutoComplete@@OCI@EAAPEAXI@Z @ 0x180129320 (--_ECAutoComplete@@OCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800EE65C (--1CAutoComplete@@MEAA@XZ.c)
 */

CAutoComplete *__fastcall CAutoComplete::`scalar deleting destructor'(CAutoComplete *this, char a2)
{
  CAutoComplete::~CAutoComplete(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
