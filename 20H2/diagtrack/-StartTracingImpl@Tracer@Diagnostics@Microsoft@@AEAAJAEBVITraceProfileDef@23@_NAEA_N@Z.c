/*
 * XREFs of ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x180149010
 * Callers:
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x180148E40 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18008ED88 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800AF2B0 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$query@UIProfileElement@WindowsPerformanceRecorder@@@?$com_ptr_t@UIProfile@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIProfileElement@WindowsPerformanceRecorder@@Uerr_exception_policy@wil@@@1@XZ @ 0x1800AF53C (--$query@UIProfileElement@WindowsPerformanceRecorder@@@-$com_ptr_t@UIProfile@@Uerr_exception_pol.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x1800AF58C (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800B0740 (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1800B08CC (-QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?try_query_to@?$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PEAPEAX@Z @ 0x1800B0AF0 (-try_query_to@-$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PE.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x1800B0D10 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180144C18 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_const.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?GetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x1802150B8 (-GetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@DU-$char_traits@D.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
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
  const OLECHAR *v10; // rdi
  const OLECHAR *v11; // rdx
  BSTR *bstr; // rax
  int v13; // esi
  __int64 v14; // r8
  int v15; // r9d
  _QWORD *v17; // rsi
  BSTR *v18; // rax
  int v19; // edi
  __int64 v20; // r8
  int v21; // r9d
  __int64 v22; // rax
  int v23; // eax
  unsigned int v24; // edi
  __int64 v25; // r8
  int v26; // r9d
  int v27; // eax
  unsigned int v28; // edi
  __int64 v29; // r8
  int v30; // r9d
  int v31; // eax
  unsigned int v32; // edi
  __int64 v33; // r8
  int v34; // r9d
  int v35; // eax
  unsigned int v36; // esi
  __int64 v37; // r8
  int v38; // r9d
  __int64 v39; // r8
  int v40; // r9d
  __int64 v41; // rdx
  __int64 v42; // rax
  int v43; // eax
  unsigned int v44; // edi
  __int64 v45; // r8
  int v46; // r9d
  int v47; // eax
  unsigned int v48; // edi
  __int64 v49; // r8
  int v50; // r9d
  int v51; // eax
  unsigned int v52; // edi
  __int64 v53; // r8
  int v54; // r9d
  __int64 v55; // r8
  int v56; // r9d
  OLECHAR *v57[2]; // [rsp+30h] [rbp-98h] BYREF
  __int128 v58; // [rsp+40h] [rbp-88h] BYREF
  Microsoft::Diagnostics::Tracer *v59; // [rsp+50h] [rbp-78h]
  char v60; // [rsp+58h] [rbp-70h]
  _BYTE v61[16]; // [rsp+60h] [rbp-68h] BYREF
  char *v62[4]; // [rsp+70h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v59 = this;
  v60 = 1;
  *(_BYTE *)this = a3;
  *a4 = 0;
  CurrentTraceProfileCollection = Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(this, 1u);
  v8 = CurrentTraceProfileCollection;
  if ( CurrentTraceProfileCollection == -984076288 )
  {
    v9 = (_QWORD *)((char *)this + 184);
    wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 23);
    wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 23);
    v10 = (const OLECHAR *)((char *)this + 96);
    v11 = (const OLECHAR *)((char *)this + 96);
    if ( *((_QWORD *)this + 15) >= 8uLL )
      v11 = *(const OLECHAR **)v10;
    bstr = wil::make_bstr((BSTR *)&v58, v11);
    v13 = WPRCCreateInstanceUnderInstanceName(
            *bstr,
            &GUID_b98b53f3_83ba_4837_8946_e886be8d4003,
            0LL,
            1LL,
            &GUID_bb5ed25c_a7a8_4cef_bffd_2d9c64cb457a,
            (char *)this + 184);
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>((OLECHAR **)&v58);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x220,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0, v14, v15);
      return (unsigned int)v13;
    }
    v17 = (_QWORD *)((char *)this + 192);
    if ( *((_QWORD *)this + 24) )
    {
      wil::com_ptr_t<IProfile,wil::err_exception_policy>::query<WindowsPerformanceRecorder::IProfileElement>(
        (_QWORD *)this + 24,
        (__int64)&v58);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v58 + 32LL))(v58);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v58);
    }
    wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 24);
    wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 24);
    if ( *((_QWORD *)this + 15) >= 8uLL )
      v10 = *(const OLECHAR **)v10;
    v18 = wil::make_bstr((BSTR *)&v58, v10);
    v19 = WPRCCreateInstanceUnderInstanceName(
            *v18,
            &GUID_d66d26bf_6098_4b78_9d94_7bc219612ae4,
            0LL,
            1LL,
            &GUID_c732a38e_0699_4acc_9070_a0a43f568e34,
            (char *)this + 192);
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>((OLECHAR **)&v58);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x230,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v19);
      Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0, v20, v21);
      return (unsigned int)v19;
    }
    v58 = *(_OWORD *)Microsoft::Diagnostics::ITraceProfileDef::GetProfile(a2, v61);
    v22 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v62, (__int64)&v58);
    if ( *(_QWORD *)(v22 + 24) >= 8uLL )
      v22 = *(_QWORD *)v22;
    wil::make_bstr(v57, (const OLECHAR *)v22);
    std::wstring::_Tidy_deallocate(v62);
    v23 = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *))(*(_QWORD *)*v17 + 208LL))(*v17, v57[0]);
    v24 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x233,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v23);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v57);
      Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0, v25, v26);
      return v24;
    }
    v27 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v17 + 152LL))(*v17, (char *)this + 160);
    v28 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x234,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v27);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v57);
      Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0, v29, v30);
      return v28;
    }
    v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v9 + 56LL))(*v9, *v17, 0xFFFFFFFFLL);
    v32 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x235,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v31);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v57);
      Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0, v33, v34);
      return v32;
    }
    if ( !*((_BYTE *)this + 1) )
    {
      v35 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 72LL))(*((_QWORD *)this + 21), *v9);
      v36 = v35;
      if ( v35 < 0 && v35 != -984076287 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v35);
        wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v57);
        Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0, v37, v38);
        return v36;
      }
    }
    if ( *(_BYTE *)this || *((_BYTE *)this + 1) )
    {
      *(_QWORD *)&v58 = 0LL;
      if ( !wil::com_ptr_t<IControlManager,wil::err_exception_policy>::try_query_to((_QWORD *)this + 21) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x248,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)0x80004005LL);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v58);
        wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v57);
        Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0, v39, v40);
        return 2147500037LL;
      }
      v41 = *((_QWORD *)this + 23);
      v42 = *(_QWORD *)v58;
      if ( *(_BYTE *)this )
      {
        v43 = (*(__int64 (__fastcall **)(_QWORD, __int64))(v42 + 56))(v58, v41);
        v44 = v43;
        if ( v43 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x24B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v43);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v58);
          wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v57);
          Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0, v45, v46);
          return v44;
        }
      }
      else
      {
        v47 = (*(__int64 (__fastcall **)(_QWORD, __int64))(v42 + 72))(v58, v41);
        v48 = v47;
        if ( v47 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x24F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v47);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v58);
          wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v57);
          Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0, v49, v50);
          return v48;
        }
      }
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v58);
    }
    v51 = Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(this, 1u);
    v52 = v51;
    if ( v51 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x254,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v51);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v57);
      Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0, v53, v54);
      return v52;
    }
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v57);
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
  Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 0, v55, v56);
  return v8;
}
