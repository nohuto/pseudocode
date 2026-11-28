/*
 * XREFs of ??0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z @ 0x1800AED34
 * Callers:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800209C8 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 *     ?_SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x180020B9C (-_SetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingIte.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18005178C (-_Initialization@-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSett.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CB500 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
 *     ?_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800CB6B0 (-_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialization@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800FFE90 (-_Initialization@-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@Syst.c)
 *     ?_Initialization@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180185FC8 (-_Initialization@-$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CAutoWinRtInit::CAutoWinRtInit(__int64 a1, int a2)
{
  __int64 v3; // rcx
  int v4; // eax
  HRESULT v5; // eax

  *(_WORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 0;
  switch ( a2 )
  {
    case 1:
      v3 = 0LL;
      goto LABEL_5;
    case 2:
      v3 = 1LL;
LABEL_5:
      v4 = RoInitialize(v3);
      *(_DWORD *)(a1 + 4) = v4;
      if ( v4 >= 0 )
        *(_BYTE *)a1 = 1;
      return a1;
    case 3:
      v5 = CoInitializeEx(0LL, 6u);
      *(_DWORD *)(a1 + 4) = v5;
      if ( v5 >= 0 )
        *(_BYTE *)(a1 + 1) = 1;
      break;
  }
  return a1;
}
