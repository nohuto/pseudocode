/*
 * XREFs of ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x1800B0D10
 * Callers:
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x1800B0B20 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x180149010 (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     wil::details::lambda_call__lambda_71e10358009fd9e4ca7555dd97041d81___::_lambda_call__lambda_71e10358009fd9e4ca7555dd97041d81___ @ 0x180151D44 (wil--details--lambda_call__lambda_71e10358009fd9e4ca7555dd97041d81___--_lambda_call__lambda_71e1.c)
 *     ??1Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021AE1C (--1Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000AB84 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18008ED88 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18009405C (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18009ECB8 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B076C (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1800B08CC (-QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?try_query_to@?$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PEAPEAX@Z @ 0x1800B0AF0 (-try_query_to@-$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PE.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x1800B1454 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B21D4 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800BC150 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800D41A0 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800D58A4 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800DC190 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180115954 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180144C18 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_const.c)
 *     ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180148FC0 (--1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801F05D0 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     _alloca_probe @ 0x1802A8920 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::CancelTracing(__int64 a1, char a2, __int64 a3, int a4)
{
  _QWORD *v6; // rsi
  unsigned int v8; // eax
  const char *v9; // r9
  char v10; // al
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  _QWORD *v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  _QWORD *v19; // rax
  __int64 v20; // rcx
  _QWORD *MutableAutologgerRegistryKeyPath; // rax
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // r9
  __int128 i; // rdi
  __int64 v27; // rcx
  __int64 v28; // rax
  int v29; // eax
  __int64 *v30; // r14
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 j; // rdi
  const WCHAR *v34; // rdx
  signed int v35; // eax
  signed int v36; // esi
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // rax
  int v42[4]; // [rsp+40h] [rbp-1688h] BYREF
  __int64 v43; // [rsp+50h] [rbp-1678h] BYREF
  HKEY v44; // [rsp+58h] [rbp-1670h] BYREF
  __m128i v45; // [rsp+60h] [rbp-1668h] BYREF
  _BYTE v46[16]; // [rsp+70h] [rbp-1658h] BYREF
  __int128 v47; // [rsp+80h] [rbp-1648h] BYREF
  __int128 v48; // [rsp+90h] [rbp-1638h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-1628h]
  __int64 (__fastcall **v50)(); // [rsp+A8h] [rbp-1620h] BYREF
  __m128i v51; // [rsp+B0h] [rbp-1618h]
  __int64 (__fastcall ***v52)(); // [rsp+E0h] [rbp-15E8h]
  __int128 v53; // [rsp+E8h] [rbp-15E0h] BYREF
  __int64 v54; // [rsp+F8h] [rbp-15D0h]
  _BYTE v55[1280]; // [rsp+110h] [rbp-15B8h] BYREF
  char v56; // [rsp+610h] [rbp-10B8h]
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+620h] [rbp-10A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+16C8h] [rbp+0h]

  *(_QWORD *)&v47 = a1;
  BYTE8(v47) = 1;
  *(_QWORD *)v42 = L"ErrorCode";
  *(_QWORD *)&v42[2] = 9LL;
  v45 = *(__m128i *)v42;
  *(_QWORD *)v42 = L"Tracer_FailedToStopTrace_0";
  *(_QWORD *)&v42[2] = 26LL;
  Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(
    (unsigned int)v55,
    (unsigned int)v42,
    (unsigned int)&v45,
    a4,
    0,
    0);
  v56 = 1;
  Microsoft::Diagnostics::Tracer::InitializeWpr(a1, v46);
  if ( (unsigned int)Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(
                       (Microsoft::Diagnostics::Tracer *)a1,
                       0) != -984076288 )
  {
    v6 = (_QWORD *)(a1 + 168);
    v43 = 0LL;
    if ( !wil::com_ptr_t<IControlManager,wil::err_exception_policy>::try_query_to((_QWORD *)(a1 + 168)) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)0x80004005LL);
      if ( v43 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
      Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *)v46);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v55);
      *(_BYTE *)a1 = 0;
      *(_DWORD *)(a1 + 160) = 0;
      return 2147500037LL;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v43 + 64LL))(v43, *(_QWORD *)(a1 + 184));
    v9 = (const char *)v8;
    if ( (int)(v8 + 0x80000000) < 0 || (v10 = 1, (_DWORD)v9 == -2147024894) )
      v10 = 0;
    if ( v10 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x330,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        v9);
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 88LL))(*v6, *(_QWORD *)(a1 + 184));
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x333,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v11);
    v44 = 0LL;
    v12 = (*(__int64 (__fastcall **)(_QWORD, HKEY *))(*(_QWORD *)*v6 + 144LL))(*v6, &v44);
    if ( v12 >= 0 )
    {
      v45 = *(__m128i *)&Microsoft::Diagnostics::Tracer::k_diagTrackTraceFilePattern;
      *(_QWORD *)v42 = v44;
      v13 = -1LL;
      do
        ++v13;
      while ( *((_WORD *)v44 + v13) );
      *(_QWORD *)&v42[2] = v13;
      v12 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(v42, &v45);
    }
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x33C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v12);
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v44);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v43);
  }
  if ( !a2 )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 64LL) )
    {
      v16 = (_QWORD *)(a1 + 96);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v16 = (_QWORD *)*v16;
      v43 = (__int64)v16;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (int)&CallbackContext,
        (int)&dword_18032F8CC,
        v14,
        v15,
        (const wchar_t **)&v43);
    }
    v44 = 0LL;
    *(_OWORD *)v42 = *(_OWORD *)&Microsoft::Diagnostics::Tracer::k_wprRegistryHive;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE) >= 0 )
    {
      v19 = (_QWORD *)(a1 + 96);
      v20 = *(_QWORD *)(a1 + 112);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v19 = (_QWORD *)*v19;
      *(_QWORD *)v42 = v19;
      *(_QWORD *)&v42[2] = v20;
      LOBYTE(v17) = 1;
      Microsoft::Diagnostics::Utils::Registry::DeleteTree(v44, (__m128i *)v42, v17, v18);
    }
    v48 = 0LL;
    v49 = 0LL;
    *(_QWORD *)v42 = &v50;
    v45.m128i_i64[0] = a1;
    v45.m128i_i64[1] = (__int64)&v48;
    v50 = off_1802D6880;
    v51 = v45;
    v52 = &v50;
    MutableAutologgerRegistryKeyPath = Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath(&v53);
    v22 = MutableAutologgerRegistryKeyPath[2];
    if ( MutableAutologgerRegistryKeyPath[3] >= 8uLL )
      MutableAutologgerRegistryKeyPath = (_QWORD *)*MutableAutologgerRegistryKeyPath;
    *(_QWORD *)v42 = MutableAutologgerRegistryKeyPath;
    *(_QWORD *)&v42[2] = v22;
    v23 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(v42, &v50, 0LL, 983103LL);
    if ( v23 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x363,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v23);
    std::wstring::_Tidy_deallocate((char **)&v53);
    for ( i = v48; (_QWORD)i != *((_QWORD *)&i + 1); *(_QWORD *)&i = i + 32 )
    {
      v27 = *(_QWORD *)(i + 16);
      v28 = i;
      if ( *(_QWORD *)(i + 24) >= 8uLL )
        v28 = *(_QWORD *)i;
      *(_QWORD *)v42 = v28;
      *(_QWORD *)&v42[2] = v27;
      v45 = *(__m128i *)v42;
      LOBYTE(v24) = 1;
      v29 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v45, v24, v25);
      if ( v29 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x368,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v29);
    }
    v53 = 0LL;
    v54 = 0LL;
    v30 = (__int64 *)(a1 + 96);
    v31 = *(_QWORD *)(a1 + 112);
    v32 = a1 + 96;
    if ( *(_QWORD *)(a1 + 120) >= 8uLL )
      v32 = *v30;
    *(_QWORD *)v42 = v32;
    *(_QWORD *)&v42[2] = v31;
    v47 = *(_OWORD *)v42;
    if ( (int)Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName(&v47, &v53) >= 0 )
    {
      for ( j = v53; j != *((_QWORD *)&v53 + 1); j += 32LL )
      {
        memset_0(&Properties, 0, 0x1078uLL);
        Properties.Wnode.BufferSize = 4216;
        Properties.Wnode.Flags = 0x20000;
        Properties.LoggerNameOffset = 120;
        Properties.LogFileNameOffset = 2168;
        v34 = (const WCHAR *)j;
        if ( *(_QWORD *)(j + 24) >= 8uLL )
          v34 = *(const WCHAR **)j;
        v35 = ControlTraceW(0LL, v34, &Properties, 1u);
        v36 = v35;
        if ( v35 > 0 )
          v36 = (unsigned __int16)v35 | 0x80070000;
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 64LL) )
        {
          LODWORD(v43) = v36;
          v40 = j;
          if ( *(_QWORD *)(j + 24) >= 8uLL )
            v40 = *(_QWORD *)j;
          v45.m128i_i64[0] = v40;
          v41 = a1 + 96;
          if ( *(_QWORD *)(a1 + 120) >= 8uLL )
            v41 = *v30;
          *(_QWORD *)v42 = v41;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
            v37,
            byte_18032F901,
            v38,
            v39,
            (const wchar_t **)v42,
            (const wchar_t **)&v45,
            (__int64)&v43);
        }
        if ( v36 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x380,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v36);
      }
    }
    std::vector<std::wstring>::_Tidy(&v53);
    std::vector<std::wstring>::_Tidy(&v48);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v44);
  }
  v56 = 0;
  Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *)v46);
  Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v55);
  *(_BYTE *)a1 = 0;
  *(_DWORD *)(a1 + 160) = 0;
  return 0LL;
}
