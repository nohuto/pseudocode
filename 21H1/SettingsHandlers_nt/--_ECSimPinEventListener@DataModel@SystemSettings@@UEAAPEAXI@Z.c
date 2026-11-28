/*
 * XREFs of ??_ECSimPinEventListener@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800AC0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSimPinEventListener@DataModel@SystemSettings@@UEAA@XZ @ 0x1800AC018 (--1CSimPinEventListener@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CSimPinEventListener *__fastcall SystemSettings::DataModel::CSimPinEventListener::`vector deleting destructor'(
        SystemSettings::DataModel::CSimPinEventListener *this,
        char a2)
{
  SystemSettings::DataModel::CSimPinEventListener::~CSimPinEventListener(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
