/*
 * XREFs of ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@@Z @ 0x18034F024
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x180062B0C (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180021460 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x180349BA0 (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 *     ?GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_K@Z @ 0x18034BEF8 (-GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_K@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::SetNotificationIdentity(
        Windows::Internal::UI::WindowsTip *this,
        struct Windows::UI::Notifications::IToastNotification *a2,
        HSTRING a3)
{
  int NotificationIdentity; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned __int16 *v8; // r8
  __int64 v9; // rbx
  HSTRING_HEADER *v10; // rax
  __int64 v11; // rbx
  HSTRING_HEADER *v12; // rax
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR sourceString[64]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t Buffer[64]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  NotificationIdentity = (**(__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))this)(
                           this,
                           &GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7,
                           &v14);
  v6 = NotificationIdentity;
  if ( NotificationIdentity >= 0 )
  {
    memset_0(sourceString, 0, sizeof(sourceString));
    NotificationIdentity = Windows::Internal::UI::WindowsTip::GetNotificationIdentity(
                             (HSTRING)a2,
                             (wchar_t *)sourceString,
                             v8);
    v6 = NotificationIdentity;
    if ( NotificationIdentity >= 0 )
    {
      v9 = v14;
      v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, sourceString);
      NotificationIdentity = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v9 + 64LL))(
                               v9,
                               v10[1].Reserved.Reserved1);
      v6 = NotificationIdentity;
      if ( NotificationIdentity >= 0 )
      {
        memset_0(Buffer, 0, sizeof(Buffer));
        NotificationIdentity = StringCchPrintfW(Buffer, 64LL, L"%i%s");
        v6 = NotificationIdentity;
        if ( NotificationIdentity >= 0 )
        {
          v11 = v14;
          v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (PCWSTR)Buffer);
          NotificationIdentity = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v11 + 48LL))(
                                   v11,
                                   v12[1].Reserved.Reserved1);
          v6 = NotificationIdentity;
          if ( NotificationIdentity >= 0 )
          {
            v6 = 0;
            goto LABEL_13;
          }
          v7 = 1227LL;
        }
        else
        {
          v7 = 1226LL;
        }
      }
      else
      {
        v7 = 1222LL;
      }
    }
    else
    {
      v7 = 1221LL;
    }
  }
  else
  {
    v7 = 1218LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)NotificationIdentity);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v6;
}
