/*
 * XREFs of ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x180194548
 * Callers:
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x1801943C8 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$query@UIProfileElement@WindowsPerformanceRecorder@@@?$com_ptr_t@UIProfile@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIProfileElement@WindowsPerformanceRecorder@@Uerr_exception_policy@wil@@@1@XZ @ 0x180025198 (--$query@UIProfileElement@WindowsPerformanceRecorder@@@-$com_ptr_t@UIProfile@@Uerr_exception_pol.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800530A4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005F094 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180192338 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1801937FC (-QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x180194DF8 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::Tracer::StartTracingImpl(
        Microsoft::Diagnostics::Tracer *this,
        const struct Microsoft::Diagnostics::ITraceProfileDef *a2,
        char a3,
        bool *a4)
{
  int CurrentTraceProfileCollection; // eax
  const char *v8; // r9
  unsigned int v9; // edi
  char *v10; // rdi
  char *v11; // rdx
  _QWORD *bstr; // rsi
  _QWORD *v13; // r14
  __int64 v14; // rcx
  int v15; // esi
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 result; // rax
  _QWORD *v19; // rsi
  _QWORD *v20; // rdi
  __int64 v21; // rcx
  int v22; // edi
  __int64 v23; // r8
  __int64 v24; // r9
  OLECHAR *v25; // rcx
  OLECHAR *v26; // rax
  _QWORD *v27; // rax
  int v28; // eax
  unsigned int v29; // edi
  __int64 v30; // r8
  __int64 v31; // r9
  int v32; // eax
  int v33; // eax
  int v34; // eax
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // rax
  int v39; // eax
  int v40; // eax
  int v41; // eax
  __int64 v42; // r8
  __int64 v43; // r9
  BSTR v44[2]; // [rsp+30h] [rbp-78h] BYREF
  BSTR bstrString[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v46; // [rsp+50h] [rbp-58h]
  Microsoft::Diagnostics::Tracer *v47; // [rsp+58h] [rbp-50h]
  char v48; // [rsp+60h] [rbp-48h]
  _BYTE v49[32]; // [rsp+68h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v46 = -2LL;
  v47 = this;
  v48 = 1;
  *(_BYTE *)this = a3;
  *a4 = 0;
  try
  {
    CurrentTraceProfileCollection = Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(this, 1u);
    v9 = CurrentTraceProfileCollection;
    if ( CurrentTraceProfileCollection == -984076288 )
    {
      v10 = (char *)this + 8;
      v11 = (char *)this + 8;
      if ( *((_QWORD *)this + 4) >= 8uLL )
        v11 = *(char **)v10;
      bstr = (_QWORD *)wil::make_bstr(bstrString, v11);
      v13 = (_QWORD *)((char *)this + 96);
      v14 = *((_QWORD *)this + 12);
      *((_QWORD *)this + 12) = 0LL;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      v15 = WPRCCreateInstanceUnderInstanceName(
              *bstr,
              &GUID_b98b53f3_83ba_4837_8946_e886be8d4003,
              0LL,
              1LL,
              &GUID_bb5ed25c_a7a8_4cef_bffd_2d9c64cb457a,
              (char *)this + 96);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x160,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v15);
        Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0, v16, v17);
        return (unsigned int)v15;
      }
      v19 = (_QWORD *)((char *)this + 104);
      if ( *((_QWORD *)this + 13) )
      {
        wil::com_ptr_t<IProfile,wil::err_exception_policy>::query<WindowsPerformanceRecorder::IProfileElement>(
          (_QWORD *)this + 13,
          (__int64)bstrString);
        (*(void (__fastcall **)(BSTR))(*(_QWORD *)bstrString[0] + 32LL))(bstrString[0]);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)bstrString);
      }
      if ( *((_QWORD *)this + 4) >= 8uLL )
        v10 = *(char **)v10;
      v20 = (_QWORD *)wil::make_bstr(bstrString, v10);
      v21 = *v19;
      *v19 = 0LL;
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      v22 = WPRCCreateInstanceUnderInstanceName(
              *v20,
              &GUID_d66d26bf_6098_4b78_9d94_7bc219612ae4,
              0LL,
              1LL,
              &GUID_c732a38e_0699_4acc_9070_a0a43f568e34,
              (char *)this + 104);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x16F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v22);
        Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0, v23, v24);
        return (unsigned int)v22;
      }
      v25 = (OLECHAR *)((char *)a2 + 32);
      if ( *((_QWORD *)a2 + 7) >= 0x10uLL )
        v25 = *(OLECHAR **)v25;
      v26 = (OLECHAR *)*((_QWORD *)a2 + 6);
      bstrString[0] = v25;
      bstrString[1] = v26;
      v27 = (_QWORD *)Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(
                        (__int64)v49,
                        (__int64)bstrString,
                        0xFDE9u);
      if ( v27[3] >= 8uLL )
        v27 = (_QWORD *)*v27;
      wil::make_bstr(v44, v27);
      std::wstring::_Tidy_deallocate((__int64)v49);
      v28 = (*(__int64 (__fastcall **)(_QWORD, BSTR))(*(_QWORD *)*v19 + 208LL))(*v19, v44[0]);
      v29 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x172,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v28);
        if ( v44[0] )
          SysFreeString(v44[0]);
LABEL_62:
        Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0, v30, v31);
        return v29;
      }
      v32 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v19 + 152LL))(*v19, (char *)this + 72);
      v29 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x173,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v32);
        if ( v44[0] )
          SysFreeString(v44[0]);
        goto LABEL_62;
      }
      v33 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v13 + 56LL))(*v13, *v19, 0xFFFFFFFFLL);
      v29 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x174,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v33);
        if ( v44[0] )
          SysFreeString(v44[0]);
        goto LABEL_62;
      }
      if ( !*((_BYTE *)this + 1) )
      {
        v34 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 72LL))(
                *((_QWORD *)this + 10),
                *v13);
        v29 = v34;
        if ( v34 < 0 && v34 != -984076287 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v34);
          if ( v44[0] )
            SysFreeString(v44[0]);
          goto LABEL_62;
        }
      }
      if ( *(_BYTE *)this || *((_BYTE *)this + 1) )
      {
        bstrString[0] = 0LL;
        if ( (***((int (__fastcall ****)(_QWORD, GUID *, BSTR *))this + 10))(
               *((_QWORD *)this + 10),
               &GUID_0b626b7d_c028_411a_84b2_1fe7ee6ef9a0,
               bstrString) < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x187,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)0x80004005LL);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)bstrString);
          if ( v44[0] )
            SysFreeString(v44[0]);
          Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0, v35, v36);
          return 2147500037LL;
        }
        v37 = *((_QWORD *)this + 12);
        v38 = *(_QWORD *)bstrString[0];
        if ( *(_BYTE *)this )
        {
          v39 = (*(__int64 (__fastcall **)(BSTR, __int64))(v38 + 56))(bstrString[0], v37);
          v29 = v39;
          if ( v39 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x18A,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
              (const char *)(unsigned int)v39);
            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)bstrString);
            if ( v44[0] )
              SysFreeString(v44[0]);
            goto LABEL_62;
          }
        }
        else
        {
          v40 = (*(__int64 (__fastcall **)(BSTR, __int64))(v38 + 72))(bstrString[0], v37);
          v29 = v40;
          if ( v40 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x18E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
              (const char *)(unsigned int)v40);
            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)bstrString);
            if ( v44[0] )
              SysFreeString(v44[0]);
            goto LABEL_62;
          }
        }
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)bstrString);
      }
      v41 = Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(this, 1u);
      v29 = v41;
      if ( v41 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x193,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v41);
        if ( v44[0] )
          SysFreeString(v44[0]);
        goto LABEL_62;
      }
      if ( v44[0] )
        SysFreeString(v44[0]);
    }
    else
    {
      if ( CurrentTraceProfileCollection < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x19C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)CurrentTraceProfileCollection);
        Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0, v42, v43);
        return v9;
      }
      *a4 = 1;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1A2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v8);
  }
  return result;
}
