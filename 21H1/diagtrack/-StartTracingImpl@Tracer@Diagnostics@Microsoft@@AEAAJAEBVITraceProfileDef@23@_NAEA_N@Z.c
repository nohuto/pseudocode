/*
 * XREFs of ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18013B358
 * Callers:
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18013B188 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180079A50 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800F3670 (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800F62AC (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x18013C6A0 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?try_query_to@?$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PEAPEAX@Z @ 0x18013D3AC (-try_query_to@-$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PE.c)
 *     ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18013D3D8 (-QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ??$query@UIProfileElement@WindowsPerformanceRecorder@@@?$com_ptr_t@UIProfile@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIProfileElement@WindowsPerformanceRecorder@@Uerr_exception_policy@wil@@@1@XZ @ 0x18013DA64 (--$query@UIProfileElement@WindowsPerformanceRecorder@@@-$com_ptr_t@UIProfile@@Uerr_exception_pol.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x18013DAB4 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801531B8 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_const.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?GetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x1802167E0 (-GetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@DU-$char_traits@D.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::StartTracingImpl(
        Microsoft::Diagnostics::Tracer *this,
        const struct Microsoft::Diagnostics::ITraceProfileDef *a2,
        char a3,
        bool *a4)
{
  int CurrentTraceProfileCollection; // eax
  unsigned int v8; // edi
  _QWORD *v9; // r14
  char *v10; // rdi
  char *v11; // rdx
  _QWORD *bstr; // rax
  int v13; // esi
  _QWORD *v15; // rsi
  _QWORD *v16; // rax
  int v17; // edi
  _QWORD *v18; // rax
  int v19; // eax
  unsigned int v20; // edi
  int v21; // eax
  unsigned int v22; // edi
  int v23; // eax
  __int64 v24; // rdx
  unsigned int v25; // edi
  int v26; // eax
  unsigned int v27; // esi
  __int64 v28; // rdx
  __int64 v29; // rax
  int v30; // eax
  unsigned int v31; // edi
  int v32; // eax
  unsigned int v33; // edi
  int v34; // eax
  unsigned int v35; // edi
  _QWORD v36[2]; // [rsp+30h] [rbp-98h] BYREF
  __int128 v37; // [rsp+40h] [rbp-88h] BYREF
  Microsoft::Diagnostics::Tracer *v38; // [rsp+50h] [rbp-78h]
  char v39; // [rsp+58h] [rbp-70h]
  _BYTE v40[16]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v41[32]; // [rsp+70h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v38 = this;
  v39 = 1;
  *(_BYTE *)this = a3;
  *a4 = 0;
  CurrentTraceProfileCollection = Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(this, 1);
  v8 = CurrentTraceProfileCollection;
  if ( CurrentTraceProfileCollection == -984076288 )
  {
    v9 = (_QWORD *)((char *)this + 184);
    wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 23);
    wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 23);
    v10 = (char *)this + 96;
    v11 = (char *)this + 96;
    if ( *((_QWORD *)this + 15) >= 8uLL )
      v11 = *(char **)v10;
    bstr = (_QWORD *)wil::make_bstr(&v37, v11);
    v13 = WPRCCreateInstanceUnderInstanceName(
            *bstr,
            &GUID_b98b53f3_83ba_4837_8946_e886be8d4003,
            0LL,
            1LL,
            &GUID_bb5ed25c_a7a8_4cef_bffd_2d9c64cb457a,
            (char *)this + 184);
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v37);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x220,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
      return (unsigned int)v13;
    }
    v15 = (_QWORD *)((char *)this + 192);
    if ( *((_QWORD *)this + 24) )
    {
      wil::com_ptr_t<IProfile,wil::err_exception_policy>::query<WindowsPerformanceRecorder::IProfileElement>(
        (char *)this + 192,
        &v37);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v37 + 32LL))(v37);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v37);
    }
    wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 24);
    wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 24);
    if ( *((_QWORD *)this + 15) >= 8uLL )
      v10 = *(char **)v10;
    v16 = (_QWORD *)wil::make_bstr(&v37, v10);
    v17 = WPRCCreateInstanceUnderInstanceName(
            *v16,
            &GUID_d66d26bf_6098_4b78_9d94_7bc219612ae4,
            0LL,
            1LL,
            &GUID_c732a38e_0699_4acc_9070_a0a43f568e34,
            (char *)this + 192);
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v37);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x230,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
      return (unsigned int)v17;
    }
    v37 = *(_OWORD *)Microsoft::Diagnostics::ITraceProfileDef::GetProfile(a2, v40);
    v18 = (_QWORD *)Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v41, (__int64)&v37);
    if ( v18[3] >= 8uLL )
      v18 = (_QWORD *)*v18;
    wil::make_bstr(v36, v18);
    std::wstring::_Tidy_deallocate((__int64)v41);
    v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v15 + 208LL))(*v15, v36[0]);
    v20 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x233,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v19);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v36);
      Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
      return v20;
    }
    v21 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v15 + 152LL))(*v15, (char *)this + 160);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x234,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v21);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v36);
      Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
      return v22;
    }
    v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v9 + 56LL))(*v9, *v15, 0xFFFFFFFFLL);
    v25 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x235,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v23);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v36);
      Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
      return v25;
    }
    if ( !*((_BYTE *)this + 1) )
    {
      v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 72LL))(*((_QWORD *)this + 21), *v9);
      v27 = v26;
      if ( v26 < 0 && v26 != -984076287 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v26);
        wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v36);
        Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
        return v27;
      }
    }
    if ( *(_BYTE *)this || *((_BYTE *)this + 1) )
    {
      *(_QWORD *)&v37 = 0LL;
      if ( !(unsigned __int8)wil::com_ptr_t<IControlManager,wil::err_exception_policy>::try_query_to(
                               (char *)this + 168,
                               v24,
                               &v37) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x248,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)0x80004005LL);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v37);
        wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v36);
        Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
        return 2147500037LL;
      }
      v28 = *((_QWORD *)this + 23);
      v29 = *(_QWORD *)v37;
      if ( *(_BYTE *)this )
      {
        v30 = (*(__int64 (__fastcall **)(_QWORD, __int64))(v29 + 56))(v37, v28);
        v31 = v30;
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x24B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v30);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v37);
          wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v36);
          Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
          return v31;
        }
      }
      else
      {
        v32 = (*(__int64 (__fastcall **)(_QWORD, __int64))(v29 + 72))(v37, v28);
        v33 = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x24F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v32);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v37);
          wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v36);
          Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
          return v33;
        }
      }
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v37);
    }
    v34 = Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(this, 1);
    v35 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x254,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v34);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v36);
      Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
      return v35;
    }
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v36);
    return 0LL;
  }
  if ( CurrentTraceProfileCollection >= 0 )
  {
    *a4 = 1;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x25D,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
    (const char *)(unsigned int)CurrentTraceProfileCollection);
  Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
  return v8;
}
