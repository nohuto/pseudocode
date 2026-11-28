/*
 * XREFs of ??_GCCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136740
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@UEAA@XZ @ 0x180133BF4 (--1CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::~CCHTQuickIME_CJKUIExtension(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
