/*
 * XREFs of ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x1802852B8
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801B6728 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801BED10 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180040914 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180045570 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x1800468F4 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ?_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z @ 0x18004C1D8 (-_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18004D708 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18004E998 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x18005573C (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180059590 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??4?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800737BC (--4-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$.c)
 *     ?find@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18011D2F0 (-find@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEBA.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x1801B8018 (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801F5A20 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x1801F5DCC (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801F5F94 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 *     ?UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z @ 0x1801F6384 (-UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z.c)
 *     ??B?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHINSTANCE__@@XZ @ 0x180284F70 (--B-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHIN.c)
 *     ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z @ 0x180284FEC (-FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z.c)
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x1802862C4 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::TdhFacade::GetEventInformation(
        PSRWLOCK SRWLock,
        struct _EVENT_RECORD *a2,
        Performance::TdhTools::CEventInformation *a3,
        void **a4,
        _DWORD *a5)
{
  ULONGLONG v7; // r12
  unsigned int v8; // r14d
  int ProviderStats; // eax
  struct _GUID *v10; // rbx
  unsigned int v11; // ecx
  unsigned int v12; // r14d
  const struct _TlgProvider_t *v13; // rcx
  const struct _TlgProvider_t *v14; // rcx
  const GUID *v15; // r8
  const GUID *v16; // r9
  __int64 i; // r14
  const void **v18; // rax
  const void *v19; // rdx
  _WORD *v20; // rax
  _QWORD *v21; // rdx
  _WORD *v22; // rax
  _QWORD *v23; // rdx
  const struct _EVENT_RECORD *v24; // rdx
  __int64 result; // rax
  unsigned __int16 v26; // bx
  unsigned int v27; // eax
  unsigned __int16 v28; // si
  void **v29; // rax
  unsigned int v30; // ebx
  unsigned __int16 v31; // cx
  int v32; // eax
  unsigned int v33; // ebx
  struct _TRACE_EVENT_INFO *v34; // rax
  struct _TRACE_EVENT_INFO *v35; // rcx
  void *v36; // rdx
  __int64 *v37; // rax
  PVOID v38; // rbx
  PVOID v39; // rax
  PVOID ProcAddress; // r14
  HMODULE v41; // rax
  unsigned int v42; // eax
  void **v43; // rax
  unsigned int v44; // ebx
  int v45; // eax
  unsigned int v46; // ebx
  struct _TRACE_EVENT_INFO *v47; // rax
  struct _TRACE_EVENT_INFO *v48; // rcx
  void *v49; // rdx
  int Provider; // eax
  unsigned int v51; // ebx
  __int16 v52; // ax
  signed int EventInformation; // eax
  unsigned int v54; // ebx
  unsigned __int16 v55[2]; // [rsp+30h] [rbp-228h] BYREF
  unsigned __int16 v56[2]; // [rsp+34h] [rbp-224h] BYREF
  int v57; // [rsp+38h] [rbp-220h]
  int v58; // [rsp+3Ch] [rbp-21Ch]
  unsigned int v59[2]; // [rsp+40h] [rbp-218h] BYREF
  struct _TRACE_EVENT_INFO *v60; // [rsp+48h] [rbp-210h] BYREF
  struct _TRACE_EVENT_INFO *v61; // [rsp+50h] [rbp-208h] BYREF
  struct _GUID *v62; // [rsp+58h] [rbp-200h] BYREF
  __int128 v63; // [rsp+60h] [rbp-1F8h]
  signed __int32 Ptr; // [rsp+70h] [rbp-1E8h] BYREF
  int v65; // [rsp+74h] [rbp-1E4h] BYREF
  int v66; // [rsp+78h] [rbp-1E0h] BYREF
  signed __int32 Ptr_high; // [rsp+7Ch] [rbp-1DCh] BYREF
  void *v68; // [rsp+80h] [rbp-1D8h]
  Performance::TdhTools::CEventInformation *v69; // [rsp+88h] [rbp-1D0h]
  void **v70; // [rsp+90h] [rbp-1C8h]
  ULONGLONG UnbiasedTime; // [rsp+98h] [rbp-1C0h] BYREF
  void *v72; // [rsp+A0h] [rbp-1B8h] BYREF
  void *v73; // [rsp+A8h] [rbp-1B0h] BYREF
  Microsoft::Diagnostics::EventMetadata::CProvider *v74; // [rsp+B0h] [rbp-1A8h] BYREF
  _DWORD *v75; // [rsp+B8h] [rbp-1A0h]
  __int64 v76; // [rsp+C0h] [rbp-198h]
  __int64 v77; // [rsp+C8h] [rbp-190h] BYREF
  void *Src[2]; // [rsp+D0h] [rbp-188h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-178h]
  _QWORD v80[4]; // [rsp+F0h] [rbp-168h] BYREF
  _QWORD v81[4]; // [rsp+110h] [rbp-148h] BYREF
  _QWORD v82[4]; // [rsp+130h] [rbp-128h] BYREF
  char pData[32]; // [rsp+150h] [rbp-108h] BYREF
  int *v84; // [rsp+170h] [rbp-E8h]
  __int64 v85; // [rsp+178h] [rbp-E0h]
  struct _GUID *v86; // [rsp+180h] [rbp-D8h]
  __int64 v87; // [rsp+188h] [rbp-D0h]
  struct _GUID *v88; // [rsp+190h] [rbp-C8h]
  __int64 v89; // [rsp+198h] [rbp-C0h]
  int *v90; // [rsp+1A0h] [rbp-B8h]
  __int64 v91; // [rsp+1A8h] [rbp-B0h]
  _WORD v92[24]; // [rsp+1DAh] [rbp-7Eh] BYREF
  _WORD v93[3]; // [rsp+20Ah] [rbp-4Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v76 = -2LL;
  v70 = a4;
  v69 = a3;
  v75 = a5;
  v58 = 0;
  if ( a5 )
    *a5 = 0;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  try
  {
    v7 = UnbiasedTime >> 20;
    Ptr = (signed __int32)SRWLock[6].Ptr;
    v8 = (UnbiasedTime >> 20) - Ptr;
    if ( v8 >= 0x6B4
      && (unsigned int)std::_Atomic_compare_exchange_strong_4((volatile signed __int32 *)&SRWLock[6], &Ptr, v7, 0, 0) )
    {
      v62 = 0LL;
      v63 = 0LL;
      ProviderStats = Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(SRWLock, &v62);
      v10 = v62;
      if ( ProviderStats >= 0 && v62 != (struct _GUID *)v63 )
      {
        v11 = 2 * v8;
        v57 = 2 * v8;
        while ( v10 != (struct _GUID *)v63 )
        {
          v12 = v7 - (*(_QWORD *)v10[1].Data4 >> 20);
          if ( v12 > v11 )
          {
            v65 = Microsoft::Diagnostics::EventMetadata::CLookupContext::UnloadProvider(
                    SRWLock,
                    v10,
                    *(_QWORD *)v10[1].Data4);
            v13 = (const struct _TlgProvider_t *)SRWLock[7].Ptr;
            if ( v13 && *(_DWORD *)v13 > 4u )
            {
              if ( TlgKeywordOn(v13, 3uLL) )
              {
                v84 = &v65;
                v85 = 4LL;
                v86 = v10;
                v87 = 16LL;
                v88 = v10 + 1;
                v89 = 4LL;
                v66 = 105 * v12;
                v90 = &v66;
                v91 = 4LL;
                TlgWrite(v14, &unk_1802E5532, v15, v16, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
              }
            }
            v11 = v57;
          }
          v10 += 2;
        }
        Ptr_high = HIDWORD(SRWLock[6].Ptr);
        if ( (unsigned int)(v7 - Ptr_high) >= 0x10C20
          && (unsigned int)std::_Atomic_compare_exchange_strong_4(
                             (volatile signed __int32 *)&SRWLock[6].Ptr + 1,
                             &Ptr_high,
                             v7,
                             0,
                             0) )
        {
          v57 = 0;
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(Src[0]) = 0;
          v10 = v62;
          std::wstring::reserve(Src, 75 * ((__int64)(v63 - (_QWORD)v62) >> 5));
          for ( i = (__int64)v10; i != (_QWORD)v63; i += 32LL )
          {
            LODWORD(v68) = 105 * (v7 - (*(_QWORD *)(i + 24) >> 20));
            std::wstring::append(Src, L"[", 1uLL);
            v18 = (const void **)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v82, i, 1u);
            v19 = v18;
            if ( (unsigned __int64)v18[3] >= 8 )
              v19 = *v18;
            std::wstring::append(Src, v19, (unsigned __int64)v18[2]);
            std::wstring::_Tidy_deallocate((__int64)v82);
            std::wstring::append(Src, L",", 1uLL);
            v20 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v92, *(_DWORD *)(i + 16));
            std::wstring::wstring((__int64)v80, v20, v92);
            v58 |= 3u;
            v21 = v80;
            if ( v80[3] >= 8uLL )
              v21 = (_QWORD *)v80[0];
            std::wstring::append(Src, v21, v80[2]);
            std::wstring::_Tidy_deallocate((__int64)v80);
            std::wstring::append(Src, L",", 1uLL);
            v22 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v93, (unsigned int)v68);
            std::wstring::wstring((__int64)v81, v22, v93);
            v58 |= 0xCu;
            v23 = v81;
            if ( v81[3] >= 8uLL )
              v23 = (_QWORD *)v81[0];
            std::wstring::append(Src, v23, v81[2]);
            std::wstring::_Tidy_deallocate((__int64)v81);
            std::wstring::append(Src, L"] ", 2uLL);
            v57 += *(_DWORD *)(i + 16);
          }
          std::wstring::_Tidy_deallocate((__int64)Src);
        }
        else
        {
          v10 = v62;
        }
      }
      if ( v10 )
        std::_Deallocate<16,0>(v10, (*((_QWORD *)&v63 + 1) - (_QWORD)v10) & 0xFFFFFFFFFFFFFFE0uLL);
    }
    if ( InlineIsEqualGUID((const struct _GUID *)((char *)a2 + 24), &EventTraceGuid) && *((_BYTE *)a2 + 45) == 67 )
    {
      if ( a5 )
        *a5 = 1;
      result = 2147500036LL;
    }
    else if ( (unsigned int)TraceLogging::IsTraceLoggingEvent(a2, v24) )
    {
      v26 = 1024;
      std::make_unique<unsigned char [0],0>(&v60, 0x400uLL);
      v55[0] = 0;
      v56[0] = 0;
      v27 = TraceLogging::MetadataReader::TeiFromPayload(v60, 0x400u, v55, a2, v56);
      if ( v27 == 122 )
      {
        v28 = v55[0];
        v29 = (void **)std::make_unique<unsigned char [0],0>(&v72, v55[0]);
        std::unique_ptr<enum gsl::byte [0]>::operator=((void **)&v60, v29);
        if ( v72 )
          operator delete(v72);
        v26 = v28;
        v27 = TraceLogging::MetadataReader::TeiFromPayload(v60, v28, v55, a2, v56);
      }
      if ( a5 )
        *a5 = 2;
      if ( v27 )
      {
        v30 = wil::details::in1diag3::Return_Win32(
                retaddr,
                303LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                (const char *)v27);
        if ( v60 )
          operator delete(v60);
        result = v30;
      }
      else
      {
        v31 = v56[0];
        *((_QWORD *)a2 + 12) += v56[0];
        *((_WORD *)a2 + 43) -= v31;
        if ( a5 )
          *a5 = 3;
        v32 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v69, v60, v26);
        v33 = v32;
        if ( v32 >= 0 )
        {
          v34 = v60;
          v35 = 0LL;
          v60 = 0LL;
          v36 = *v70;
          *v70 = v34;
          if ( v36 )
          {
            operator delete(v36);
            v35 = v60;
          }
          if ( v35 )
            operator delete(v35);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x13D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)(unsigned int)v32);
          if ( v60 )
            operator delete(v60);
          result = v33;
        }
      }
    }
    else
    {
      AcquireSRWLockShared(SRWLock + 16);
      v37 = std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::find(
              (__int64 *)&SRWLock[27],
              &v77,
              (char *)a2 + 24);
      v38 = SRWLock[27].Ptr;
      v39 = (PVOID)*v37;
      v68 = v39;
      if ( SRWLock != (PSRWLOCK)-128LL )
      {
        ReleaseSRWLockShared(SRWLock + 16);
        v39 = v68;
      }
      if ( v39 == v38 )
      {
        if ( a5 )
          *a5 = 7;
        Provider = Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider(
                     SRWLock,
                     &v74,
                     (struct _GUID *)((char *)a2 + 24));
        v51 = Provider;
        if ( Provider >= 0 )
        {
          v52 = *((_WORD *)a2 + 2) & 0x20;
          if ( a5 )
            *a5 = 8;
          EventInformation = Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
                               (PublisherManifestResource **)v74,
                               v69,
                               (const struct _EVENT_DESCRIPTOR *)((char *)a2 + 40),
                               v52 != 0 ? 4 : 8);
          v54 = EventInformation;
          if ( EventInformation >= 0 )
          {
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x185,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
              (const char *)(unsigned int)EventInformation);
            result = v54;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x180,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)(unsigned int)Provider);
          result = v51;
        }
      }
      else
      {
        ProcAddress = SRWLock[5].Ptr;
        if ( ProcAddress == (PVOID)-1LL )
        {
          AcquireSRWLockExclusive(SRWLock + 16);
          if ( LOBYTE(SRWLock[24].Ptr) )
          {
            ProcAddress = SRWLock[23].Ptr;
          }
          else
          {
            v41 = Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::operator HINSTANCE__ *((__int64)SRWLock[21].Ptr);
            ProcAddress = GetProcAddress(v41, (LPCSTR)SRWLock[22].Ptr);
            SRWLock[23].Ptr = ProcAddress;
            LOBYTE(SRWLock[24].Ptr) = 1;
          }
          _InterlockedExchange64((volatile __int64 *)&SRWLock[5], (__int64)ProcAddress);
          if ( SRWLock != (PSRWLOCK)-128LL )
            ReleaseSRWLockExclusive(SRWLock + 16);
        }
        if ( ProcAddress )
        {
          std::make_unique<unsigned char [0],0>(&v61, 0x400uLL);
          v59[0] = 1024;
          v42 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *, unsigned int *))ProcAddress)(
                  a2,
                  0LL,
                  0LL,
                  v61,
                  v59);
          if ( v42 == 122 )
          {
            v43 = (void **)std::make_unique<unsigned char [0],0>(&v73, v59[0]);
            std::unique_ptr<enum gsl::byte [0]>::operator=((void **)&v61, v43);
            if ( v73 )
              operator delete(v73);
            v42 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *, unsigned int *))ProcAddress)(
                    a2,
                    0LL,
                    0LL,
                    v61,
                    v59);
          }
          if ( a5 )
            *a5 = 5;
          if ( v42 )
          {
            v44 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    367LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                    (const char *)v42);
            if ( v61 )
              operator delete(v61);
            result = v44;
          }
          else
          {
            if ( a5 )
              *a5 = 6;
            v45 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v69, v61, v59[0]);
            v46 = v45;
            if ( v45 >= 0 )
            {
              v47 = v61;
              v48 = 0LL;
              v61 = 0LL;
              v49 = *v70;
              *v70 = v47;
              if ( v49 )
              {
                operator delete(v49);
                v48 = v61;
              }
              if ( v48 )
                operator delete(v48);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x173,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                (const char *)(unsigned int)v45);
              if ( v61 )
                operator delete(v61);
              result = v46;
            }
          }
        }
        else
        {
          if ( a5 )
            *a5 = 4;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x160,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)0x80070490LL);
          result = 2147943568LL;
        }
      }
    }
  }
  catch ( std::bad_alloc )
  {
    if ( v75 )
      *v75 = 9;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  return result;
}
