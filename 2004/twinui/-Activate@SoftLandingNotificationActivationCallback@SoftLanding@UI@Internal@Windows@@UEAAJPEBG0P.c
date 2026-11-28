/*
 * XREFs of ?Activate@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18038DF90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18038E014 (-ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@.c)
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x18038E1C0 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::Activate(
        Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const struct NOTIFICATION_USER_INPUT_DATA *a4,
        unsigned int a5)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !StrCmpIW(a2, L"Windows.SystemToast.SoftLanding") && a3 && *a3 )
  {
    if ( a4 )
      Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ActivateTemplatesWithActions(
        0LL,
        a3,
        a4,
        a5);
    else
      Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ActivateTemplatesWithXMLLaunchParameters(
        0LL,
        a3);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
      (const char *)0x80070057LL);
  }
  return 0LL;
}
