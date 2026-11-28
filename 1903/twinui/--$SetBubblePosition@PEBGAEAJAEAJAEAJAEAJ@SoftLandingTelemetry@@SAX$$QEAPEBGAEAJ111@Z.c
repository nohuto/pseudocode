/*
 * XREFs of ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x1803CD178
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x1800C41A0 (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x1803D9A98 (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 * Callees:
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x18008E3D0 (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _lambda_846079e23c0257884385df0931f00d2a_::operator_void_(__cdecl_)(void) @ 0x18020E590 (_lambda_846079e23c0257884385df0931f00d2a_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
        const wchar_t **id,
        int *left,
        int *top,
        int *right,
        int *bottom)
{
  void (__fastcall *v9)(); // rax
  wil::details::static_lazy<SoftLandingLogging> *v10; // rcx
  SoftLandingLogging *v11; // rax
  const _TlgProvider_t *v12; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[7]; // [rsp+30h] [rbp-41h] BYREF

  v9 = (void (__fastcall *)())lambda_846079e23c0257884385df0931f00d2a_::operator_void____cdecl___void_();
  v11 = wil::details::static_lazy<SoftLandingLogging>::get(v10, v9);
  if ( v11->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v11->m_providerHandle, 0x200000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], *id);
      _TlgData[6].Ptr = (unsigned __int64)bottom;
      _TlgData[3].Ptr = (unsigned __int64)left;
      *(_QWORD *)&_TlgData[3].Size = 4LL;
      _TlgData[4].Ptr = (unsigned __int64)top;
      *(_QWORD *)&_TlgData[4].Size = 4LL;
      _TlgData[5].Ptr = (unsigned __int64)right;
      *(_QWORD *)&_TlgData[5].Size = 4LL;
      *(_QWORD *)&_TlgData[6].Size = 4LL;
      TlgWrite(v12, (char *)&TlgEvent_942._TlgChannel, 0LL, 0LL, 7u, _TlgData);
    }
  }
}
