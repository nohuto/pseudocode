/*
 * XREFs of ??_ECOperationStatusService@@EEAAPEAXI@Z @ 0x1802D18F0
 * Callers:
 *     ??_ECOperationStatusService@@GFI@EAAPEAXI@Z @ 0x18011DAB0 (--_ECOperationStatusService@@GFI@EAAPEAXI@Z.c)
 *     ?Release@COperationStatusService@@UEAAKXZ @ 0x1802D88F0 (-Release@COperationStatusService@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1802D1324 (--1COperationStatusService@@EEAA@XZ.c)
 */

COperationStatusService *__fastcall COperationStatusService::`vector deleting destructor'(
        COperationStatusService *this,
        char a2)
{
  COperationStatusService::~COperationStatusService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
