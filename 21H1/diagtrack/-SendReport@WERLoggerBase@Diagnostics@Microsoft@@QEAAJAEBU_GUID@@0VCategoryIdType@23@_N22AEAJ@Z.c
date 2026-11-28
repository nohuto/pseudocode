/*
 * XREFs of ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x1800C8C90
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800C5D6C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x1801FBBD4 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18000DBDC (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@@-$_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180032050 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180042C90 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007DD4C (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x18009CF84 (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800C87C8 (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_vi.c)
 *     ?CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAJ@Z @ 0x1800C8900 (-CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??1WithFileIoPriority@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C8B74 (--1WithFileIoPriority@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0WithFileIoPriority@Diagnostics@Microsoft@@QEAA@W4_IO_PRIORITY_HINT@@@Z @ 0x1800C8BD8 (--0WithFileIoPriority@Diagnostics@Microsoft@@QEAA@W4_IO_PRIORITY_HINT@@@Z.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800CA338 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CA44C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800CB150 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CB190 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800CB504 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x1801077C0 (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180160EB8 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-WerReportCloseHandle@@YAJ0@ZU-$integra.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     IsWerReportCreatePresent @ 0x18016D0C4 (IsWerReportCreatePresent.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::SendReport(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int16 a4,
        char a5,
        unsigned __int8 a6,
        char a7,
        unsigned int *a8)
{
  int v8; // ebx
  enum _IO_PRIORITY_HINT v12; // edx
  int *v14; // rax
  _QWORD *v15; // rax
  Microsoft::Diagnostics::WERLoggerBase *v16; // rcx
  int v17; // ebx
  __int64 v18; // rax
  __int64 (__fastcall ***v19)(); // rdx
  unsigned int v20; // ebx
  DWORD v21; // ebx
  __int64 v22; // r8
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned int v28; // ebx
  __int64 v29[2]; // [rsp+50h] [rbp-548h] BYREF
  _BYTE v30[4]; // [rsp+60h] [rbp-538h] BYREF
  _WER_SUBMIT_RESULT Src; // [rsp+64h] [rbp-534h] BYREF
  _BYTE v32[8]; // [rsp+68h] [rbp-530h] BYREF
  HREPORT hReportHandle; // [rsp+70h] [rbp-528h] BYREF
  _WER_SUBMIT_RESULT pSubmitResult; // [rsp+78h] [rbp-520h] BYREF
  int v35[4]; // [rsp+80h] [rbp-518h] BYREF
  int v36[4]; // [rsp+90h] [rbp-508h] BYREF
  _BYTE v37[80]; // [rsp+A0h] [rbp-4F8h] BYREF
  int v38[4]; // [rsp+F0h] [rbp-4A8h] BYREF
  HREPORT *p_hReportHandle; // [rsp+100h] [rbp-498h]
  unsigned __int64 v40; // [rsp+108h] [rbp-490h]
  __int64 (__fastcall **v41)(); // [rsp+110h] [rbp-488h] BYREF
  __int128 v42; // [rsp+118h] [rbp-480h]
  HREPORT *v43; // [rsp+128h] [rbp-470h]
  __int64 (__fastcall ***v44)(); // [rsp+148h] [rbp-450h]
  int v45; // [rsp+150h] [rbp-448h] BYREF
  char *v46; // [rsp+158h] [rbp-440h] BYREF
  char v47; // [rsp+38Dh] [rbp-20Bh]
  void **v48; // [rsp+498h] [rbp-100h]
  _BYTE v49[64]; // [rsp+4A8h] [rbp-F0h] BYREF
  _BYTE v50[64]; // [rsp+4E8h] [rbp-B0h] BYREF
  int v51[4]; // [rsp+528h] [rbp-70h] BYREF
  int v52; // [rsp+540h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+598h] [rbp+0h]

  v8 = a4;
  if ( (unsigned __int8)IsWerReportCreatePresent() )
  {
    Microsoft::Diagnostics::WithFileIoPriority::WithFileIoPriority(
      (Microsoft::Diagnostics::WithFileIoPriority *)v32,
      v12);
    hReportHandle = 0LL;
    std::_Integral_to_string<wchar_t,int>(v38, v8);
    v14 = v38;
    if ( v40 >= 8 )
      v14 = *(int **)v38;
    v29[0] = (__int64)v14;
    v29[1] = (__int64)p_hReportHandle;
    *(_OWORD *)v35 = *(_OWORD *)v29;
    v15 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(&v41, a2, 1u);
    v16 = (Microsoft::Diagnostics::WERLoggerBase *)v15[2];
    if ( v15[3] >= 8uLL )
      v15 = (_QWORD *)*v15;
    v29[0] = (__int64)v15;
    v29[1] = (__int64)v16;
    *(_OWORD *)v36 = *(_OWORD *)&Microsoft::Diagnostics::WERLoggerBase::k_diagTrackGenericName;
    v17 = Microsoft::Diagnostics::WERLoggerBase::CreateReport(
            v16,
            (__m128i *)v36,
            (__m128i *)v29,
            (__m128i *)v35,
            a3,
            &hReportHandle,
            a8);
    std::wstring::_Tidy_deallocate((__int64)&v41);
    std::wstring::_Tidy_deallocate((__int64)v38);
    if ( v17 >= 0 )
    {
      memset_0(v37, 0, 0x48uLL);
      *(_QWORD *)v38 = a1;
      *(_QWORD *)&v38[2] = a8;
      p_hReportHandle = &hReportHandle;
      v41 = off_1802CE4F0;
      v42 = *(_OWORD *)v38;
      v43 = &hReportHandle;
      v44 = &v41;
      v29[0] = (__int64)L"*";
      v29[1] = 1LL;
      v18 = a1[2];
      if ( a1[3] >= 8uLL )
        a1 = (_QWORD *)*a1;
      *(_QWORD *)v35 = a1;
      *(_QWORD *)&v35[2] = v18;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern(
        (__int128 *)v35,
        (__int128 *)v29,
        (__int64)&v41,
        (__int64)v37);
      if ( v44 )
      {
        v19 = &v41;
        LOBYTE(v19) = v44 != &v41;
        ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v44)[4])(v44, v19);
      }
      v20 = *a8;
      if ( (*a8 & 0x80000000) == 0 )
      {
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (int)&CallbackContext,
            (int)&unk_180331484);
        v21 = (a5 != 0 ? 313348 : 264196) | 0x20000000;
        if ( !a6 )
          v21 = a5 != 0 ? 313348 : 264196;
        WerpSetReportOption(hReportHandle, 1000LL, a7 != 0);
        *a8 = WerReportSubmit(hReportHandle, (WER_CONSENT)(a6 + 1), v21, &pSubmitResult);
        v29[0] = (__int64)L"WerReportSubmit_0";
        v29[1] = 17LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)&v45,
          0,
          0,
          0,
          1);
        v47 |= 0x10u;
        v29[0] = (__int64)L"ScenarioId";
        v29[1] = 10LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)&v45, (unsigned int)v51);
        v29[0] = (__int64)L"ScenarioInstanceId";
        v29[1] = 18LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)&v45, (unsigned int)v51);
        Src = pSubmitResult;
        *(_QWORD *)v35 = L"ReportResult";
        *(_QWORD *)&v35[2] = 12LL;
        v29[0] = (__int64)L"ReportResult";
        v29[1] = 12LL;
        *(_OWORD *)v36 = *(_OWORD *)v51;
        JsonBuilder::AddValue(&v46, v38, 0, (__int64)v36, (char **)v29, 0xF6u, 4u, (char *)&Src);
        LOBYTE(v22) = 0;
        LOBYTE(v23) = 3;
        *(_QWORD *)v36 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v23, 0LL, v22);
        if ( *(_QWORD *)v36 && v52 )
        {
          *(_OWORD *)v29 = *(_OWORD *)v35;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (int)&v45,
            (int)v38,
            (int)v51,
            (int)v29,
            v36);
        }
        v29[0] = (__int64)L"HRESULT";
        v29[1] = 7LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(&v45, v51, v29, a8);
        Src = 0;
        v24 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)&v45);
        if ( v24 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x70,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
            (const char *)(unsigned int)v24);
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4LL) )
        {
          v30[0] = a6;
          Src = *a8;
          v36[0] = pSubmitResult;
          *(_QWORD *)v35 = a3;
          v29[0] = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
            v25,
            byte_18033141D,
            v26,
            v27,
            v29,
            (__int64 *)v35,
            (__int64)v36,
            (__int64)&Src,
            (__int64)v30);
        }
        std::wstring::_Tidy_deallocate((__int64)v50);
        v48 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
        std::wstring::_Tidy_deallocate((__int64)v49);
        Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)&v45);
        v28 = *a8;
        if ( (*a8 & 0x80000000) == 0 )
        {
          if ( pSubmitResult == WerReportFailed )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x7E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
              (const char *)0x80004005LL);
            wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hReportHandle);
            Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v32);
            return 2147500037LL;
          }
          else
          {
            wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hReportHandle);
            Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v32);
            return 0LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
            (const char *)v28);
          if ( hReportHandle )
          {
            v29[0] = (__int64)hReportHandle;
            *(_QWORD *)v35 = WerReportCloseHandle;
            wistd::invoke<int (*)(void *),void * &>(v35, v29);
          }
          Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v32);
          return v28;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)v20);
        wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hReportHandle);
        Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v32);
        return v20;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v17);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hReportHandle);
      Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v32);
      return (unsigned int)v17;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)0x80004001LL);
    return 2147500033LL;
  }
}
