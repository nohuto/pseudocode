/*
 * XREFs of ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1800CC7E8
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x1800C9EBC (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x1800CBAB0 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x180151410 (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021B804 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021BBEC (-UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??$query@UIProfileElement@WindowsPerformanceRecorder@@@?$com_ptr_t@UIProfile@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIProfileElement@WindowsPerformanceRecorder@@Uerr_exception_policy@wil@@@1@XZ @ 0x1800C9C4C (--$query@UIProfileElement@WindowsPerformanceRecorder@@@-$com_ptr_t@UIProfile@@Uerr_exception_pol.c)
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800CAAAC (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18010CC3C (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$query@UIEnumProfile@@@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIEnumProfile@@Uerr_exception_policy@wil@@@1@XZ @ 0x180158C20 (--$query@UIEnumProfile@@@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEBA-.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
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
  int v15; // [rsp+20h] [rbp-48h]
  _QWORD v16[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v18; // [rsp+70h] [rbp+8h] BYREF
  __int64 v19; // [rsp+80h] [rbp+18h] BYREF
  __int64 *v20; // [rsp+88h] [rbp+20h] BYREF

  try
  {
    v4 = (__int64 *)((char *)this + 184);
    if ( *((_QWORD *)this + 23) )
    {
      wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::query<IEnumProfile>((char *)this + 184, v16);
      v18 = 0;
      v19 = 0LL;
      v5 = *(_QWORD *)v16[0];
      v19 = 0LL;
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *, int *))(v5 + 56))(v16[0], 1LL, &v19, &v18);
      v7 = v19;
      if ( !v6 && v19 )
      {
        wil::com_ptr_t<IProfile,wil::err_exception_policy>::query<WindowsPerformanceRecorder::IProfileElement>(
          &v19,
          (__int64)&v20);
        (*(void (__fastcall **)(__int64 *))(*v20 + 32))(v20);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v20);
        v7 = v19;
      }
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      if ( v16[0] )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v16[0] + 16LL))(v16[0]);
    }
    v8 = *((_QWORD *)this + 21);
    v9 = *(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v8 + 120LL);
    wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(v4);
    result = v9(v8, v4, (unsigned __int16)((a2 ^ 1) - 1));
    if ( (int)result >= 0 )
    {
      wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::query<IEnumProfile>(v4, &v20);
      v18 = 0;
      v19 = 0LL;
      v12 = *v20;
      v19 = 0LL;
      if ( (*(unsigned int (__fastcall **)(__int64 *, __int64, __int64 *, int *))(v12 + 56))(v20, 1LL, &v19, &v18)
        || !v19
        || (v13 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v19 + 152LL))(v19, (char *)this + 160),
            v14 = v13,
            v13 >= 0) )
      {
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v19);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v20);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1EC,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v13,
          v15);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v19);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v20);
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
