/*
 * XREFs of ?GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAK@Z @ 0x180192EBC
 * Callers:
 *     ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z @ 0x18018A198 (-GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$query@UIProfileElement@WindowsPerformanceRecorder@@@?$com_ptr_t@UIProfile@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIProfileElement@WindowsPerformanceRecorder@@Uerr_exception_policy@wil@@@1@XZ @ 0x180025198 (--$query@UIProfileElement@WindowsPerformanceRecorder@@@-$com_ptr_t@UIProfile@@Uerr_exception_pol.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800530A4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005F094 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x180194DF8 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Tracer::GetTraceBufferSizeBytes(__int64 a1, _OWORD *a2, _DWORD *a3)
{
  _QWORD *v5; // rdx
  _QWORD *bstr; // rbx
  int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  __int64 v10; // rbx
  _QWORD *v11; // rdx
  __int64 v12; // rdx
  int v13; // ebx
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // [rsp+30h] [rbp-68h] BYREF
  __int64 v17; // [rsp+38h] [rbp-60h] BYREF
  BSTR bstrString[2]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v19; // [rsp+50h] [rbp-48h]
  _QWORD v20[4]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v19 = -2LL;
  *a3 = 0;
  v16 = 0LL;
  v5 = (_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 32) >= 8uLL )
    v5 = (_QWORD *)*v5;
  try
  {
    bstr = (_QWORD *)wil::make_bstr(bstrString, v5);
    v16 = 0LL;
    v7 = WPRCCreateInstanceUnderInstanceName(
           *bstr,
           &GUID_d66d26bf_6098_4b78_9d94_7bc219612ae4,
           0LL,
           1LL,
           &GUID_c732a38e_0699_4acc_9070_a0a43f568e34,
           &v16);
    if ( bstrString[0] )
      SysFreeString(bstrString[0]);
    if ( v7 >= 0 )
    {
      *(_OWORD *)bstrString = *a2;
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v20, (__int64)bstrString, 0xFDE9u);
      v10 = v16;
      v11 = v20;
      if ( v20[3] >= 8uLL )
        v11 = (_QWORD *)v20[0];
      v12 = *(_QWORD *)wil::make_bstr(bstrString, v11);
      v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 208LL))(v10, v12);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      if ( v13 >= 0 )
      {
        v14 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v16 + 224LL))(v16, a3);
        v15 = v14;
        if ( v14 >= 0 )
        {
          wil::com_ptr_t<IProfile,wil::err_exception_policy>::query<WindowsPerformanceRecorder::IProfileElement>(
            &v16,
            (__int64)&v17);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 32LL))(v17);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v17);
          std::wstring::_Tidy_deallocate((__int64)v20);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v16);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2C2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v14);
          std::wstring::_Tidy_deallocate((__int64)v20);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v16);
          result = v15;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2BF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v13);
        std::wstring::_Tidy_deallocate((__int64)v20);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v16);
        result = (unsigned int)v13;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2BB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v7);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v16);
      result = (unsigned int)v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2C9,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v8);
  }
  return result;
}
