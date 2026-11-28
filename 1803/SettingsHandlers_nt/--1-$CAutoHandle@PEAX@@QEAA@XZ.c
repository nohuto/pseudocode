/*
 * XREFs of ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x18008FB90
 * Callers:
 *     ??1?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180016028 (--1-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18001E034 (-Register@-$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataM.c)
 *     ?Unregister@?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18001E73C (-Unregister@-$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@Dat.c)
 *     ?Register@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18002EF34 (-Register@-$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@Dat.c)
 *     ?Unregister@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18002F724 (-Unregister@-$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@D.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800389B4 (-Register@-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@Q.c)
 *     ?Unregister@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180038E00 (-Unregister@-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@.c)
 *     ?Register@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004522C (-Register@-$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@QEAAXPEAVCCal.c)
 *     ?Unregister@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180046C40 (-Unregister@-$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@QEAAXPEAVCC.c)
 *     ?v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ @ 0x18020D0C0 (-v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ.c)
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
