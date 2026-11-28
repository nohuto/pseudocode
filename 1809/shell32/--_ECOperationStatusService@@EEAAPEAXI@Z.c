/*
 * XREFs of ??_ECOperationStatusService@@EEAAPEAXI@Z @ 0x1802CB640
 * Callers:
 *     ??_ECOperationStatusService@@GFI@EAAPEAXI@Z @ 0x180127230 (--_ECOperationStatusService@@GFI@EAAPEAXI@Z.c)
 *     ?Release@COperationStatusService@@UEAAKXZ @ 0x1802D25C0 (-Release@COperationStatusService@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1802CB0A4 (--1COperationStatusService@@EEAA@XZ.c)
 */

COperationStatusService *__fastcall COperationStatusService::`vector deleting destructor'(
        COperationStatusService *this,
        char a2)
{
  COperationStatusService::~COperationStatusService(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
