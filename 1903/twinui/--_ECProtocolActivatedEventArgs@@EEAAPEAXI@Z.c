/*
 * XREFs of ??_ECProtocolActivatedEventArgs@@EEAAPEAXI@Z @ 0x18011C85C
 * Callers:
 *     ??_ECProtocolActivatedEventArgs@@GBCA@EAAPEAXI@Z @ 0x1800C8810 (--_ECProtocolActivatedEventArgs@@GBCA@EAAPEAXI@Z.c)
 *     ??_ECProtocolActivatedEventArgs@@GFA@EAAPEAXI@Z @ 0x1800C8820 (--_ECProtocolActivatedEventArgs@@GFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProtocolActivatedEventArgs@@EEAA@XZ @ 0x18011C490 (--1CProtocolActivatedEventArgs@@EEAA@XZ.c)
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
