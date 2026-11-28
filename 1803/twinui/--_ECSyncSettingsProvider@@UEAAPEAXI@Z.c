/*
 * XREFs of ??_ECSyncSettingsProvider@@UEAAPEAXI@Z @ 0x1802F63D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSyncSettingsProvider@@UEAA@XZ @ 0x1802F6370 (--1CSyncSettingsProvider@@UEAA@XZ.c)
 */

CSyncSettingsProvider *__fastcall CSyncSettingsProvider::`vector deleting destructor'(
        CSyncSettingsProvider *this,
        char a2)
{
  CSyncSettingsProvider::~CSyncSettingsProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
