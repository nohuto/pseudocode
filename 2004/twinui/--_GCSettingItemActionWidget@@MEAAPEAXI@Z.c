/*
 * XREFs of ??_GCSettingItemActionWidget@@MEAAPEAXI@Z @ 0x180424170
 * Callers:
 *     ?Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x1804241B8 (-Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z.c)
 *     ?Destroy@CSettingItemActionWidget@@UEAAXXZ @ 0x180424290 (-Destroy@CSettingItemActionWidget@@UEAAXXZ.c)
 * Callees:
 *     ??1CActionWidget@@MEAA@XZ @ 0x180424454 (--1CActionWidget@@MEAA@XZ.c)
 */

CSettingItemActionWidget *__fastcall CSettingItemActionWidget::`scalar deleting destructor'(
        CSettingItemActionWidget *this,
        char a2)
{
  *(_QWORD *)this = &CSettingItemActionWidget::`vftable';
  CActionWidget::~CActionWidget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
