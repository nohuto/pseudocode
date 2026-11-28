/*
 * XREFs of ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18019C018
 * Callers:
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18019BE38 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??$query@UIProfileElement@WindowsPerformanceRecorder@@@?$com_ptr_t@UIProfile@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIProfileElement@WindowsPerformanceRecorder@@Uerr_exception_policy@wil@@@1@XZ @ 0x18001DC70 (--$query@UIProfileElement@WindowsPerformanceRecorder@@@-$com_ptr_t@UIProfile@@Uerr_exception_pol.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180042EB4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004FFCC (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800C08E0 (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x1801991B4 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18019AC34 (-QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x18019CB8C (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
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
  _QWORD *v10; // r14
  _QWORD *bstr; // rsi
  int v12; // esi
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 result; // rax
  _QWORD *v16; // rsi
  _QWORD *v17; // rdi
  int v18; // edi
  __int64 v19; // r8
  __int64 v20; // r9
  OLECHAR *v21; // rcx
  OLECHAR *v22; // rax
  int v23; // eax
  unsigned int v24; // edi
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // eax
  int v28; // eax
  int v29; // eax
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  __int64 v37; // r8
  __int64 v38; // r9
  BSTR v39[2]; // [rsp+30h] [rbp-78h] BYREF
  BSTR bstrString[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v41; // [rsp+50h] [rbp-58h]
  Microsoft::Diagnostics::Tracer *v42; // [rsp+58h] [rbp-50h]
  char v43; // [rsp+60h] [rbp-48h]
  _BYTE v44[32]; // [rsp+68h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v41 = -2LL;
  v42 = this;
  v43 = 1;
  *(_BYTE *)this = a3;
  *a4 = 0;
  try
  {
    CurrentTraceProfileCollection = Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(this, 1u);
    v9 = CurrentTraceProfileCollection;
    if ( CurrentTraceProfileCollection == -984076288 )
    {
      v10 = (_QWORD *)((char *)this + 184);
      wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 23);
      bstr = (_QWORD *)wil::make_bstr(bstrString);
      wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 23);
      v12 = WPRCCreateInstanceUnderInstanceName(
              *bstr,
              &GUID_b98b53f3_83ba_4837_8946_e886be8d4003,
              0LL,
              1LL,
              &GUID_bb5ed25c_a7a8_4cef_bffd_2d9c64cb457a,
              (char *)this + 184);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x200,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v12);
        Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0, v13, v14);
        return (unsigned int)v12;
      }
      v16 = (_QWORD *)((char *)this + 192);
      if ( *((_QWORD *)this + 24) )
      {
        wil::com_ptr_t<IProfile,wil::err_exception_policy>::query<WindowsPerformanceRecorder::IProfileElement>(
          (_QWORD *)this + 24,
          (__int64)bstrString);
        (*(void (__fastcall **)(BSTR))(*(_QWORD *)bstrString[0] + 32LL))(bstrString[0]);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)bstrString);
      }
      wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 24);
      v17 = (_QWORD *)wil::make_bstr(bstrString);
      wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 24);
      v18 = WPRCCreateInstanceUnderInstanceName(
              *v17,
              &GUID_d66d26bf_6098_4b78_9d94_7bc219612ae4,
              0LL,
              1LL,
              &GUID_c732a38e_0699_4acc_9070_a0a43f568e34,
              (char *)this + 192);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x210,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v18);
        Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0, v19, v20);
        return (unsigned int)v18;
      }
      v21 = (OLECHAR *)((char *)a2 + 32);
      if ( *((_QWORD *)a2 + 7) >= 0x10uLL )
        v21 = *(OLECHAR **)v21;
      v22 = (OLECHAR *)*((_QWORD *)a2 + 6);
      bstrString[0] = v21;
      bstrString[1] = v22;
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v44, (__int64)bstrString);
      wil::make_bstr(v39);
      std::wstring::_Tidy_deallocate((__int64)v44);
      v23 = (*(__int64 (__fastcall **)(_QWORD, BSTR))(*(_QWORD *)*v16 + 208LL))(*v16, v39[0]);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x213,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v23);
        if ( v39[0] )
          SysFreeString(v39[0]);
LABEL_52:
        Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0, v25, v26);
        return v24;
      }
      v27 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v16 + 152LL))(*v16, (char *)this + 160);
      v24 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x214,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v27);
        if ( v39[0] )
          SysFreeString(v39[0]);
        goto LABEL_52;
      }
      v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v10 + 56LL))(*v10, *v16, 0xFFFFFFFFLL);
      v24 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x215,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v28);
        if ( v39[0] )
          SysFreeString(v39[0]);
        goto LABEL_52;
      }
      if ( !*((_BYTE *)this + 1) )
      {
        v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 72LL))(
                *((_QWORD *)this + 21),
                *v10);
        v24 = v29;
        if ( v29 < 0 && v29 != -984076287 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x21B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v29);
          if ( v39[0] )
            SysFreeString(v39[0]);
          goto LABEL_52;
        }
      }
      if ( *(_BYTE *)this || *((_BYTE *)this + 1) )
      {
        bstrString[0] = 0LL;
        if ( (***((int (__fastcall ****)(_QWORD, GUID *, BSTR *))this + 21))(
               *((_QWORD *)this + 21),
               &GUID_0b626b7d_c028_411a_84b2_1fe7ee6ef9a0,
               bstrString) < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x228,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)0x80004005LL);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)bstrString);
          if ( v39[0] )
            SysFreeString(v39[0]);
          Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0, v30, v31);
          return 2147500037LL;
        }
        v32 = *v10;
        v33 = *(_QWORD *)bstrString[0];
        if ( *(_BYTE *)this )
        {
          v34 = (*(__int64 (__fastcall **)(BSTR, __int64))(v33 + 56))(bstrString[0], v32);
          v24 = v34;
          if ( v34 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x22B,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
              (const char *)(unsigned int)v34);
            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)bstrString);
            if ( v39[0] )
              SysFreeString(v39[0]);
            goto LABEL_52;
          }
        }
        else
        {
          v35 = (*(__int64 (__fastcall **)(BSTR, __int64))(v33 + 72))(bstrString[0], v32);
          v24 = v35;
          if ( v35 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x22F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
              (const char *)(unsigned int)v35);
            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)bstrString);
            if ( v39[0] )
              SysFreeString(v39[0]);
            goto LABEL_52;
          }
        }
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)bstrString);
      }
      v36 = Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(this, 1u);
      v24 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x234,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v36);
        if ( v39[0] )
          SysFreeString(v39[0]);
        goto LABEL_52;
      }
      if ( v39[0] )
        SysFreeString(v39[0]);
    }
    else
    {
      if ( CurrentTraceProfileCollection < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)CurrentTraceProfileCollection);
        Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0, v37, v38);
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
                           (void *)0x243,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v8);
  }
  return result;
}
