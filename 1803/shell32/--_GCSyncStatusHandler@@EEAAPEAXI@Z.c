/*
 * XREFs of ??_GCSyncStatusHandler@@EEAAPEAXI@Z @ 0x18000A680
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSyncStatusHandler@@EEAA@XZ @ 0x18000A6B0 (--1CSyncStatusHandler@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CSyncStatusHandler *__fastcall CSyncStatusHandler::`scalar deleting destructor'(CSyncStatusHandler *this, char a2)
{
  CSyncStatusHandler::~CSyncStatusHandler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
