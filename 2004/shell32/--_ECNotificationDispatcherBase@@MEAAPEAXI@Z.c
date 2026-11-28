/*
 * XREFs of ??_ECNotificationDispatcherBase@@MEAAPEAXI@Z @ 0x18051D700
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CNotificationDispatcherBase@@MEAA@XZ @ 0x18051D618 (--1CNotificationDispatcherBase@@MEAA@XZ.c)
 */

CNotificationDispatcherBase *__fastcall CNotificationDispatcherBase::`vector deleting destructor'(
        CNotificationDispatcherBase *this,
        char a2)
{
  CNotificationDispatcherBase::~CNotificationDispatcherBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
