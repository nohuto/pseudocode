/*
 * XREFs of ??_GCSyncStatusHandler@@EEAAPEAXI@Z @ 0x1800168B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSyncStatusHandler@@EEAA@XZ @ 0x1800168E8 (--1CSyncStatusHandler@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CSyncStatusHandler *__fastcall CSyncStatusHandler::`scalar deleting destructor'(CSyncStatusHandler *this, char a2)
{
  CSyncStatusHandler::~CSyncStatusHandler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
