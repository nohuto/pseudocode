/*
 * XREFs of ??_ECSyncIAMEventHandler@@UEAAPEAXI@Z @ 0x180285E1C
 * Callers:
 *     ??_ECSyncIAMEventHandler@@WBI@EAAPEAXI@Z @ 0x18006FDF0 (--_ECSyncIAMEventHandler@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSyncIAMEventHandler@@UEAA@XZ @ 0x180285D88 (--1CSyncIAMEventHandler@@UEAA@XZ.c)
 */

CSyncIAMEventHandler *__fastcall CSyncIAMEventHandler::`vector deleting destructor'(
        CSyncIAMEventHandler *this,
        char a2)
{
  CSyncIAMEventHandler::~CSyncIAMEventHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
