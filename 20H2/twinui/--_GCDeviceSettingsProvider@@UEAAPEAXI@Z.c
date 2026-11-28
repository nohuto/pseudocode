/*
 * XREFs of ??_GCDeviceSettingsProvider@@UEAAPEAXI@Z @ 0x18034B0F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDeviceSettingsProvider@@UEAA@XZ @ 0x18034B038 (--1CDeviceSettingsProvider@@UEAA@XZ.c)
 */

CDeviceSettingsProvider *__fastcall CDeviceSettingsProvider::`scalar deleting destructor'(
        CDeviceSettingsProvider *this,
        char a2)
{
  CDeviceSettingsProvider::~CDeviceSettingsProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
