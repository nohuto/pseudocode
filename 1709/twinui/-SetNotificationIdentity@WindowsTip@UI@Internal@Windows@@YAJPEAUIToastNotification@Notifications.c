/*
 * XREFs of ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@@Z @ 0x1803FCAB4
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x1800F9644 (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007B934 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x1802465A4 (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 *     ?GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_K@Z @ 0x1803F9C00 (-GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_K@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Windows::Internal::UI::WindowsTip::SetNotificationIdentity(
        Windows::UI::Notifications::IToastNotification *notification,
        HSTRING contentId)
{
  HRESULT NotificationIdentity; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  unsigned __int64 v7; // r8
  Windows::UI::Notifications::IToastNotification2 *ptr; // rbx
  __int64 v9; // rax
  Windows::UI::Notifications::IToastNotification2 *v10; // rbx
  __int64 v11; // rax
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification2> toastNotification2; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v14; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t groupId[114]; // [rsp+60h] [rbp-A0h] OVERLAPPED BYREF
  void *retaddr; // [rsp+178h] [rbp+78h]

  toastNotification2.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNotification2);
  NotificationIdentity = notification->QueryInterface(
                           notification,
                           &GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7,
                           (void **)&toastNotification2);
  v5 = NotificationIdentity;
  if ( NotificationIdentity >= 0 )
  {
    memset_0(groupId, 0, 0x80uLL);
    NotificationIdentity = Windows::Internal::UI::WindowsTip::GetNotificationIdentity(contentId, groupId, v7);
    v5 = NotificationIdentity;
    if ( NotificationIdentity >= 0 )
    {
      ptr = toastNotification2.ptr_;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (wchar_t (*)[114])groupId);
      NotificationIdentity = ptr->put_Group(ptr, *(HSTRING__ **)(v9 + 24));
      v5 = NotificationIdentity;
      if ( NotificationIdentity >= 0 )
      {
        memset_0(&groupId[64], 0, 0x80uLL);
        NotificationIdentity = StringCchPrintfW(&groupId[64], 0x40uLL, L"%i%s");
        v5 = NotificationIdentity;
        if ( NotificationIdentity >= 0 )
        {
          v10 = toastNotification2.ptr_;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (wchar_t (*)[114])&groupId[64]);
          NotificationIdentity = v10->put_Tag(v10, *(HSTRING__ **)(v11 + 24));
          v5 = NotificationIdentity;
          if ( NotificationIdentity >= 0 )
          {
            v5 = 0;
            goto LABEL_13;
          }
          v6 = 1217;
        }
        else
        {
          v6 = 1216;
        }
      }
      else
      {
        v6 = 1212;
      }
    }
    else
    {
      v6 = 1211;
    }
  }
  else
  {
    v6 = 1208;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    NotificationIdentity);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNotification2);
  return v5;
}
