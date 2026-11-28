/*
 * XREFs of ?ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803C28E4
 * Callers:
 *     ?Activate@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803C2860 (-Activate@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@UEAAJPEBG0P.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18008BD30 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ @ 0x1803C2834 (--1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@NotificationInvoke@SoftLandingTelemetry@@QEAAXPEBG_N@Z @ 0x1803C3718 (-StartActivity@NotificationInvoke@SoftLandingTelemetry@@QEAAXPEBG_N@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803C384C (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x1803D79AC (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 *     ?UriUnescapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1803D7CB8 (-UriUnescapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ActivateTemplatesWithActions(
        Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback *this,
        const wchar_t *invokedArgs,
        const NOTIFICATION_USER_INPUT_DATA *pData,
        unsigned int count)
{
  ContentManagement::CreativeEventType v7; // esi
  bool v8; // r8
  const wchar_t *Value; // rbx
  const wchar_t *v10; // rdi
  HRESULT v11; // edx
  HRESULT v12; // eax
  unsigned int v13; // edx
  HSTRING__ *unescapedActionUri; // [rsp+30h] [rbp-198h] BYREF
  Windows::Internal::StringReference v16; // [rsp+38h] [rbp-190h] BYREF
  SoftLandingTelemetry::NotificationInvoke activity; // [rsp+60h] [rbp-168h] BYREF
  void *retaddr; // [rsp+1C8h] [rbp+0h]

  v7 = CreativeEventType_Defer;
  if ( StrCmpIW(invokedArgs, L"PrimaryButton") )
  {
    if ( StrCmpIW(invokedArgs, L"SecondaryButton") )
      return 2147942487LL;
  }
  else
  {
    v7 = CreativeEventType_Clickthrough;
  }
  if ( pData
    && count == 2
    && CompareStringOrdinal(pData->Key, -1, L"creativeId", -1, 1) == 2
    && CompareStringOrdinal(pData[1].Key, -1, L"actionUri", -1, 1) == 2 )
  {
    Value = pData->Value;
    v10 = pData[1].Value;
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      &activity,
      "NotificationInvoke",
      v8);
    activity.__vftable = (SoftLandingTelemetry::NotificationInvoke_vtbl *)SoftLandingTelemetry::NotificationInvoke::`vftable';
    SoftLandingTelemetry::NotificationInvoke::StartActivity(&activity, Value, 1);
    if ( v10 )
    {
      Windows::Internal::StringReference::_ConstructorHelper(&v16, v10);
      v12 = UriUnescapeString(v16._hstring, &unescapedActionUri);
      if ( v12 < 0 )
      {
        v13 = 123;
LABEL_13:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v13,
          "shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
          v12);
        goto LABEL_14;
      }
      v12 = ProcessCreativeEvent(v7, unescapedActionUri);
      if ( v12 < 0 )
      {
        v13 = 125;
        goto LABEL_13;
      }
    }
LABEL_14:
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &activity,
      v11);
    SoftLandingTelemetry::NotificationInvoke::~NotificationInvoke(&activity);
    return 0LL;
  }
  return 2147942487LL;
}
