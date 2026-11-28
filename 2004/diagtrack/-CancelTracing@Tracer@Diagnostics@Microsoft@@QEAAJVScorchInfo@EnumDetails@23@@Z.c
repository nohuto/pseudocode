/*
 * XREFs of ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x1800CBAB0
 * Callers:
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x1800CB8C0 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x180151410 (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     wil::details::lambda_call__lambda_71e10358009fd9e4ca7555dd97041d81___::_lambda_call__lambda_71e10358009fd9e4ca7555dd97041d81___ @ 0x18015A464 (wil--details--lambda_call__lambda_71e10358009fd9e4ca7555dd97041d81___--_lambda_call__lambda_71e1.c)
 *     ??1Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021ADDC (--1Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000B160 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800728F4 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180073FF8 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800ADC08 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800B5320 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x1800CC1F4 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ?try_query_to@?$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PEAPEAX@Z @ 0x1800CC7BC (-try_query_to@-$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PE.c)
 *     ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1800CC7E8 (-QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D7F04 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D9B24 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800DDB78 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800F6F8C (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18010CC3C (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011C138 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18014C7E0 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_const.c)
 *     ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801513C0 (--1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801F0E40 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     _alloca_probe @ 0x1802A7490 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::CancelTracing(__int64 a1, char a2, __int64 a3, int a4)
{
  __int64 v6; // rdx
  _QWORD *v7; // rsi
  unsigned int v9; // eax
  const char *v10; // r9
  char v11; // al
  int v12; // eax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // rcx
  _QWORD *MutableAutologgerRegistryKeyPath; // rax
  __int64 v21; // rcx
  int v22; // eax
  __int128 i; // rdi
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  __int64 *v27; // r14
  __int64 v28; // rcx
  __int64 v29; // rax
  const WCHAR *j; // rdi
  const WCHAR *v31; // rdx
  signed int v32; // eax
  signed int v33; // esi
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  const WCHAR *v37; // rax
  __int64 v38; // rax
  int v39; // [rsp+20h] [rbp-16A8h]
  int v40[4]; // [rsp+40h] [rbp-1688h] BYREF
  __int64 v41; // [rsp+50h] [rbp-1678h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-1670h] BYREF
  __int128 v43; // [rsp+60h] [rbp-1668h] BYREF
  _BYTE v44[16]; // [rsp+70h] [rbp-1658h] BYREF
  __int128 v45; // [rsp+80h] [rbp-1648h] BYREF
  __int128 v46; // [rsp+90h] [rbp-1638h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-1628h]
  __int64 (__fastcall **v48)(); // [rsp+A8h] [rbp-1620h] BYREF
  __int128 v49; // [rsp+B0h] [rbp-1618h]
  __int64 (__fastcall ***v50)(); // [rsp+E0h] [rbp-15E8h]
  __int128 v51; // [rsp+E8h] [rbp-15E0h] BYREF
  __int64 v52; // [rsp+F8h] [rbp-15D0h]
  _BYTE v53[1280]; // [rsp+110h] [rbp-15B8h] BYREF
  char v54; // [rsp+610h] [rbp-10B8h]
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+620h] [rbp-10A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+16C8h] [rbp+0h]

  *(_QWORD *)&v45 = a1;
  BYTE8(v45) = 1;
  *(_QWORD *)v40 = L"ErrorCode";
  *(_QWORD *)&v40[2] = 9LL;
  v43 = *(_OWORD *)v40;
  *(_QWORD *)v40 = L"Tracer_FailedToStopTrace_0";
  *(_QWORD *)&v40[2] = 26LL;
  Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(
    (unsigned int)v53,
    (unsigned int)v40,
    (unsigned int)&v43,
    a4,
    0,
    0);
  v54 = 1;
  Microsoft::Diagnostics::Tracer::InitializeWpr(a1, v44);
  if ( (unsigned int)Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(
                       (Microsoft::Diagnostics::Tracer *)a1,
                       0) != -984076288 )
  {
    v7 = (_QWORD *)(a1 + 168);
    v41 = 0LL;
    if ( !(unsigned __int8)wil::com_ptr_t<IControlManager,wil::err_exception_policy>::try_query_to(a1 + 168, v6, &v41) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)0x80004005LL,
        v39);
      if ( v41 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
      Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *)v44);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v53);
      *(_BYTE *)a1 = 0;
      *(_DWORD *)(a1 + 160) = 0;
      return 2147500037LL;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v41 + 64LL))(v41, *(_QWORD *)(a1 + 184));
    v10 = (const char *)v9;
    if ( (int)(v9 + 0x80000000) < 0 || (v11 = 1, (_DWORD)v10 == -2147024894) )
      v11 = 0;
    if ( v11 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x330,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        v10);
    v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v7 + 88LL))(*v7, *(_QWORD *)(a1 + 184));
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x333,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v12);
    hKey = 0LL;
    v13 = (*(__int64 (__fastcall **)(_QWORD, HKEY *))(*(_QWORD *)*v7 + 144LL))(*v7, &hKey);
    if ( v13 >= 0 )
    {
      v43 = *(_OWORD *)&Microsoft::Diagnostics::Tracer::k_diagTrackTraceFilePattern;
      *(_QWORD *)v40 = hKey;
      v14 = -1LL;
      do
        ++v14;
      while ( *((_WORD *)hKey + v14) );
      *(_QWORD *)&v40[2] = v14;
      v13 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(v40, &v43);
    }
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x33C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v13);
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&hKey);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v41);
  }
  if ( !a2 )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 64LL) )
    {
      v17 = (_QWORD *)(a1 + 96);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v17 = (_QWORD *)*v17;
      v41 = (__int64)v17;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (int)&CallbackContext,
        (int)&dword_18032CF49,
        v15,
        v16,
        (const wchar_t **)&v41);
    }
    hKey = 0LL;
    *(_OWORD *)v40 = *(_OWORD *)&Microsoft::Diagnostics::Tracer::k_wprRegistryHive;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, (__m128i *)v40, &hKey, 0xF003Fu) >= 0 )
    {
      v18 = (_QWORD *)(a1 + 96);
      v19 = *(_QWORD *)(a1 + 112);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v18 = (_QWORD *)*v18;
      *(_QWORD *)v40 = v18;
      *(_QWORD *)&v40[2] = v19;
      Microsoft::Diagnostics::Utils::Registry::DeleteTree(hKey);
    }
    v46 = 0LL;
    v47 = 0LL;
    *(_QWORD *)v40 = &v48;
    *(_QWORD *)&v43 = a1;
    *((_QWORD *)&v43 + 1) = &v46;
    v48 = off_1802D49C8;
    v49 = v43;
    v50 = &v48;
    MutableAutologgerRegistryKeyPath = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath(&v51);
    v21 = MutableAutologgerRegistryKeyPath[2];
    if ( MutableAutologgerRegistryKeyPath[3] >= 8uLL )
      MutableAutologgerRegistryKeyPath = (_QWORD *)*MutableAutologgerRegistryKeyPath;
    *(_QWORD *)v40 = MutableAutologgerRegistryKeyPath;
    *(_QWORD *)&v40[2] = v21;
    v22 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((__int64)v40, (__int64)&v48, 0);
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x363,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v22);
    std::wstring::_Tidy_deallocate((__int64)&v51);
    for ( i = v46; (_QWORD)i != *((_QWORD *)&i + 1); *(_QWORD *)&i = i + 32 )
    {
      v24 = *(_QWORD *)(i + 16);
      v25 = i;
      if ( *(_QWORD *)(i + 24) >= 8uLL )
        v25 = *(_QWORD *)i;
      *(_QWORD *)v40 = v25;
      *(_QWORD *)&v40[2] = v24;
      v43 = *(_OWORD *)v40;
      v26 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE);
      if ( v26 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x368,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v26);
    }
    v51 = 0LL;
    v52 = 0LL;
    v27 = (__int64 *)(a1 + 96);
    v28 = *(_QWORD *)(a1 + 112);
    v29 = a1 + 96;
    if ( *(_QWORD *)(a1 + 120) >= 8uLL )
      v29 = *v27;
    *(_QWORD *)v40 = v29;
    *(_QWORD *)&v40[2] = v28;
    v45 = *(_OWORD *)v40;
    if ( (int)Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName(&v45, (__int64)&v51) >= 0 )
    {
      for ( j = (const WCHAR *)v51; j != *((const WCHAR **)&v51 + 1); j += 16 )
      {
        memset_0(&Properties, 0, 0x1078uLL);
        Properties.Wnode.BufferSize = 4216;
        Properties.Wnode.Flags = 0x20000;
        Properties.LoggerNameOffset = 120;
        Properties.LogFileNameOffset = 2168;
        v31 = j;
        if ( *((_QWORD *)j + 3) >= 8uLL )
          v31 = *(const WCHAR **)j;
        v32 = ControlTraceW(0LL, v31, &Properties, 1u);
        v33 = v32;
        if ( v32 > 0 )
          v33 = (unsigned __int16)v32 | 0x80070000;
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 64LL) )
        {
          LODWORD(v41) = v33;
          v37 = j;
          if ( *((_QWORD *)j + 3) >= 8uLL )
            v37 = *(const WCHAR **)j;
          *(_QWORD *)&v43 = v37;
          v38 = a1 + 96;
          if ( *(_QWORD *)(a1 + 120) >= 8uLL )
            v38 = *v27;
          *(_QWORD *)v40 = v38;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
            v34,
            byte_18032CF7E,
            v35,
            v36,
            (const wchar_t **)v40,
            (const wchar_t **)&v43,
            (__int64)&v41);
        }
        if ( v33 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x380,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v33);
      }
    }
    std::vector<std::wstring>::_Tidy((char **)&v51);
    std::vector<std::wstring>::_Tidy((char **)&v46);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  }
  v54 = 0;
  Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *)v44);
  Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v53);
  *(_BYTE *)a1 = 0;
  *(_DWORD *)(a1 + 160) = 0;
  return 0LL;
}
