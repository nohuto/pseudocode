/*
 * XREFs of ??_GCLockScreenCallBroker@@UEAAPEAXI@Z @ 0x1802A78F0
 * Callers:
 *     ??_ECLockScreenCallBroker@@WFA@EAAPEAXI@Z @ 0x1800BC800 (--_ECLockScreenCallBroker@@WFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x1802A7728 (--1CLockScreenCallBroker@@UEAA@XZ.c)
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
