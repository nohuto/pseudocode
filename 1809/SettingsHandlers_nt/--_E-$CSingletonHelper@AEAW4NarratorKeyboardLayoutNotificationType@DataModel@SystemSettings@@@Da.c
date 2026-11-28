/*
 * XREFs of ??_E?$CSingletonHelper@AEAW4NarratorKeyboardLayoutNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18001E6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800175A4 (--1-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@UEAA@XZ.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorKeyboardLayoutNotificationType &>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::~CSingletonHelper<enum KeyboardSpecificOptionsNotification>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
