/*
 * XREFs of ??_GCMNEnumQueueItem@@EEAAPEAXI@Z @ 0x1804ADBD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMNEnumQueueItem@@EEAA@XZ @ 0x1804ADA8C (--1CMNEnumQueueItem@@EEAA@XZ.c)
 */

CMNEnumQueueItem *__fastcall CMNEnumQueueItem::`scalar deleting destructor'(CMNEnumQueueItem *this, char a2)
{
  CMNEnumQueueItem::~CMNEnumQueueItem(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
