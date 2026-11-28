/*
 * XREFs of ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x18025CAF0
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801A85C4 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801B69F0 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x18002C1D8 (-TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x180045A40 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180054D5C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18005C938 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x18005D954 (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x1800647A0 (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180068180 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z @ 0x18006E148 (-_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z.c)
 *     ??4?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180089A04 (--4-$unique_ptr@$$BY0A@_WU-$default_delete@$$BY0A@_W@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?find@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18011D268 (-find@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEBA.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x1801AA8DC (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801ED7EC (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x1801EDB80 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801EDD48 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 *     ?UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z @ 0x1801EE138 (-UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z.c)
 *     ??B?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18025C668 (--B-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHIN.c)
 *     ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z @ 0x18025C820 (-FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z.c)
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
  unsigned __int16 v26; // di
  unsigned int v27; // eax
  unsigned __int16 v28; // si
  const struct std::nothrow_t *v29; // rax
  const struct std::nothrow_t *v30; // rdx
  const struct std::nothrow_t *v31; // rdx
  unsigned int v32; // ebx
  unsigned __int16 v33; // cx
  int v34; // eax
  unsigned int v35; // ebx
  const struct std::nothrow_t *v36; // rdx
  struct _TRACE_EVENT_INFO *v37; // rax
  struct _TRACE_EVENT_INFO *v38; // rcx
  void *v39; // rdx
  PVOID v40; // r12
  __int64 v41; // rax
  PVOID ProcAddress; // r14
  HMODULE v43; // rax
  unsigned int v44; // eax
  const struct std::nothrow_t *v45; // rax
  const struct std::nothrow_t *v46; // rdx
  const struct std::nothrow_t *v47; // rdx
  unsigned int v48; // ebx
  int v49; // eax
  unsigned int v50; // ebx
  const struct std::nothrow_t *v51; // rdx
  struct _TRACE_EVENT_INFO *v52; // rax
  struct _TRACE_EVENT_INFO *v53; // rcx
  void *v54; // rdx
  int Provider; // eax
  unsigned int v56; // edi
  __int16 v57; // ax
  signed int EventInformation; // eax
  unsigned int v59; // ebx
  unsigned __int16 v60[2]; // [rsp+30h] [rbp-228h] BYREF
  unsigned __int16 v61[2]; // [rsp+34h] [rbp-224h] BYREF
  int v62; // [rsp+38h] [rbp-220h]
  int v63; // [rsp+3Ch] [rbp-21Ch]
  unsigned int v64[2]; // [rsp+40h] [rbp-218h] BYREF
  struct _TRACE_EVENT_INFO *v65; // [rsp+48h] [rbp-210h] BYREF
  struct _TRACE_EVENT_INFO *v66; // [rsp+50h] [rbp-208h] BYREF
  struct _GUID *v67; // [rsp+58h] [rbp-200h] BYREF
  __int128 v68; // [rsp+60h] [rbp-1F8h]
  signed __int32 Ptr; // [rsp+70h] [rbp-1E8h] BYREF
  int v70; // [rsp+74h] [rbp-1E4h] BYREF
  int v71; // [rsp+78h] [rbp-1E0h] BYREF
  signed __int32 Ptr_high; // [rsp+7Ch] [rbp-1DCh] BYREF
  __int64 v73; // [rsp+80h] [rbp-1D8h]
  Performance::TdhTools::CEventInformation *v74; // [rsp+88h] [rbp-1D0h]
  void **v75; // [rsp+90h] [rbp-1C8h]
  ULONGLONG UnbiasedTime; // [rsp+98h] [rbp-1C0h] BYREF
  void *v77; // [rsp+A0h] [rbp-1B8h] BYREF
  void *v78; // [rsp+A8h] [rbp-1B0h] BYREF
  Microsoft::Diagnostics::EventMetadata::CProvider *v79; // [rsp+B0h] [rbp-1A8h] BYREF
  _DWORD *v80; // [rsp+B8h] [rbp-1A0h]
  __int64 v81; // [rsp+C0h] [rbp-198h]
  __int64 v82; // [rsp+C8h] [rbp-190h] BYREF
  void *Src[2]; // [rsp+D0h] [rbp-188h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-178h]
  _QWORD v85[4]; // [rsp+F0h] [rbp-168h] BYREF
  _QWORD v86[4]; // [rsp+110h] [rbp-148h] BYREF
  _QWORD v87[4]; // [rsp+130h] [rbp-128h] BYREF
  _BYTE pData[32]; // [rsp+150h] [rbp-108h] BYREF
  int *v89; // [rsp+170h] [rbp-E8h]
  __int64 v90; // [rsp+178h] [rbp-E0h]
  struct _GUID *v91; // [rsp+180h] [rbp-D8h]
  __int64 v92; // [rsp+188h] [rbp-D0h]
  struct _GUID *v93; // [rsp+190h] [rbp-C8h]
  __int64 v94; // [rsp+198h] [rbp-C0h]
  int *v95; // [rsp+1A0h] [rbp-B8h]
  __int64 v96; // [rsp+1A8h] [rbp-B0h]
  _WORD v97[24]; // [rsp+1DAh] [rbp-7Eh] BYREF
  _WORD v98[3]; // [rsp+20Ah] [rbp-4Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v81 = -2LL;
  v75 = a4;
  v74 = a3;
  v80 = a5;
  v63 = 0;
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
      v67 = 0LL;
      v68 = 0LL;
      ProviderStats = Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(SRWLock, &v67);
      v10 = v67;
      if ( ProviderStats >= 0 && v67 != (struct _GUID *)v68 )
      {
        v11 = 2 * v8;
        v62 = 2 * v8;
        while ( v10 != (struct _GUID *)v68 )
        {
          v12 = v7 - (*(_QWORD *)v10[1].Data4 >> 20);
          if ( v12 > v11 )
          {
            v70 = Microsoft::Diagnostics::EventMetadata::CLookupContext::UnloadProvider(
                    SRWLock,
                    v10,
                    *(_QWORD *)v10[1].Data4);
            v13 = (const struct _TlgProvider_t *)SRWLock[7].Ptr;
            if ( v13 && *(_DWORD *)v13 > 4u )
            {
              if ( TlgKeywordOn(v13, 3uLL) )
              {
                v89 = &v70;
                v90 = 4LL;
                v91 = v10;
                v92 = 16LL;
                v93 = v10 + 1;
                v94 = 4LL;
                v71 = 105 * v12;
                v95 = &v71;
                v96 = 4LL;
                TlgWrite(v14, &unk_1802BCBD9, v15, v16, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
              }
            }
            v11 = v62;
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
          v62 = 0;
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(Src[0]) = 0;
          v10 = v67;
          std::wstring::reserve(Src, 75 * ((__int64)(v68 - (_QWORD)v67) >> 5));
          for ( i = (__int64)v10; i != (_QWORD)v68; i += 32LL )
          {
            LODWORD(v73) = 105 * (v7 - (*(_QWORD *)(i + 24) >> 20));
            std::wstring::append(Src, L"[", 1uLL);
            v18 = (const void **)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v87, i, 1u);
            v19 = v18;
            if ( (unsigned __int64)v18[3] >= 8 )
              v19 = *v18;
            std::wstring::append(Src, v19, (unsigned __int64)v18[2]);
            std::wstring::_Tidy_deallocate((__int64)v87);
            std::wstring::append(Src, L",", 1uLL);
            v20 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v97, *(_DWORD *)(i + 16));
            std::wstring::wstring((__int64)v85, v20, v97);
            v63 |= 3u;
            v21 = v85;
            if ( v85[3] >= 8uLL )
              v21 = (_QWORD *)v85[0];
            std::wstring::append(Src, v21, v85[2]);
            std::wstring::_Tidy_deallocate((__int64)v85);
            std::wstring::append(Src, L",", 1uLL);
            v22 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v98, v73);
            std::wstring::wstring((__int64)v86, v22, v98);
            v63 |= 0xCu;
            v23 = v86;
            if ( v86[3] >= 8uLL )
              v23 = (_QWORD *)v86[0];
            std::wstring::append(Src, v23, v86[2]);
            std::wstring::_Tidy_deallocate((__int64)v86);
            std::wstring::append(Src, L"] ", 2uLL);
            v62 += *(_DWORD *)(i + 16);
          }
          std::wstring::_Tidy_deallocate((__int64)Src);
        }
        else
        {
          v10 = v67;
        }
      }
      if ( v10 )
        std::_Deallocate<16,0>(
          v10,
          (const struct std::nothrow_t *)((*((_QWORD *)&v68 + 1) - (_QWORD)v10) & 0xFFFFFFFFFFFFFFE0uLL));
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
      std::make_unique<enum gsl::byte [0],0>(&v65, 0x400uLL);
      v60[0] = 0;
      v61[0] = 0;
      v27 = TraceLogging::MetadataReader::TeiFromPayloadMSRC71868(v65, 0x400u, v60, a2, v61);
      if ( v27 == 122 )
      {
        v28 = v60[0];
        v29 = (const struct std::nothrow_t *)std::make_unique<enum gsl::byte [0],0>(&v77, v60[0]);
        std::unique_ptr<wchar_t [0]>::operator=((void **)&v65, v29);
        if ( v77 )
          operator delete(v77, v30);
        v26 = v28;
        v27 = TraceLogging::MetadataReader::TeiFromPayloadMSRC71868(v65, v28, v60, a2, v61);
      }
      if ( a5 )
        *a5 = 2;
      if ( v27 )
      {
        v32 = wil::details::in1diag3::Return_Win32(
                retaddr,
                296LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                (const char *)v27);
        if ( v65 )
          operator delete(v65, v31);
        result = v32;
      }
      else
      {
        v33 = v61[0];
        *((_QWORD *)a2 + 12) += v61[0];
        *((_WORD *)a2 + 43) -= v33;
        if ( a5 )
          *a5 = 3;
        v34 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v74, v65, v26);
        v35 = v34;
        if ( v34 >= 0 )
        {
          v37 = v65;
          v38 = 0LL;
          v65 = 0LL;
          v39 = *v75;
          *v75 = v37;
          if ( v39 )
          {
            operator delete(v39, (const struct std::nothrow_t *)v39);
            v38 = v65;
          }
          if ( v38 )
            operator delete(v38, (const struct std::nothrow_t *)v39);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x136,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)(unsigned int)v34);
          if ( v65 )
            operator delete(v65, v36);
          result = v35;
        }
      }
    }
    else
    {
      AcquireSRWLockShared(SRWLock + 16);
      v40 = SRWLock[27].Ptr;
      v41 = *std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::find(
               (__int64 *)&SRWLock[27],
               &v82,
               (char *)a2 + 24);
      v73 = v41;
      if ( SRWLock != (PSRWLOCK)-128LL )
      {
        ReleaseSRWLockShared(SRWLock + 16);
        v41 = v73;
      }
      if ( (PVOID)v41 == v40 )
      {
        if ( a5 )
          *a5 = 7;
        Provider = Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider(
                     SRWLock,
                     &v79,
                     (struct _GUID *)((char *)a2 + 24));
        v56 = Provider;
        if ( Provider >= 0 )
        {
          v57 = *((_WORD *)a2 + 2) & 0x20;
          if ( a5 )
            *a5 = 8;
          EventInformation = Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
                               (PublisherManifestResource **)v79,
                               v74,
                               (const struct _EVENT_DESCRIPTOR *)((char *)a2 + 40),
                               v57 != 0 ? 4 : 8);
          v59 = EventInformation;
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
            result = v59;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x179,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)(unsigned int)Provider);
          result = v56;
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
            v43 = Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::operator HINSTANCE__ *((__int64)SRWLock[21].Ptr);
            ProcAddress = GetProcAddress(v43, (LPCSTR)SRWLock[22].Ptr);
            SRWLock[23].Ptr = ProcAddress;
            LOBYTE(SRWLock[24].Ptr) = 1;
          }
          _InterlockedExchange64((volatile __int64 *)&SRWLock[5], (__int64)ProcAddress);
          if ( SRWLock != (PSRWLOCK)-128LL )
            ReleaseSRWLockExclusive(SRWLock + 16);
        }
        if ( ProcAddress )
        {
          std::make_unique<enum gsl::byte [0],0>(&v66, 0x400uLL);
          v64[0] = 1024;
          v44 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *, unsigned int *))ProcAddress)(
                  a2,
                  0LL,
                  0LL,
                  v66,
                  v64);
          if ( v44 == 122 )
          {
            v45 = (const struct std::nothrow_t *)std::make_unique<enum gsl::byte [0],0>(&v78, v64[0]);
            std::unique_ptr<wchar_t [0]>::operator=((void **)&v66, v45);
            if ( v78 )
              operator delete(v78, v46);
            v44 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *, unsigned int *))ProcAddress)(
                    a2,
                    0LL,
                    0LL,
                    v66,
                    v64);
          }
          if ( a5 )
            *a5 = 5;
          if ( v44 )
          {
            v48 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    360LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                    (const char *)v44);
            if ( v66 )
              operator delete(v66, v47);
            result = v48;
          }
          else
          {
            if ( a5 )
              *a5 = 6;
            v49 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v74, v66, v64[0]);
            v50 = v49;
            if ( v49 >= 0 )
            {
              v52 = v66;
              v53 = 0LL;
              v66 = 0LL;
              v54 = *v75;
              *v75 = v52;
              if ( v54 )
              {
                operator delete(v54, (const struct std::nothrow_t *)v54);
                v53 = v66;
              }
              if ( v53 )
                operator delete(v53, (const struct std::nothrow_t *)v54);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x16C,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                (const char *)(unsigned int)v49);
              if ( v66 )
                operator delete(v66, v51);
              result = v50;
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
    if ( v80 )
      *v80 = 9;
    return 2147942414LL;
  }
  return result;
}
