/*
 * XREFs of ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@@Z @ 0x1803B3898
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x1800AD708 (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800256F4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x1801AE24C (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 *     ?GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_K@Z @ 0x1803B023C (-GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_K@Z.c)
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
  unsigned int v9; // r8d
  __int64 v10; // rbx
  HSTRING_HEADER *v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // rbx
  HSTRING_HEADER *v14; // rax
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR sourceString[64]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v19[64]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  NotificationIdentity = (**(__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))this)(
                           this,
                           &GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7,
                           &v16);
  v6 = NotificationIdentity;
  if ( NotificationIdentity >= 0 )
  {
    memset_0(sourceString, 0, sizeof(sourceString));
    NotificationIdentity = Windows::Internal::UI::WindowsTip::GetNotificationIdentity(
                             (HSTRING)a2,
                             (unsigned __int16 *)sourceString,
                             v8);
    v6 = NotificationIdentity;
    if ( NotificationIdentity >= 0 )
    {
      v10 = v16;
      v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, sourceString, v9);
      NotificationIdentity = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v10 + 64LL))(
                               v10,
                               v11[1].Reserved.Reserved1);
      v6 = NotificationIdentity;
      if ( NotificationIdentity >= 0 )
      {
        memset_0(v19, 0, sizeof(v19));
        NotificationIdentity = StringCchPrintfW((unsigned __int16 *)v19, 0x40uLL, (size_t *)L"%i%s");
        v6 = NotificationIdentity;
        if ( NotificationIdentity >= 0 )
        {
          v13 = v16;
          v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v19, v12);
          NotificationIdentity = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v13 + 48LL))(
                                   v13,
                                   v14[1].Reserved.Reserved1);
          v6 = NotificationIdentity;
          if ( NotificationIdentity >= 0 )
          {
            v6 = 0;
            goto LABEL_13;
          }
          v7 = 1228LL;
        }
        else
        {
          v7 = 1227LL;
        }
      }
      else
      {
        v7 = 1223LL;
      }
    }
    else
    {
      v7 = 1222LL;
    }
  }
  else
  {
    v7 = 1219LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)NotificationIdentity);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return v6;
}
