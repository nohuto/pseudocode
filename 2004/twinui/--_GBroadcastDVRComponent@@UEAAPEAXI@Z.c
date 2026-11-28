/*
 * XREFs of ??_GBroadcastDVRComponent@@UEAAPEAXI@Z @ 0x18015E92C
 * Callers:
 *     ??_EBroadcastDVRComponent@@WDI@EAAPEAXI@Z @ 0x1800CBE60 (--_EBroadcastDVRComponent@@WDI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1BroadcastDVRComponent@@UEAA@XZ @ 0x18015E034 (--1BroadcastDVRComponent@@UEAA@XZ.c)
 */

BroadcastDVRComponent *__fastcall BroadcastDVRComponent::`scalar deleting destructor'(
        BroadcastDVRComponent *this,
        char a2)
{
  BroadcastDVRComponent::~BroadcastDVRComponent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
