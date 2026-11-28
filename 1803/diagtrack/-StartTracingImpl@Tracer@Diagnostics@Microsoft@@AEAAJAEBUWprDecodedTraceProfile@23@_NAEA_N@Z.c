/*
 * XREFs of ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x180143E7C
 * Callers:
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x180143D60 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x180041B4C (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8A4 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180141BF8 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180144744 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Tracer::StartTracingImpl(OLECHAR *this, __int64 **a2, char a3, bool *a4)
{
  __int64 v7; // rdi
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  int v10; // eax
  const char *v11; // r9
  unsigned int v12; // edi
  _QWORD *bstr; // r14
  __int64 v14; // rdx
  int v15; // r14d
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 result; // rax
  _QWORD *v19; // rdi
  _QWORD *v20; // r14
  __int64 v21; // rcx
  int v22; // edi
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // eax
  unsigned int v26; // edi
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // eax
  int v30; // eax
  int v31; // eax
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rax
  int v36; // eax
  int v37; // eax
  __int64 v38; // rdi
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // r8
  __int64 v42; // r9
  BSTR v43; // [rsp+30h] [rbp-78h] BYREF
  BSTR bstrString[3]; // [rsp+38h] [rbp-70h] BYREF
  char v45; // [rsp+50h] [rbp-58h]
  _BYTE v46[32]; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  bstrString[1] = (BSTR)-2LL;
  try
  {
    bstrString[2] = this;
    v45 = 1;
    *(_BYTE *)this = a3;
    *a4 = 0;
    v7 = *((_QWORD *)this + 10);
    v8 = this + 44;
    v9 = *((_QWORD *)this + 11);
    *v8 = 0LL;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)v7 + 120LL))(v7, v8, 0xFFFFFFFFLL);
    v12 = v10;
    if ( v10 == -984076288 )
    {
      bstr = (_QWORD *)wil::make_bstr(bstrString);
      v14 = *v8;
      *v8 = 0LL;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      v15 = WPRCCreateInstanceUnderInstanceName(
              *bstr,
              &GUID_b98b53f3_83ba_4837_8946_e886be8d4003,
              0LL,
              1LL,
              &GUID_bb5ed25c_a7a8_4cef_bffd_2d9c64cb457a,
              v8);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x117,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v15);
        Microsoft::Diagnostics::Tracer::CancelTracing(this, 0, v16, v17);
        return (unsigned int)v15;
      }
      v19 = (_QWORD *)wil::make_bstr(bstrString);
      v20 = this + 48;
      v21 = *((_QWORD *)this + 12);
      *((_QWORD *)this + 12) = 0LL;
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      v22 = WPRCCreateInstanceUnderInstanceName(
              *v19,
              &GUID_d66d26bf_6098_4b78_9d94_7bc219612ae4,
              0LL,
              1LL,
              &GUID_c732a38e_0699_4acc_9070_a0a43f568e34,
              this + 48);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v22);
        Microsoft::Diagnostics::Tracer::CancelTracing(this, 0, v23, v24);
        return (unsigned int)v22;
      }
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v46, *a2);
      wil::make_bstr(&v43);
      std::wstring::_Tidy_deallocate((__int64)v46);
      v25 = (*(__int64 (__fastcall **)(_QWORD, BSTR))(*(_QWORD *)*v20 + 208LL))(*v20, v43);
      v26 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x122,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v25);
        if ( v43 )
          SysFreeString(v43);
LABEL_56:
        Microsoft::Diagnostics::Tracer::CancelTracing(this, 0, v27, v28);
        return v26;
      }
      v29 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v20 + 152LL))(*v20, (char *)this + 72);
      v26 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x123,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v29);
        if ( v43 )
          SysFreeString(v43);
        goto LABEL_56;
      }
      v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v8 + 56LL))(*v8, *v20, 0xFFFFFFFFLL);
      v26 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x124,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v30);
        if ( v43 )
          SysFreeString(v43);
        goto LABEL_56;
      }
      if ( !*((_BYTE *)this + 1) )
      {
        v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 72LL))(*((_QWORD *)this + 10), *v8);
        v26 = v31;
        if ( v31 < 0 && v31 != -984076287 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x12A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v31);
          if ( v43 )
            SysFreeString(v43);
          goto LABEL_56;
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
            (void *)0x137,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)0x80004005LL);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)bstrString);
          if ( v43 )
            SysFreeString(v43);
          Microsoft::Diagnostics::Tracer::CancelTracing(this, 0, v32, v33);
          return 2147500037LL;
        }
        v34 = *((_QWORD *)this + 11);
        v35 = *(_QWORD *)bstrString[0];
        if ( *(_BYTE *)this )
        {
          v36 = (*(__int64 (__fastcall **)(BSTR, __int64))(v35 + 56))(bstrString[0], v34);
          v26 = v36;
          if ( v36 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x13A,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
              (const char *)(unsigned int)v36);
            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)bstrString);
            if ( v43 )
              SysFreeString(v43);
            goto LABEL_56;
          }
        }
        else
        {
          v37 = (*(__int64 (__fastcall **)(BSTR, __int64))(v35 + 72))(bstrString[0], v34);
          v26 = v37;
          if ( v37 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x13E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
              (const char *)(unsigned int)v37);
            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)bstrString);
            if ( v43 )
              SysFreeString(v43);
            goto LABEL_56;
          }
        }
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)bstrString);
      }
      v38 = *((_QWORD *)this + 10);
      v39 = *v8;
      *v8 = 0LL;
      if ( v39 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      v40 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)v38 + 120LL))(v38, v8, 0xFFFFFFFFLL);
      v26 = v40;
      if ( v40 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x143,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v40);
        if ( v43 )
          SysFreeString(v43);
        goto LABEL_56;
      }
      if ( v43 )
        SysFreeString(v43);
    }
    else
    {
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x14C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::Diagnostics::Tracer::CancelTracing(this, 0, v41, v42);
        return v12;
      }
      *a4 = 1;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x152,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v11);
  }
  return result;
}
