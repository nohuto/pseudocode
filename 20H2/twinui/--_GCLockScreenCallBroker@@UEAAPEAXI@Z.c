/*
 * XREFs of ??_GCLockScreenCallBroker@@UEAAPEAXI@Z @ 0x1802938B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x1802936F8 (--1CLockScreenCallBroker@@UEAA@XZ.c)
 */

CLockScreenCallBroker *__fastcall CLockScreenCallBroker::`scalar deleting destructor'(
        CLockScreenCallBroker *this,
        char a2)
{
  CLockScreenCallBroker::~CLockScreenCallBroker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
