/*
 * XREFs of ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800AF2C0
 * Callers:
 *     ??1?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180017A54 (--1-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18001FF68 (-Register@-$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataM.c)
 *     ?Unregister@?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800206E0 (-Unregister@-$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@Dat.c)
 *     ?Register@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18003B1A8 (-Register@-$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSet.c)
 *     ?Unregister@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18003BBD0 (-Unregister@-$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemS.c)
 *     ?Register@?$CSingletonHelper@AEAW4NarratorKeyboardLayoutNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180042DB8 (-Register@-$CSingletonHelper@AEAW4NarratorKeyboardLayoutNotificationType@DataModel@SystemSetting.c)
 *     ?Register@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180042F80 (-Register@-$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@Dat.c)
 *     ?Unregister@?$CSingletonHelper@AEAW4NarratorKeyboardLayoutNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180043A30 (-Unregister@-$CSingletonHelper@AEAW4NarratorKeyboardLayoutNotificationType@DataModel@SystemSetti.c)
 *     ?Unregister@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180043CA4 (-Unregister@-$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@D.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180050C5C (-Register@-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@Q.c)
 *     ?Register@?$CSingletonHelper@W4StickerGalleryOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180050E24 (-Register@-$CSingletonHelper@W4StickerGalleryOperation@DataModel@SystemSettings@@@DataModel@Syst.c)
 *     ?Unregister@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800512C4 (-Unregister@-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@.c)
 *     ?Unregister@?$CSingletonHelper@W4StickerGalleryOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180051538 (-Unregister@-$CSingletonHelper@W4StickerGalleryOperation@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?Register@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18005655C (-Register@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@System.c)
 *     ?Unregister@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180056974 (-Unregister@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@Syst.c)
 *     ?v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ @ 0x1801E2100 (-v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<void *>::~CAutoHandle<void *>(void **a1)
{
  char *v1; // rdx
  int result; // eax

  v1 = (char *)*a1;
  *a1 = 0LL;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
