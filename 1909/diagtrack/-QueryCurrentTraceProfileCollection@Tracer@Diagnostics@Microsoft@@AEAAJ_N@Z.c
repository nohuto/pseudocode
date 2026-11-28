/*
 * XREFs of ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18019A7B4
 * Callers:
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180198D34 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18019A5D0 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x18019AA74 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18019BB98 (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18019C2E0 (-UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$query@UIEnumProfile@@@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIEnumProfile@@Uerr_exception_policy@wil@@@1@XZ @ 0x180026700 (--$query@UIEnumProfile@@@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEBA-.c)
 *     ??$query@UIProfileElement@WindowsPerformanceRecorder@@@?$com_ptr_t@UIProfile@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIProfileElement@WindowsPerformanceRecorder@@Uerr_exception_policy@wil@@@1@XZ @ 0x180026750 (--$query@UIProfileElement@WindowsPerformanceRecorder@@@-$com_ptr_t@UIProfile@@Uerr_exception_pol.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180059EC0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800C7E00 (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(
        Microsoft::Diagnostics::Tracer *this,
        unsigned __int8 a2)
{
  __int64 *v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64 *, _QWORD); // rbx
  __int64 result; // rax
  const char *v9; // r9
  __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v15; // [rsp+70h] [rbp+8h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h] BYREF
  __int64 *v17; // [rsp+88h] [rbp+20h] BYREF

  v13[1] = -2LL;
  try
  {
    v4 = (__int64 *)((char *)this + 184);
    if ( *((_QWORD *)this + 23) )
    {
      wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::query<IEnumProfile>(
        (_QWORD *)this + 23,
        (__int64)v13);
      v15 = 0;
      v16 = 0LL;
      v5 = *(_QWORD *)v13[0];
      v16 = 0LL;
      if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, int *))(v5 + 56))(v13[0], 1LL, &v16, &v15)
        && v16 )
      {
        wil::com_ptr_t<IProfile,wil::err_exception_policy>::query<WindowsPerformanceRecorder::IProfileElement>(
          &v16,
          (__int64)&v17);
        (*(void (__fastcall **)(__int64 *))(*v17 + 32))(v17);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v17);
      }
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v16);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(v13);
    }
    v6 = *((_QWORD *)this + 21);
    v7 = *(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v6 + 120LL);
    wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(v4);
    result = v7(v6, v4, (unsigned __int16)((a2 ^ 1) - 1));
    if ( (int)result >= 0 )
    {
      wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::query<IEnumProfile>(v4, (__int64)&v17);
      v15 = 0;
      v16 = 0LL;
      v10 = *v17;
      v16 = 0LL;
      if ( (*(unsigned int (__fastcall **)(__int64 *, __int64, __int64 *, int *))(v10 + 56))(v17, 1LL, &v16, &v15)
        || !v16
        || (v11 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 152LL))(v16, (char *)this + 160),
            v12 = v11,
            v11 >= 0) )
      {
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v16);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v17);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1CC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v11);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v16);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v17);
        result = v12;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1D3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v9);
  }
  return result;
}
