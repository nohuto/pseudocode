/*
 * XREFs of ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18008FD54
 * Callers:
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x18002F9CC (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@AEAW4NarratorSettingNotificationType@Dat.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x18003BD80 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x180053E84 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@Sy.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        RTL_SRWLOCK **a1,
        RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK *v4; // rbp
  RTL_SRWLOCK *v5; // r14
  DWORD LastError; // ebx

  if ( a1 != a2 )
  {
    v4 = *a1;
    v5 = *a2;
    if ( *a1 )
    {
      LastError = GetLastError();
      ReleaseSRWLockShared(v4);
      SetLastError(LastError);
    }
    *a1 = v5;
    *a2 = 0LL;
  }
  return a1;
}
