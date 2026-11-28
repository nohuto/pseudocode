/*
 * XREFs of ?get@?$static_lazy@VModernShareLogging@@@details@wil@@QEAAPEAVModernShareLogging@@P6AXXZ@Z @ 0x1803B13DC
 * Callers:
 *     ??1?$ActivityData@VModernShareLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803AC400 (--1-$ActivityData@VModernShareLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@V.c)
 *     ?NotifyFailure@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1803AD5E0 (-NotifyFailure@-$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x1803ADD74 (-PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ.c)
 *     ?StopActivity@ModernShareFlow@ModernShareTelemetry@@MEAAXXZ @ 0x1803AE0C0 (-StopActivity@ModernShareFlow@ModernShareTelemetry@@MEAAXXZ.c)
 *     ?StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x1803AE378 (-StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18002ECD4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18008DDA4 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 */

// local variable allocation has failed, the output may be wrong!
ModernShareLogging *__fastcall wil::details::static_lazy<ModernShareLogging>::get(
        wil::details::static_lazy<ModernShareLogging> *this,
        int (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<ModernShareLogging> *pending; // [rsp+30h] [rbp+8h] OVERLAPPED BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  pVoid = 0LL;
  if ( InitOnceBeginInitialize(&`ModernShareLogging::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid)
    && (_DWORD)pending )
  {
    pVoid = &stru_1805D7AA0;
    wil::TraceLoggingProvider::TraceLoggingProvider(&stru_1805D7AA0);
    stru_1805D7AA0.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_1805D7AB8 = (_TlgProvider_t *)&`ModernShareLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_1805D7AA0, qword_1805D7AB8);
    InitOnceComplete(&`ModernShareLogging::Instance'::`2'::wrapper, 0, &stru_1805D7AA0);
  }
  return (ModernShareLogging *)pVoid;
}
