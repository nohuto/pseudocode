/*
 * XREFs of ??_GCSettingItemActionWidget@@MEAAPEAXI@Z @ 0x180456C10
 * Callers:
 *     ?Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x180456C58 (-Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z.c)
 *     ?Destroy@CSettingItemActionWidget@@UEAAXXZ @ 0x180456D30 (-Destroy@CSettingItemActionWidget@@UEAAXXZ.c)
 * Callees:
 *     ??1CActionWidget@@MEAA@XZ @ 0x180456F00 (--1CActionWidget@@MEAA@XZ.c)
 */

CSettingItemActionWidget *__fastcall CSettingItemActionWidget::`scalar deleting destructor'(
        CSettingItemActionWidget *this,
        char a2)
{
  this->__vftable = (CSettingItemActionWidget_vtbl *)CSettingItemActionWidget::`vftable';
  CActionWidget::~CActionWidget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
