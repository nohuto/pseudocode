/*
 * XREFs of ?CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z @ 0x18031E6EC
 * Callers:
 *     ?ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ @ 0x1800CE738 (-ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?SetBalloonIconFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x18031F658 (-SetBalloonIconFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z.c)
 *     ?SetBalloonInfoFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x18031F770 (-SetBalloonInfoFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z.c)
 *     ?SetBalloonRetryFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x18031F8E8 (-SetBalloonRetryFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z.c)
 *     CUserNotification_CreateInstance @ 0x180362E30 (CUserNotification_CreateInstance.c)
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
