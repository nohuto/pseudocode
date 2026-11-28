/*
 * XREFs of ?CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z @ 0x1802C0AEC
 * Callers:
 *     ?ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ @ 0x1802C1E70 (-ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SetBalloonIconFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x1802C1AEC (-SetBalloonIconFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z.c)
 *     ?SetBalloonInfoFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x1802C1BE4 (-SetBalloonInfoFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z.c)
 *     ?SetBalloonRetryFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x1802C1D28 (-SetBalloonRetryFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z.c)
 *     CUserNotification_CreateInstance @ 0x180300BC0 (CUserNotification_CreateInstance.c)
 */

__int64 __fastcall CreateUserNotificationFromPropertyBag(IPropertyBag *propBag, struct IUserNotification **a2)
{
  int v4; // ebx
  struct IUserNotification *v5; // rcx
  struct IUserNotification *v7; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  v4 = CUserNotification_CreateInstance(0LL, &GUID_ba9711ba_5893_4787_a7e1_41277151550b, &v7);
  if ( v4 >= 0 )
  {
    v4 = SetBalloonInfoFromPropertyBag(propBag, v7);
    if ( v4 >= 0 )
    {
      SetBalloonRetryFromPropertyBag(propBag, v7);
      SetBalloonIconFromPropertyBag(propBag, v7);
      v5 = v7;
      if ( v7 )
      {
        ((void (__fastcall *)(struct IUserNotification *))v7->lpVtbl->AddRef)(v7);
        v5 = v7;
      }
      *a2 = v5;
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v4;
}
