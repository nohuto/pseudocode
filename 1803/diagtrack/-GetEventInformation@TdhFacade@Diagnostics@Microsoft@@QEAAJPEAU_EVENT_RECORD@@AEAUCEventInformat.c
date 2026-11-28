/*
 * XREFs of ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x1801F1C44
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180156ABC (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x180163AD8 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180037B84 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180038134 (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x1800439FC (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18004B910 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ?_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z @ 0x18005BFFC (-_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007255C (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180083F00 (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180087C14 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x18015892C (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18015CEA4 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULes.c)
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801923B0 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x18019273C (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180192908 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 *     ?UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z @ 0x180192CB8 (-UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z.c)
 *     ??B?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801F17D8 (--B-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHIN.c)
 *     ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z @ 0x1801F1980 (-FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z.c)
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x1801F2B80 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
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
  struct _GUID *v10; // rdi
  unsigned int v11; // ecx
  unsigned int v12; // r14d
  const GUID *v13; // r8
  const GUID *v14; // r9
  _BYTE *v15; // rcx
  char v16; // al
  __int64 i; // r14
  const void **v18; // rax
  const void *v19; // rdx
  _WORD *v20; // rax
  _QWORD *v21; // rdx
  _WORD *v22; // rax
  _QWORD *v23; // rdx
  const struct _EVENT_RECORD *v24; // rdx
  __int64 result; // rax
  unsigned __int16 v26; // di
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
  PVOID v37; // r12
  __int64 v38; // rax
  PVOID ProcAddress; // r14
  HMODULE v40; // rax
  unsigned int v41; // eax
  void **v42; // rax
  unsigned int v43; // ebx
  int v44; // eax
  unsigned int v45; // ebx
  struct _TRACE_EVENT_INFO *v46; // rax
  struct _TRACE_EVENT_INFO *v47; // rcx
  void *v48; // rdx
  int Provider; // eax
  unsigned int v50; // edi
  __int16 v51; // ax
  signed int EventInformation; // eax
  unsigned int v53; // ebx
  unsigned __int16 v54[2]; // [rsp+30h] [rbp-228h] BYREF
  unsigned __int16 v55[2]; // [rsp+34h] [rbp-224h] BYREF
  int v56; // [rsp+38h] [rbp-220h]
  int v57; // [rsp+3Ch] [rbp-21Ch]
  unsigned int v58[2]; // [rsp+40h] [rbp-218h] BYREF
  struct _TRACE_EVENT_INFO *v59; // [rsp+48h] [rbp-210h] BYREF
  struct _TRACE_EVENT_INFO *v60; // [rsp+50h] [rbp-208h] BYREF
  struct _GUID *v61; // [rsp+58h] [rbp-200h] BYREF
  __int128 v62; // [rsp+60h] [rbp-1F8h]
  signed __int32 Ptr; // [rsp+70h] [rbp-1E8h] BYREF
  int v64; // [rsp+74h] [rbp-1E4h] BYREF
  int v65; // [rsp+78h] [rbp-1E0h] BYREF
  signed __int32 Ptr_high; // [rsp+7Ch] [rbp-1DCh] BYREF
  __int64 v67; // [rsp+80h] [rbp-1D8h]
  Performance::TdhTools::CEventInformation *v68; // [rsp+88h] [rbp-1D0h]
  void **v69; // [rsp+90h] [rbp-1C8h]
  ULONGLONG UnbiasedTime; // [rsp+98h] [rbp-1C0h] BYREF
  void *Block; // [rsp+A0h] [rbp-1B8h] BYREF
  void *v72; // [rsp+A8h] [rbp-1B0h] BYREF
  Microsoft::Diagnostics::EventMetadata::CProvider *v73; // [rsp+B0h] [rbp-1A8h] BYREF
  _DWORD *v74; // [rsp+B8h] [rbp-1A0h]
  __int64 v75; // [rsp+C0h] [rbp-198h]
  __int64 v76; // [rsp+C8h] [rbp-190h] BYREF
  char *Src[2]; // [rsp+D0h] [rbp-188h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-178h]
  _QWORD v79[4]; // [rsp+F0h] [rbp-168h] BYREF
  _QWORD v80[4]; // [rsp+110h] [rbp-148h] BYREF
  _QWORD v81[4]; // [rsp+130h] [rbp-128h] BYREF
  _BYTE pData[32]; // [rsp+150h] [rbp-108h] BYREF
  int *v83; // [rsp+170h] [rbp-E8h]
  __int64 v84; // [rsp+178h] [rbp-E0h]
  struct _GUID *v85; // [rsp+180h] [rbp-D8h]
  __int64 v86; // [rsp+188h] [rbp-D0h]
  struct _GUID *v87; // [rsp+190h] [rbp-C8h]
  __int64 v88; // [rsp+198h] [rbp-C0h]
  int *v89; // [rsp+1A0h] [rbp-B8h]
  __int64 v90; // [rsp+1A8h] [rbp-B0h]
  _WORD v91[24]; // [rsp+1DAh] [rbp-7Eh] BYREF
  _WORD v92[3]; // [rsp+20Ah] [rbp-4Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v75 = -2LL;
  v69 = a4;
  v68 = a3;
  v74 = a5;
  v57 = 0;
  if ( a5 )
    *a5 = 0;
  try
  {
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    v7 = UnbiasedTime >> 20;
    Ptr = (signed __int32)SRWLock[6].Ptr;
    v8 = (UnbiasedTime >> 20) - Ptr;
    if ( v8 >= 0x6B4
      && (unsigned int)std::_Atomic_compare_exchange_strong_4((volatile signed __int32 *)&SRWLock[6], &Ptr, v7, 0, 0) )
    {
      v61 = 0LL;
      v62 = 0LL;
      ProviderStats = Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(SRWLock, &v61);
      v10 = v61;
      if ( ProviderStats >= 0 && v61 != (struct _GUID *)v62 )
      {
        v11 = 2 * v8;
        v56 = 2 * v8;
        while ( v10 != (struct _GUID *)v62 )
        {
          v12 = v7 - (*(_QWORD *)v10[1].Data4 >> 20);
          if ( v12 > v11 )
          {
            v64 = Microsoft::Diagnostics::EventMetadata::CLookupContext::UnloadProvider(
                    SRWLock,
                    v10,
                    *(_QWORD *)v10[1].Data4);
            v15 = SRWLock[7].Ptr;
            if ( v15 && *(_DWORD *)v15 > 4u )
            {
              if ( (v15[16] & 3) == 0 || (v16 = 1, (*((_QWORD *)v15 + 3) & 3LL) != *((_QWORD *)v15 + 3)) )
                v16 = 0;
              if ( v16 )
              {
                v83 = &v64;
                v84 = 4LL;
                v85 = v10;
                v86 = 16LL;
                v87 = v10 + 1;
                v88 = 4LL;
                v65 = 105 * v12;
                v89 = &v65;
                v90 = 4LL;
                TlgWrite((TraceLoggingHProvider)v15, &unk_18023A6D9, v13, v14, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
              }
            }
            v11 = v56;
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
          v56 = 0;
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(Src[0]) = 0;
          v10 = v61;
          std::wstring::reserve(Src, 75 * ((__int64)(v62 - (_QWORD)v61) >> 5));
          for ( i = (__int64)v10; i != (_QWORD)v62; i += 32LL )
          {
            LODWORD(v67) = 105 * (v7 - (*(_QWORD *)(i + 24) >> 20));
            std::wstring::append((const void **)Src, L"[", 1uLL);
            v18 = (const void **)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v81, i, 1u);
            v19 = v18;
            if ( (unsigned __int64)v18[3] >= 8 )
              v19 = *v18;
            std::wstring::append((const void **)Src, v19, (unsigned __int64)v18[2]);
            std::wstring::_Tidy_deallocate((__int64)v81);
            std::wstring::append((const void **)Src, L",", 1uLL);
            v20 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v91, *(_DWORD *)(i + 16));
            std::wstring::wstring((__int64)v79, v20, v91);
            v57 |= 3u;
            v21 = v79;
            if ( v79[3] >= 8uLL )
              v21 = (_QWORD *)v79[0];
            std::wstring::append((const void **)Src, v21, v79[2]);
            std::wstring::_Tidy_deallocate((__int64)v79);
            std::wstring::append((const void **)Src, L",", 1uLL);
            v22 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v92, v67);
            std::wstring::wstring((__int64)v80, v22, v92);
            v57 |= 0xCu;
            v23 = v80;
            if ( v80[3] >= 8uLL )
              v23 = (_QWORD *)v80[0];
            std::wstring::append((const void **)Src, v23, v80[2]);
            std::wstring::_Tidy_deallocate((__int64)v80);
            std::wstring::append((const void **)Src, L"] ", 2uLL);
            v56 += *(_DWORD *)(i + 16);
          }
          std::wstring::_Tidy_deallocate((__int64)Src);
        }
        else
        {
          v10 = v61;
        }
      }
      if ( v10 )
        std::_Deallocate((char *)v10, (__int64)(*((_QWORD *)&v62 + 1) - (_QWORD)v10) >> 5, 0x20uLL);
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
      std::make_unique<unsigned char [0],0>(&v59, 0x400uLL);
      v54[0] = 0;
      v55[0] = 0;
      v27 = TraceLogging::MetadataReader::TeiFromPayload(v59, 0x400u, v54, a2, v55);
      if ( v27 == 122 )
      {
        v28 = v54[0];
        v29 = (void **)std::make_unique<unsigned char [0],0>(&Block, v54[0]);
        std::unique_ptr<unsigned char [0]>::operator=((void **)&v59, v29);
        if ( Block )
          operator delete(Block);
        v26 = v28;
        v27 = TraceLogging::MetadataReader::TeiFromPayload(v59, v28, v54, a2, v55);
      }
      if ( a5 )
        *a5 = 2;
      if ( v27 )
      {
        v30 = wil::details::in1diag3::Return_Win32(
                retaddr,
                296LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                (const char *)v27);
        if ( v59 )
          operator delete(v59);
        result = v30;
      }
      else
      {
        v31 = v55[0];
        *((_QWORD *)a2 + 12) += v55[0];
        *((_WORD *)a2 + 43) -= v31;
        if ( a5 )
          *a5 = 3;
        v32 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v68, v59, v26);
        v33 = v32;
        if ( v32 >= 0 )
        {
          v34 = v59;
          v35 = 0LL;
          v59 = 0LL;
          v36 = *v69;
          *v69 = v34;
          if ( v36 )
          {
            operator delete(v36);
            v35 = v59;
          }
          if ( v35 )
            operator delete(v35);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x136,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)(unsigned int)v32);
          if ( v59 )
            operator delete(v59);
          result = v33;
        }
      }
    }
    else
    {
      AcquireSRWLockShared(SRWLock + 16);
      v37 = SRWLock[27].Ptr;
      v38 = *std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>>,0>>::find(
               (__int64 *)&SRWLock[27],
               &v76,
               (char *)a2 + 24);
      v67 = v38;
      if ( SRWLock != (PSRWLOCK)-128LL )
      {
        ReleaseSRWLockShared(SRWLock + 16);
        v38 = v67;
      }
      if ( (PVOID)v38 == v37 )
      {
        if ( a5 )
          *a5 = 7;
        Provider = Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider(
                     SRWLock,
                     &v73,
                     (struct _GUID *)((char *)a2 + 24));
        v50 = Provider;
        if ( Provider >= 0 )
        {
          v51 = *((_WORD *)a2 + 2) & 0x20;
          if ( a5 )
            *a5 = 8;
          EventInformation = Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
                               (PublisherManifestResource **)v73,
                               v68,
                               (const struct _EVENT_DESCRIPTOR *)((char *)a2 + 40),
                               v51 != 0 ? 4 : 8);
          v53 = EventInformation;
          if ( EventInformation >= 0 )
          {
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x17E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
              (const char *)(unsigned int)EventInformation);
            result = v53;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x179,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)(unsigned int)Provider);
          result = v50;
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
            v40 = Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::operator HINSTANCE__ *((__int64)SRWLock[21].Ptr);
            ProcAddress = GetProcAddress(v40, (LPCSTR)SRWLock[22].Ptr);
            SRWLock[23].Ptr = ProcAddress;
            LOBYTE(SRWLock[24].Ptr) = 1;
          }
          _InterlockedExchange64((volatile __int64 *)&SRWLock[5], (__int64)ProcAddress);
          if ( SRWLock != (PSRWLOCK)-128LL )
            ReleaseSRWLockExclusive(SRWLock + 16);
        }
        if ( ProcAddress )
        {
          std::make_unique<unsigned char [0],0>(&v60, 0x400uLL);
          v58[0] = 1024;
          v41 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *, unsigned int *))ProcAddress)(
                  a2,
                  0LL,
                  0LL,
                  v60,
                  v58);
          if ( v41 == 122 )
          {
            v42 = (void **)std::make_unique<unsigned char [0],0>(&v72, v58[0]);
            std::unique_ptr<unsigned char [0]>::operator=((void **)&v60, v42);
            if ( v72 )
              operator delete(v72);
            v41 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *, unsigned int *))ProcAddress)(
                    a2,
                    0LL,
                    0LL,
                    v60,
                    v58);
          }
          if ( a5 )
            *a5 = 5;
          if ( v41 )
          {
            v43 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    360LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                    (const char *)v41);
            if ( v60 )
              operator delete(v60);
            result = v43;
          }
          else
          {
            if ( a5 )
              *a5 = 6;
            v44 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v68, v60, v58[0]);
            v45 = v44;
            if ( v44 >= 0 )
            {
              v46 = v60;
              v47 = 0LL;
              v60 = 0LL;
              v48 = *v69;
              *v69 = v46;
              if ( v48 )
              {
                operator delete(v48);
                v47 = v60;
              }
              if ( v47 )
                operator delete(v47);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x16C,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                (const char *)(unsigned int)v44);
              if ( v60 )
                operator delete(v60);
              result = v45;
            }
          }
        }
        else
        {
          if ( a5 )
            *a5 = 4;
          result = 2147943568LL;
        }
      }
    }
  }
  catch ( std::bad_alloc )
  {
    if ( v74 )
      *v74 = 9;
    return 2147942414LL;
  }
  return result;
}
