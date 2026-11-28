/*
 * XREFs of ??_GCFileActivatedEventArgs@@EEAAPEAXI@Z @ 0x18012AFB4
 * Callers:
 *     ??_ECFileActivatedEventArgs@@GBEA@EAAPEAXI@Z @ 0x1800B5100 (--_ECFileActivatedEventArgs@@GBEA@EAAPEAXI@Z.c)
 *     ??_ECFileActivatedEventArgs@@GHA@EAAPEAXI@Z @ 0x1800B5110 (--_ECFileActivatedEventArgs@@GHA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFileActivatedEventArgs@@EEAA@XZ @ 0x18012ACF0 (--1CFileActivatedEventArgs@@EEAA@XZ.c)
 */

CFileActivatedEventArgs *__fastcall CFileActivatedEventArgs::`scalar deleting destructor'(
        CFileActivatedEventArgs *this,
        char a2)
{
  CFileActivatedEventArgs::~CFileActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
