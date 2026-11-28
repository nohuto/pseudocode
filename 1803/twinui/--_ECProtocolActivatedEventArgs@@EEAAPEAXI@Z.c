/*
 * XREFs of ??_ECProtocolActivatedEventArgs@@EEAAPEAXI@Z @ 0x1800A6070
 * Callers:
 *     ??_ECProtocolActivatedEventArgs@@GBBA@EAAPEAXI@Z @ 0x1800669D0 (--_ECProtocolActivatedEventArgs@@GBBA@EAAPEAXI@Z.c)
 *     ??_ECProtocolActivatedEventArgs@@GEI@EAAPEAXI@Z @ 0x1800669E0 (--_ECProtocolActivatedEventArgs@@GEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProtocolActivatedEventArgs@@EEAA@XZ @ 0x1800A5DC0 (--1CProtocolActivatedEventArgs@@EEAA@XZ.c)
 */

CProtocolActivatedEventArgs *__fastcall CProtocolActivatedEventArgs::`vector deleting destructor'(
        CProtocolActivatedEventArgs *this,
        char a2)
{
  CProtocolActivatedEventArgs::~CProtocolActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
