/*
 * XREFs of ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1801937FC
 * Callers:
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180192338 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180193694 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x180194548 (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 * Callees:
 *     ??$query@UIEnumProfile@@@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIEnumProfile@@Uerr_exception_policy@wil@@@1@XZ @ 0x180025148 (--$query@UIEnumProfile@@@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEBA-.c)
 *     ??$query@UIProfileElement@WindowsPerformanceRecorder@@@?$com_ptr_t@UIProfile@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIProfileElement@WindowsPerformanceRecorder@@Uerr_exception_policy@wil@@@1@XZ @ 0x180025198 (--$query@UIProfileElement@WindowsPerformanceRecorder@@@-$com_ptr_t@UIProfile@@Uerr_exception_pol.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005F094 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(
        Microsoft::Diagnostics::Tracer *this,
        unsigned __int8 a2)
{
  __int64 *v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 result; // rax
  const char *v9; // r9
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v11[8]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v13; // [rsp+80h] [rbp+8h] BYREF
  __int64 v14; // [rsp+90h] [rbp+18h] BYREF
  __int64 v15; // [rsp+98h] [rbp+20h] BYREF

  v11[1] = -2LL;
  try
  {
    v4 = (__int64 *)((char *)this + 96);
    if ( *((_QWORD *)this + 12) )
    {
      wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::query<IEnumProfile>(
        (_QWORD *)this + 12,
        (__int64)&v10);
      v13 = 0;
      v14 = 0LL;
      if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v10 + 56LL))(
              v10,
              1LL,
              &v14,
              &v13) )
      {
        v5 = v14;
        if ( v14 )
        {
          v11[0] = v14;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
          wil::com_ptr_t<IProfile,wil::err_exception_policy>::query<WindowsPerformanceRecorder::IProfileElement>(
            v11,
            (__int64)&v15);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 32LL))(v15);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v15);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
      }
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v6 = *((_QWORD *)this + 10);
    v7 = *v4;
    *v4 = 0LL;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    result = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v6 + 120LL))(
               v6,
               v4,
               (unsigned __int16)((a2 ^ 1) - 1));
    if ( (int)result >= 0 )
      result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x134,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v9);
  }
  return result;
}
