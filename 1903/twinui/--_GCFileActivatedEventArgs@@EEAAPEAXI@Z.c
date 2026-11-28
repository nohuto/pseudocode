/*
 * XREFs of ??_GCFileActivatedEventArgs@@EEAAPEAXI@Z @ 0x18014B834
 * Callers:
 *     ??_ECFileActivatedEventArgs@@GBEA@EAAPEAXI@Z @ 0x1800CB280 (--_ECFileActivatedEventArgs@@GBEA@EAAPEAXI@Z.c)
 *     ??_ECFileActivatedEventArgs@@GHA@EAAPEAXI@Z @ 0x1800CB290 (--_ECFileActivatedEventArgs@@GHA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFileActivatedEventArgs@@EEAA@XZ @ 0x18014B56C (--1CFileActivatedEventArgs@@EEAA@XZ.c)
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
