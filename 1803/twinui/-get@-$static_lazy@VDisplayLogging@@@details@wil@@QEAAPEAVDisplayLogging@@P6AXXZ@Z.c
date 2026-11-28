/*
 * XREFs of ?get@?$static_lazy@VDisplayLogging@@@details@wil@@QEAAPEAVDisplayLogging@@P6AXXZ@Z @ 0x1803F53F8
 * Callers:
 *     ??1?$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803F1484 (--1-$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VDisp.c)
 *     ?NotifyFailure@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1803F1A30 (-NotifyFailure@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@TopologyChangeActivity@DisplayTelemetry@@QEAAXXZ @ 0x1803F2334 (-StartActivity@TopologyChangeActivity@DisplayTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803F2454 (-Stop@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StopActivity@TopologyChangeActivity@DisplayTelemetry@@MEAAXXZ @ 0x1803F2580 (-StopActivity@TopologyChangeActivity@DisplayTelemetry@@MEAAXXZ.c)
 *     ?TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CHANGE_SOURCE@@@Z @ 0x1803F27D8 (-TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_C.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<DisplayLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`DisplayLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v5, &v6) && (_DWORD)v5 )
  {
    v6 = &qword_18055B4C8;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)&qword_18055B4C8);
    qword_18055B4C8 = &ImmersiveIconsLogging::`vftable';
    qword_18055B4E0 = (struct _TlgProvider_t *)&`DisplayLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18055B4C8, qword_18055B4E0, v3);
    InitOnceComplete(&`DisplayLogging::Instance'::`2'::wrapper, 0, &qword_18055B4C8);
  }
  return v6;
}
