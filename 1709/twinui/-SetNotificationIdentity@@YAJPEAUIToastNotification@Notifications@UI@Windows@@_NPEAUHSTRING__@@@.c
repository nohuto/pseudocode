/*
 * XREFs of ?SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@Z @ 0x180402D5C
 * Callers:
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x180401CD0 (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005E940 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007B934 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetNotificationIdentity@@YAJPEAUHSTRING__@@PEAG_K@Z @ 0x180402288 (-GetNotificationIdentity@@YAJPEAUHSTRING__@@PEAG_K@Z.c)
 */

__int64 __fastcall SetNotificationIdentity(
        Windows::UI::Notifications::IToastNotification *pNotification,
        bool fIsBubble,
        HSTRING creativeId)
{
  HRESULT NotificationIdentity; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  unsigned __int64 v9; // r8
  Windows::UI::Notifications::IToastNotification2 *ptr; // rbx
  Windows::UI::Notifications::IToastNotification2 *v11; // rbx
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification2> spToastNotification2; // [rsp+30h] [rbp-D0h] BYREF
  Windows::Internal::StringReference v14; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t szId[64]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t szTag[64]; // [rsp+E0h] [rbp-20h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]

  spToastNotification2.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spToastNotification2);
  NotificationIdentity = pNotification->QueryInterface(
                           pNotification,
                           &GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7,
                           (void **)&spToastNotification2);
  v7 = NotificationIdentity;
  if ( NotificationIdentity >= 0 )
  {
    memset_0(szId, 0, sizeof(szId));
    NotificationIdentity = GetNotificationIdentity(creativeId, szId, v9);
    v7 = NotificationIdentity;
    if ( NotificationIdentity >= 0 )
    {
      ptr = spToastNotification2.ptr_;
      Windows::Internal::StringReference::_ConstructorHelper(&v14, szId);
      NotificationIdentity = ptr->put_Group(ptr, v14._hstring);
      v7 = NotificationIdentity;
      if ( NotificationIdentity >= 0 )
      {
        memset_0(szTag, 0, sizeof(szTag));
        NotificationIdentity = StringCchPrintfW(szTag, 0x40uLL, L"%i%s", !fIsBubble, szId);
        v7 = NotificationIdentity;
        if ( NotificationIdentity >= 0 )
        {
          v11 = spToastNotification2.ptr_;
          Windows::Internal::StringReference::_ConstructorHelper(&v14, szTag);
          NotificationIdentity = v11->put_Tag(v11, v14._hstring);
          v7 = NotificationIdentity;
          if ( NotificationIdentity >= 0 )
          {
            v7 = 0;
            goto LABEL_13;
          }
          v8 = 831;
        }
        else
        {
          v8 = 830;
        }
      }
      else
      {
        v8 = 826;
      }
    }
    else
    {
      v8 = 825;
    }
  }
  else
  {
    v8 = 822;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    NotificationIdentity);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spToastNotification2);
  return v7;
}
