/*
 * XREFs of ??_GCJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180049570
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x1800493EC (--1CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled *__fastcall SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled::`scalar deleting destructor'(
        SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled::~CJapaneseIME_IsImeStatusNotificationEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
