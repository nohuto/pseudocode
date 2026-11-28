/*
 * XREFs of ?get@?$static_lazy@VExperienceHostLogging@@@details@wil@@QEAAPEAVExperienceHostLogging@@P6AXXZ@Z @ 0x1800674C0
 * Callers:
 *     ??$OnPriorityUnboostProcessed@AEAJAEAI@ExperienceHostLoggingTelemetry@@SAXAEAJAEAI@Z @ 0x1800672B4 (--$OnPriorityUnboostProcessed@AEAJAEAI@ExperienceHostLoggingTelemetry@@SAXAEAJAEAI@Z.c)
 *     ??$OnPriorityBoostProcessed@AEAJAEAI@ExperienceHostLoggingTelemetry@@SAXAEAJAEAI@Z @ 0x180067410 (--$OnPriorityBoostProcessed@AEAJAEAI@ExperienceHostLoggingTelemetry@@SAXAEAJAEAI@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18002ECD4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 */

// local variable allocation has failed, the output may be wrong!
ExperienceHostLogging *__fastcall wil::details::static_lazy<ExperienceHostLogging>::get(
        wil::details::static_lazy<ExperienceHostLogging> *this,
        void (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<ExperienceHostLogging> *pending; // [rsp+30h] [rbp+8h] OVERLAPPED BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  pVoid = 0LL;
  if ( InitOnceBeginInitialize(&`ExperienceHostLogging::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid)
    && (_DWORD)pending )
  {
    pVoid = &stru_1805D7098;
    stru_1805D7098.__vftable = (wil::TraceLoggingProvider_vtbl *)TabletModeControllerTelemetry::`vftable';
    qword_1805D70B0 = (_TlgProvider_t *)&`ExperienceHostLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_1805D7098, qword_1805D70B0);
    InitOnceComplete(&`ExperienceHostLogging::Instance'::`2'::wrapper, 0, &stru_1805D7098);
  }
  return (ExperienceHostLogging *)pVoid;
}
