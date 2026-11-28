/*
 * XREFs of ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1800B08CC
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x1800AFB50 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x1800B0D10 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x180149010 (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021B844 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021BC2C (-UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18008ED88 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$query@UIProfileElement@WindowsPerformanceRecorder@@@?$com_ptr_t@UIProfile@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIProfileElement@WindowsPerformanceRecorder@@Uerr_exception_policy@wil@@@1@XZ @ 0x1800AF53C (--$query@UIProfileElement@WindowsPerformanceRecorder@@@-$com_ptr_t@UIProfile@@Uerr_exception_pol.c)
 *     ??$query@UIEnumProfile@@@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIEnumProfile@@Uerr_exception_policy@wil@@@1@XZ @ 0x1800AF938 (--$query@UIEnumProfile@@@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEBA-.c)
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800B0740 (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(
        Microsoft::Diagnostics::Tracer *this,
        unsigned __int8 a2)
{
  __int64 *v4; // rsi
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64 *, _QWORD); // rbx
  __int64 result; // rax
  const char *v11; // r9
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  _QWORD v15[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v17; // [rsp+70h] [rbp+8h] BYREF
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF
  __int64 *v19; // [rsp+88h] [rbp+20h] BYREF

  try
  {
    v4 = (__int64 *)((char *)this + 184);
    if ( *((_QWORD *)this + 23) )
    {
      wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::query<IEnumProfile>(
        (_QWORD *)this + 23,
        (__int64)v15);
      v17 = 0;
      v18 = 0LL;
      v5 = *(_QWORD *)v15[0];
      v18 = 0LL;
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *, int *))(v5 + 56))(v15[0], 1LL, &v18, &v17);
      v7 = v18;
      if ( !v6 && v18 )
      {
        wil::com_ptr_t<IProfile,wil::err_exception_policy>::query<WindowsPerformanceRecorder::IProfileElement>(
          &v18,
          (__int64)&v19);
        (*(void (__fastcall **)(__int64 *))(*v19 + 32))(v19);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v19);
        v7 = v18;
      }
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      if ( v15[0] )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
    }
    v8 = *((_QWORD *)this + 21);
    v9 = *(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v8 + 120LL);
    wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(v4);
    result = v9(v8, v4, (unsigned __int16)((a2 ^ 1) - 1));
    if ( (int)result >= 0 )
    {
      wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::query<IEnumProfile>(v4, (__int64)&v19);
      v17 = 0;
      v18 = 0LL;
      v12 = *v19;
      v18 = 0LL;
      if ( (*(unsigned int (__fastcall **)(__int64 *, __int64, __int64 *, int *))(v12 + 56))(v19, 1LL, &v18, &v17)
        || !v18
        || (v13 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v18 + 152LL))(v18, (char *)this + 160),
            v14 = v13,
            v13 >= 0) )
      {
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v18);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v19);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1EC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v13);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v18);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v19);
        result = v14;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1F3,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v11);
  }
  return result;
}
