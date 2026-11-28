/*
 * XREFs of ??$SettingChanged@AEA_N@SoftLandingTelemetry@@SAXAEA_N@Z @ 0x1800B8094
 * Callers:
 *     ?SetSoftLandingEnabled@@YAJ_N@Z @ 0x1800B7410 (-SetSoftLandingEnabled@@YAJ_N@Z.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180001530 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000189C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     atexit @ 0x180237078 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

int __fastcall SoftLandingTelemetry::SettingChanged<bool &>(char *a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  char v4; // al
  char v6; // [rsp+30h] [rbp-50h] BYREF
  BOOL fPending; // [rsp+34h] [rbp-4Ch] BYREF
  LPVOID Context; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-40h] BYREF
  char *v10; // [rsp+60h] [rbp-20h]
  int v11; // [rsp+68h] [rbp-18h]
  int v12; // [rsp+6Ch] [rbp-14h]

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`SoftLandingLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    Context = &qword_1803A3C50;
    qword_1803A3C50 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1803A3C68 = &`SoftLandingLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_846079e23c0257884385df0931f00d2a_::_lambda_invoker_cdecl_);
    qword_1803A3C58 = (__int64)qword_1803A3C68;
    byte_1803A3C60 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)qword_1803A3C68);
    dword_1803A3C64 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1803A3C50 + 8))(&qword_1803A3C50);
    InitOnceComplete(&`SoftLandingLogging::Instance'::`2'::wrapper, 0, &qword_1803A3C50);
  }
  LODWORD(v2) = (_DWORD)Context;
  v3 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v3 > 5u && (*(_QWORD *)(v3 + 16) & 0x200000000000LL) != 0 )
  {
    v2 = *(_QWORD *)(v3 + 24) & 0x200000000000LL;
    if ( v2 == *(_QWORD *)(v3 + 24) )
    {
      v4 = *a1;
      v12 = 0;
      v6 = v4;
      v11 = 1;
      v10 = &v6;
      LODWORD(v2) = tlgWriteTransfer_EventWriteTransfer(
                      v3,
                      (unsigned __int8 *)dword_18032718C,
                      0LL,
                      0LL,
                      3u,
                      (PEVENT_DATA_DESCRIPTOR)v9);
    }
  }
  return v2;
}
