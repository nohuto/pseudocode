/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x180399B8C
 * Callers:
 *     ??1?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180399B60 (--1-$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType_ea_180399B60.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180050DDC (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     atexit @ 0x1800DF6A0 (atexit.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18015CCAC (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<DesktopIconLayoutLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>::~_TlgActivityBase<wil::ActivityBase<DesktopIconLayoutLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>(
        __int64 a1)
{
  const struct _TlgProvider_t **v2; // [rsp+20h] [rbp-28h] BYREF
  BOOL v3; // [rsp+28h] [rbp-20h] BYREF

  if ( *(_DWORD *)a1 == 1 )
  {
    v2 = 0LL;
    *(_DWORD *)a1 = 2;
    if ( InitOnceBeginInitialize(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, &v3, (LPVOID *)&v2) && v3 )
    {
      v2 = (const struct _TlgProvider_t **)qword_1805FB6D8;
      qword_1805FB6D8[0] = &DefaultAssocTelemetry::`vftable';
      qword_1805FB6F0 = (struct _TlgProvider_t *)&`DesktopIconLayoutLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805FB6D8, qword_1805FB6F0);
      InitOnceComplete(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, qword_1805FB6D8);
    }
    _TlgWriteActivityAutoStop<0,5>(v2[1], (const GUID *)(a1 + 8));
  }
  *(_DWORD *)a1 = 3;
}
