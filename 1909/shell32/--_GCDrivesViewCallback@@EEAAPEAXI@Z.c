/*
 * XREFs of ??_GCDrivesViewCallback@@EEAAPEAXI@Z @ 0x180432C94
 * Callers:
 *     ??_ECDrivesViewCallback@@GCA@EAAPEAXI@Z @ 0x180122590 (--_ECDrivesViewCallback@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CDrivesViewCallback@@EEAA@XZ @ 0x180432BF0 (--1CDrivesViewCallback@@EEAA@XZ.c)
 */

CDrivesViewCallback *__fastcall CDrivesViewCallback::`scalar deleting destructor'(CDrivesViewCallback *this, char a2)
{
  CDrivesViewCallback::~CDrivesViewCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
