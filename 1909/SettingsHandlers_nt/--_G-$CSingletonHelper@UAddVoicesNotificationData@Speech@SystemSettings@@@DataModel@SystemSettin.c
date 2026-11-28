/*
 * XREFs of ??_G?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18001F280
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180017A54 (--1-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@UEAA@XZ.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::~CSingletonHelper<enum KeyboardSpecificOptionsNotification>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
