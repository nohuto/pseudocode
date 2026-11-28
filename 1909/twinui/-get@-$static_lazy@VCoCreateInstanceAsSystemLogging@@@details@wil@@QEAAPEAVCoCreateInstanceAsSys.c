/*
 * XREFs of ?get@?$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QEAAPEAVCoCreateInstanceAsSystemLogging@@P6AXXZ@Z @ 0x18045FC7C
 * Callers:
 *     ??1?$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18045EE60 (--1-$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ @ 0x18045EEFC (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?NotifyFailure@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18045F0F0 (-NotifyFailure@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRe.c)
 *     ?StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x18045F5A0 (-StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18045F6F8 (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?StopActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ @ 0x18045F840 (-StopActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x1800185D0 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180073D54 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800B05C8 (atexit.c)
 *     InitOnceBeginInitialize_0 @ 0x1800B08B6 (InitOnceBeginInitialize_0.c)
 *     InitOnceComplete_0 @ 0x1800B0AA5 (InitOnceComplete_0.c)
 */

LPVOID __fastcall wil::details::static_lazy<CoCreateInstanceAsSystemLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize_0(&`CoCreateInstanceAsSystemLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v4, &v5)
    && (_DWORD)v4 )
  {
    v5 = &qword_1805D5C88;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)&qword_1805D5C88);
    qword_1805D5C88 = &ImmersiveIconsLogging::`vftable';
    qword_1805D5CA0 = (struct _TlgProvider_t *)&`CoCreateInstanceAsSystemLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1805D5C88, qword_1805D5CA0);
    InitOnceComplete_0(&`CoCreateInstanceAsSystemLogging::Instance'::`2'::wrapper, 0, &qword_1805D5C88);
  }
  return v5;
}
