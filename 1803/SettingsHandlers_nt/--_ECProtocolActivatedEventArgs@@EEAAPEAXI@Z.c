/*
 * XREFs of ??_ECProtocolActivatedEventArgs@@EEAAPEAXI@Z @ 0x1801D71E0
 * Callers:
 *     ??_ECProtocolActivatedEventArgs@@GBBA@EAAPEAXI@Z @ 0x1800841F0 (--_ECProtocolActivatedEventArgs@@GBBA@EAAPEAXI@Z.c)
 *     ??_ECProtocolActivatedEventArgs@@GEI@EAAPEAXI@Z @ 0x180084200 (--_ECProtocolActivatedEventArgs@@GEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProtocolActivatedEventArgs@@EEAA@XZ @ 0x1801D6AF8 (--1CProtocolActivatedEventArgs@@EEAA@XZ.c)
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
