/*
 * XREFs of ?SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@Z @ 0x1803A64C4
 * Callers:
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x1803A5374 (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180026850 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800550F4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B8681 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?GetNotificationIdentity@@YAJPEAUHSTRING__@@PEAG_K@Z @ 0x1803A59B0 (-GetNotificationIdentity@@YAJPEAUHSTRING__@@PEAG_K@Z.c)
 */

__int64 __fastcall SetNotificationIdentity(
        struct Windows::UI::Notifications::IToastNotification *a1,
        unsigned __int8 a2,
        HSTRING a3)
{
  int v4; // esi
  int NotificationIdentity; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v14[5]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v15[64]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v16[64]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v13 = 0LL;
  v4 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  NotificationIdentity = (**(__int64 (__fastcall ***)(struct Windows::UI::Notifications::IToastNotification *, GUID *, __int64 *))a1)(
                           a1,
                           &GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7,
                           &v13);
  v7 = NotificationIdentity;
  if ( NotificationIdentity >= 0 )
  {
    memset_0(v15, 0, sizeof(v15));
    NotificationIdentity = GetNotificationIdentity(a3, v15, v9);
    v7 = NotificationIdentity;
    if ( NotificationIdentity >= 0 )
    {
      v10 = v13;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v14,
        (const WCHAR *)v15);
      NotificationIdentity = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 64LL))(v10, v14[0]);
      v7 = NotificationIdentity;
      if ( NotificationIdentity >= 0 )
      {
        memset_0(v16, 0, sizeof(v16));
        NotificationIdentity = StringCchPrintfW(v16, 0x40uLL, (size_t *)L"%i%s", v4 ^ 1u, v15);
        v7 = NotificationIdentity;
        if ( NotificationIdentity >= 0 )
        {
          v11 = v13;
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)v14,
            (const WCHAR *)v16);
          NotificationIdentity = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 48LL))(v11, v14[0]);
          v7 = NotificationIdentity;
          if ( NotificationIdentity >= 0 )
          {
            v7 = 0;
            goto LABEL_13;
          }
          v8 = 806LL;
        }
        else
        {
          v8 = 805LL;
        }
      }
      else
      {
        v8 = 801LL;
      }
    }
    else
    {
      v8 = 800LL;
    }
  }
  else
  {
    v8 = 797LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)NotificationIdentity);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v7;
}
