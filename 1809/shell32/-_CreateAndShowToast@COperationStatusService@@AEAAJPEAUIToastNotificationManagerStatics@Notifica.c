/*
 * XREFs of ?_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@PEAUIXmlDocument@Dom@Xml@Data@5@@Z @ 0x1802D50C8
 * Callers:
 *     ?_FlashWindowNoTeardownMosh@COperationStatusService@@AEAAJXZ @ 0x1802D78B8 (-_FlashWindowNoTeardownMosh@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x180266D34 (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x1802C9844 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ?_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x1802DF2D8 (-_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Window.c)
 */

__int64 __fastcall COperationStatusService::_CreateAndShowToast(
        COperationStatusService *this,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a2,
        struct Windows::Data::Xml::Dom::IXmlDocument *a3)
{
  HSTRING *v6; // rax
  const unsigned __int16 *v7; // rdx
  int ActivationFactory; // ebx
  HSTRING *v9; // rax
  __int64 v10; // rcx
  HSTRING string[4]; // [rsp+20h] [rbp-58h] BYREF
  struct Windows::UI::Notifications::IToastNotification *v13; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+48h] [rbp-30h] BYREF

  v14 = 0LL;
  v6 = Windows::Internal::StringReference::StringReference(string, L"Windows.SystemToast.Explorer");
  ActivationFactory = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, HSTRING, __int64 *))(*(_QWORD *)a2 + 56LL))(
                        a2,
                        *v6,
                        &v14);
  if ( ActivationFactory >= 0 )
  {
    if ( *((_QWORD *)this + 44)
      || (v9 = Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[43])v7),
          ActivationFactory = RoGetActivationFactory(
                                *v9,
                                &GUID_04124b20_82c6_4229_b109_fd9ed4662b53,
                                (char *)this + 352),
          ActivationFactory >= 0) )
    {
      v10 = *((_QWORD *)this + 44);
      v13 = 0LL;
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, struct Windows::Data::Xml::Dom::IXmlDocument *, struct Windows::UI::Notifications::IToastNotification **))(*(_QWORD *)v10 + 48LL))(
                            v10,
                            a3,
                            &v13);
      if ( ActivationFactory >= 0 )
      {
        ActivationFactory = COperationStatusService::_SetToastCallbacks(this, v13);
        if ( ActivationFactory >= 0 )
        {
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::Notifications::IToastNotification *))(*(_QWORD *)v14 + 48LL))(
                                v14,
                                v13);
          if ( ActivationFactory >= 0 )
            *((_BYTE *)this + 376) = 0;
        }
      }
      if ( v13 )
        (*(void (__fastcall **)(struct Windows::UI::Notifications::IToastNotification *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  return (unsigned int)ActivationFactory;
}
