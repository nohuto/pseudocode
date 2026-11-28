/*
 * XREFs of ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x1800D585C
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800D2E80 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x1801FA044 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18000DCA0 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@@-$_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180022970 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800335D0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005E89C (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800D5394 (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_vi.c)
 *     ?CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAJ@Z @ 0x1800D54CC (-CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??1WithFileIoPriority@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D5740 (--1WithFileIoPriority@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0WithFileIoPriority@Diagnostics@Microsoft@@QEAA@W4_IO_PRIORITY_HINT@@@Z @ 0x1800D57A4 (--0WithFileIoPriority@Diagnostics@Microsoft@@QEAA@W4_IO_PRIORITY_HINT@@@Z.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800D6F04 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800D7018 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D7D20 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800D7D60 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800D80D4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x1800E84D4 (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x18012A294 (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18015A944 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-WerReportCloseHandle@@YAJ0@ZU-$integra.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 *     IsWerReportCreatePresent @ 0x180166DB4 (IsWerReportCreatePresent.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::SendReport(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        char a5,
        unsigned __int8 a6,
        char a7,
        unsigned int *a8)
{
  enum _IO_PRIORITY_HINT v11; // edx
  int *v13; // rax
  _QWORD *v14; // rax
  Microsoft::Diagnostics::WERLoggerBase *v15; // rcx
  int v16; // ebx
  __int64 v17; // rax
  __int64 (__fastcall ***v18)(); // rdx
  unsigned int v19; // ebx
  DWORD v20; // ebx
  __int64 v21; // r8
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned int v27; // ebx
  int v28; // [rsp+20h] [rbp-578h]
  int v29; // [rsp+20h] [rbp-578h]
  int v30; // [rsp+20h] [rbp-578h]
  __int64 v31[2]; // [rsp+50h] [rbp-548h] BYREF
  _BYTE v32[4]; // [rsp+60h] [rbp-538h] BYREF
  _WER_SUBMIT_RESULT Src; // [rsp+64h] [rbp-534h] BYREF
  _BYTE v34[8]; // [rsp+68h] [rbp-530h] BYREF
  HREPORT hReportHandle; // [rsp+70h] [rbp-528h] BYREF
  _WER_SUBMIT_RESULT pSubmitResult; // [rsp+78h] [rbp-520h] BYREF
  int v37[4]; // [rsp+80h] [rbp-518h] BYREF
  int v38[4]; // [rsp+90h] [rbp-508h] BYREF
  _BYTE v39[80]; // [rsp+A0h] [rbp-4F8h] BYREF
  int v40[4]; // [rsp+F0h] [rbp-4A8h] BYREF
  HREPORT *p_hReportHandle; // [rsp+100h] [rbp-498h]
  unsigned __int64 v42; // [rsp+108h] [rbp-490h]
  __int64 (__fastcall **v43)(); // [rsp+110h] [rbp-488h] BYREF
  __int128 v44; // [rsp+118h] [rbp-480h]
  HREPORT *v45; // [rsp+128h] [rbp-470h]
  __int64 (__fastcall ***v46)(); // [rsp+148h] [rbp-450h]
  int v47; // [rsp+150h] [rbp-448h] BYREF
  char *v48; // [rsp+158h] [rbp-440h] BYREF
  char v49; // [rsp+38Dh] [rbp-20Bh]
  void **v50; // [rsp+498h] [rbp-100h]
  _BYTE v51[64]; // [rsp+4A8h] [rbp-F0h] BYREF
  _BYTE v52[64]; // [rsp+4E8h] [rbp-B0h] BYREF
  int v53[4]; // [rsp+528h] [rbp-70h] BYREF
  int v54; // [rsp+540h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+598h] [rbp+0h]

  if ( (unsigned __int8)IsWerReportCreatePresent() )
  {
    Microsoft::Diagnostics::WithFileIoPriority::WithFileIoPriority(
      (Microsoft::Diagnostics::WithFileIoPriority *)v34,
      v11);
    hReportHandle = 0LL;
    std::_Integral_to_string<wchar_t,int>(v40);
    v13 = v40;
    if ( v42 >= 8 )
      v13 = *(int **)v40;
    v31[0] = (__int64)v13;
    v31[1] = (__int64)p_hReportHandle;
    *(_OWORD *)v37 = *(_OWORD *)v31;
    v14 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(&v43, a2, 1u);
    v15 = (Microsoft::Diagnostics::WERLoggerBase *)v14[2];
    if ( v14[3] >= 8uLL )
      v14 = (_QWORD *)*v14;
    v31[0] = (__int64)v14;
    v31[1] = (__int64)v15;
    *(_OWORD *)v38 = *(_OWORD *)&Microsoft::Diagnostics::WERLoggerBase::k_diagTrackGenericName;
    v16 = Microsoft::Diagnostics::WERLoggerBase::CreateReport(
            v15,
            (__m128i *)v38,
            (__m128i *)v31,
            (__m128i *)v37,
            a3,
            &hReportHandle,
            a8);
    std::wstring::_Tidy_deallocate((__int64)&v43);
    std::wstring::_Tidy_deallocate((__int64)v40);
    if ( v16 >= 0 )
    {
      memset_0(v39, 0, 0x48uLL);
      *(_QWORD *)v40 = a1;
      *(_QWORD *)&v40[2] = a8;
      p_hReportHandle = &hReportHandle;
      v43 = off_1802CF670;
      v44 = *(_OWORD *)v40;
      v45 = &hReportHandle;
      v46 = &v43;
      v31[0] = (__int64)L"*";
      v31[1] = 1LL;
      v17 = a1[2];
      if ( a1[3] >= 8uLL )
        a1 = (_QWORD *)*a1;
      *(_QWORD *)v37 = a1;
      *(_QWORD *)&v37[2] = v17;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern(
        (__m128i *)v37,
        (__int128 *)v31,
        (__int64)&v43,
        (__int64)v39);
      if ( v46 )
      {
        v18 = &v43;
        LOBYTE(v18) = v46 != &v43;
        ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v46)[4])(v46, v18);
      }
      v19 = *a8;
      if ( (*a8 & 0x80000000) == 0 )
      {
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (int)&CallbackContext,
            (int)&unk_180332955);
        v20 = (a5 != 0 ? 313348 : 264196) | 0x20000000;
        if ( !a6 )
          v20 = a5 != 0 ? 313348 : 264196;
        WerpSetReportOption(hReportHandle, 1000LL, a7 != 0);
        *a8 = WerReportSubmit(hReportHandle, (WER_CONSENT)(a6 + 1), v20, &pSubmitResult);
        v31[0] = (__int64)L"WerReportSubmit_0";
        v31[1] = 17LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)&v47,
          0,
          0,
          0,
          1);
        v49 |= 0x10u;
        v31[0] = (__int64)L"ScenarioId";
        v31[1] = 10LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)&v47, (unsigned int)v53);
        v31[0] = (__int64)L"ScenarioInstanceId";
        v31[1] = 18LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)&v47, (unsigned int)v53);
        Src = pSubmitResult;
        *(_QWORD *)v37 = L"ReportResult";
        *(_QWORD *)&v37[2] = 12LL;
        v31[0] = (__int64)L"ReportResult";
        v31[1] = 12LL;
        *(_OWORD *)v38 = *(_OWORD *)v53;
        JsonBuilder::AddValue(&v48, v40, 0, (__int64)v38, (char **)v31, 0xF6u, 4u, (char *)&Src);
        LOBYTE(v21) = 0;
        LOBYTE(v22) = 3;
        *(_QWORD *)v38 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v22, 0LL, v21);
        if ( *(_QWORD *)v38 && v54 )
        {
          *(_OWORD *)v31 = *(_OWORD *)v37;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (int)&v47,
            (int)v40,
            (int)v53,
            (int)v31,
            v38);
        }
        v31[0] = (__int64)L"HRESULT";
        v31[1] = 7LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(&v47, v53, v31, a8);
        Src = 0;
        v23 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)&v47);
        if ( v23 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x70,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
            (const char *)(unsigned int)v23);
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4LL) )
        {
          v32[0] = a6;
          Src = *a8;
          v38[0] = pSubmitResult;
          *(_QWORD *)v37 = a3;
          v31[0] = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
            v24,
            byte_1803328EE,
            v25,
            v26,
            v31,
            (__int64 *)v37,
            (__int64)v38,
            (__int64)&Src,
            (__int64)v32);
        }
        std::wstring::_Tidy_deallocate((__int64)v52);
        v50 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
        std::wstring::_Tidy_deallocate((__int64)v51);
        Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)&v47);
        v27 = *a8;
        if ( (*a8 & 0x80000000) == 0 )
        {
          if ( pSubmitResult == WerReportFailed )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x7E,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
              (const char *)0x80004005LL,
              v30);
            wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hReportHandle);
            Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v34);
            return 2147500037LL;
          }
          else
          {
            wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hReportHandle);
            Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v34);
            return 0LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7D,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
            (const char *)v27,
            v30);
          if ( hReportHandle )
          {
            v31[0] = (__int64)hReportHandle;
            *(_QWORD *)v37 = WerReportCloseHandle;
            wistd::invoke<int (*)(void *),void * &>(v37, v31);
          }
          Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v34);
          return v27;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)v19,
          v29);
        wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hReportHandle);
        Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v34);
        return v19;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v16,
        v29);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hReportHandle);
      Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v34);
      return (unsigned int)v16;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)0x80004001LL,
      v28);
    return 2147500033LL;
  }
}
