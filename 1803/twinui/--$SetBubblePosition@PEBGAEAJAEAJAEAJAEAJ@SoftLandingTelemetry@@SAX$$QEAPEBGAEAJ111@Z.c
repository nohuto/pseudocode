/*
 * XREFs of ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x180349F7C
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x180062B0C (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x180354370 (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _lambda_846079e23c0257884385df0931f00d2a_::operator_void_(__cdecl_)(void) @ 0x18019C4BC (_lambda_846079e23c0257884385df0931f00d2a_--operator_void_(__cdecl_)(void).c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x1801A0C7C (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 */

char __fastcall SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
        LPCWSTR *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 (*v9)(); // rax
  __int64 v10; // rcx
  _QWORD *v11; // rax
  TraceLoggingHProvider v12; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-41h] BYREF
  _BYTE v15[16]; // [rsp+50h] [rbp-21h] BYREF
  __int64 v16; // [rsp+60h] [rbp-11h]
  __int64 v17; // [rsp+68h] [rbp-9h]
  __int64 v18; // [rsp+70h] [rbp-1h]
  __int64 v19; // [rsp+78h] [rbp+7h]
  __int64 v20; // [rsp+80h] [rbp+Fh]
  __int64 v21; // [rsp+88h] [rbp+17h]
  __int64 v22; // [rsp+90h] [rbp+1Fh]
  __int64 v23; // [rsp+98h] [rbp+27h]

  v9 = lambda_846079e23c0257884385df0931f00d2a_::operator_void____cdecl___void_();
  v11 = wil::details::static_lazy<SoftLandingLogging>::get(v10, (void (__cdecl *)())v9);
  if ( *(_DWORD *)v11[1] > 5u )
  {
    LOBYTE(v11) = TlgKeywordOn((TraceLoggingHProvider)v11[1], 0x200000000000uLL);
    if ( (_BYTE)v11 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, *a1);
      v22 = a5;
      v16 = a2;
      v17 = 4LL;
      v18 = a3;
      v19 = 4LL;
      v20 = a4;
      v21 = 4LL;
      v23 = 4LL;
      LOBYTE(v11) = TlgWrite(v12, &unk_18049FA9A, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v11;
}
