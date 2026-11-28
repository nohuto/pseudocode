/*
 * XREFs of ??$IsDesktopAnchor@AEA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z @ 0x1802D1EE8
 * Callers:
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x1802DB040 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

BOOLEAN __fastcall ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::IsDesktopAnchor<bool &>(
        __int64 a1,
        __int64 a2)
{
  void *v4; // r8
  BOOLEAN result; // al
  const struct _TlgProvider_t *v6; // rcx
  const struct _TlgProvider_t *v7; // rcx
  BOOL v8; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v9; // [rsp+38h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v11; // [rsp+60h] [rbp-28h]
  int v12; // [rsp+68h] [rbp-20h]
  int v13; // [rsp+6Ch] [rbp-1Ch]

  v9 = 0LL;
  if ( InitOnceBeginInitialize(&`ProjectionManagerLogging::Instance'::`2'::wrapper, 0, &v8, (LPVOID *)&v9) && v8 )
  {
    v9 = qword_18055ABF0;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055ABF0);
    qword_18055ABF0[0] = &ImmersiveIconsLogging::`vftable';
    qword_18055AC08 = (struct _TlgProvider_t *)&`ProjectionManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_f91caad204f685e449df192ad7a6bc04_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055ABF0, qword_18055AC08, v4);
    InitOnceComplete(&`ProjectionManagerLogging::Instance'::`2'::wrapper, 0, qword_18055ABF0);
  }
  result = (unsigned __int8)v9;
  v6 = (const struct _TlgProvider_t *)v9[1];
  if ( *(_DWORD *)v6 > 5u )
  {
    result = TlgKeywordOn(v6, 0x200000000000uLL);
    if ( result )
    {
      v13 = 0;
      v11 = a2;
      v12 = 1;
      return TlgWrite(
               v7,
               &unk_18049C33D,
               (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
               0LL,
               3u,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
