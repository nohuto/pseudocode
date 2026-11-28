/*
 * XREFs of ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x1800504C0
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18004F710 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x18022A37C (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@33@Z @ 0x18000E1B0 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByRef@$0BA@@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPE.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180022970 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18004C8A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18004D064 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x18004E0E0 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x18004E44C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z @ 0x18009C020 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@P.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800DB300 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800E39BC (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 *     ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z @ 0x1800E4450 (-FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18011150C (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 *     ?UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z @ 0x1801116C0 (-UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z.c)
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x180111984 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x180121F3C (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 *     ??4?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18012DF64 (--4-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18013E378 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z @ 0x18014ABD0 (-_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x180161CD8 (--_U@YAPEAX_K@Z.c)
 *     ??B?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1802A20D8 (--B-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHIN.c)
 *     memcmp_0 @ 0x1802A750B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::TdhFacade::GetEventInformation(
        PSRWLOCK SRWLock,
        struct _EVENT_RECORD *a2,
        struct Performance::TdhTools::CEventInformation *a3,
        struct std::nothrow_t *a4,
        _DWORD *a5)
{
  struct _TRACE_EVENT_INFO *v8; // rbx
  ULONGLONG v9; // rsi
  unsigned int v10; // r15d
  unsigned int v11; // r12d
  struct _TRACE_EVENT_INFO *v12; // rax
  struct _TRACE_EVENT_INFO *v13; // rsi
  unsigned int v14; // eax
  unsigned __int16 v15; // cx
  int v16; // eax
  unsigned int v17; // ebx
  struct std::nothrow_t *v18; // rdx
  void *v19; // rcx
  __int64 result; // rax
  unsigned int v21; // r12d
  struct _TRACE_EVENT_INFO *v22; // rax
  const struct std::nothrow_t *v23; // rdx
  struct _TRACE_EVENT_INFO *v24; // r15
  unsigned __int16 i; // dx
  struct _GUID *v26; // rax
  struct _GUID *v27; // r15
  struct _GUID *v28; // r15
  struct _GUID *v29; // rax
  RTL_SRWLOCK *v30; // rcx
  int Provider; // eax
  unsigned int v32; // ebx
  __int16 v33; // ax
  unsigned int v34; // r9d
  int EventInformation; // eax
  unsigned int v36; // ebx
  struct _GUID *v37; // rax
  unsigned int v38; // edx
  unsigned __int64 v39; // r8
  unsigned int v40; // eax
  _BYTE *v41; // r8
  __int64 v42; // r15
  PSRWLOCK v43; // rax
  _QWORD *v44; // rax
  _QWORD *v45; // rax
  _QWORD *v46; // rax
  PVOID ProcAddress; // rsi
  const CHAR *v48; // rsi
  HMODULE v49; // rax
  unsigned int v50; // eax
  __int64 v51; // rax
  const struct std::nothrow_t *v52; // rdx
  const struct std::nothrow_t *v53; // rdx
  unsigned int v54; // ebx
  int v55; // eax
  unsigned int v56; // edi
  const struct std::nothrow_t *v57; // rdx
  struct _TRACE_EVENT_INFO *v58; // rax
  struct std::nothrow_t *v59; // rdx
  void *v60; // rcx
  const struct std::nothrow_t *v61; // rdx
  unsigned int v62; // ebx
  const struct std::nothrow_t *v63; // rdx
  int v64; // [rsp+20h] [rbp-178h]
  int v65; // [rsp+20h] [rbp-178h]
  unsigned int v66; // [rsp+20h] [rbp-178h]
  unsigned __int16 v67[2]; // [rsp+40h] [rbp-158h] BYREF
  int v68; // [rsp+44h] [rbp-154h]
  struct _GUID *v69; // [rsp+48h] [rbp-150h]
  unsigned int v70[2]; // [rsp+50h] [rbp-148h] BYREF
  struct _TRACE_EVENT_INFO *v71; // [rsp+58h] [rbp-140h] BYREF
  unsigned int Ptr_high; // [rsp+60h] [rbp-138h] BYREF
  PSRWLOCK v73; // [rsp+68h] [rbp-130h] BYREF
  int Ptr; // [rsp+70h] [rbp-128h] BYREF
  int v75; // [rsp+74h] [rbp-124h] BYREF
  unsigned int Data1; // [rsp+78h] [rbp-120h] BYREF
  unsigned int v77; // [rsp+7Ch] [rbp-11Ch] BYREF
  struct _GUID *v78; // [rsp+80h] [rbp-118h]
  __int128 v79; // [rsp+88h] [rbp-110h]
  Performance::TdhTools::CEventInformation *v80; // [rsp+98h] [rbp-100h]
  struct std::nothrow_t *v81; // [rsp+A0h] [rbp-F8h]
  ULONGLONG UnbiasedTime; // [rsp+A8h] [rbp-F0h] BYREF
  struct _GUID *v83; // [rsp+B0h] [rbp-E8h] BYREF
  void *v84; // [rsp+B8h] [rbp-E0h] BYREF
  Microsoft::Diagnostics::EventMetadata::CProvider *v85; // [rsp+C0h] [rbp-D8h] BYREF
  struct _TRACE_EVENT_INFO *v86; // [rsp+C8h] [rbp-D0h]
  _DWORD *v87; // [rsp+D0h] [rbp-C8h]
  char *Src[2]; // [rsp+D8h] [rbp-C0h] BYREF
  __m128i si128; // [rsp+E8h] [rbp-B0h]
  _QWORD v90[4]; // [rsp+F8h] [rbp-A0h] BYREF
  _BYTE v91[32]; // [rsp+118h] [rbp-80h] BYREF
  _BYTE v92[32]; // [rsp+138h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v81 = a4;
  v80 = a3;
  v87 = a5;
  v8 = 0LL;
  if ( a5 )
    *a5 = 0;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  try
  {
    v9 = UnbiasedTime >> 20;
    Ptr = (int)SRWLock[6].Ptr;
    v10 = (UnbiasedTime >> 20) - Ptr;
    if ( v10 < 0x6B4 )
      goto LABEL_5;
    v65 = 0;
    if ( !(unsigned int)std::_Atomic_compare_exchange_strong_4(&SRWLock[6], &Ptr, (unsigned int)v9, 0LL) )
      goto LABEL_5;
    v78 = 0LL;
    v79 = 0LL;
    if ( (int)Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(SRWLock) >= 0 )
    {
      v37 = v78;
      v69 = v78;
      v73 = (PSRWLOCK)v79;
      if ( v78 == (struct _GUID *)v79 )
        goto LABEL_67;
      v38 = 2 * v10;
      v68 = 2 * v10;
      do
      {
        v39 = *(_QWORD *)v37[1].Data4;
        Ptr_high = v9 - (v39 >> 20);
        if ( Ptr_high > v38 )
        {
          v40 = Microsoft::Diagnostics::EventMetadata::CLookupContext::UnloadProvider(SRWLock, v69, v39);
          v41 = SRWLock[7].Ptr;
          if ( v41 && *(_DWORD *)v41 > 4u && (v41[16] & 3) != 0 && (*((_QWORD *)v41 + 3) & 3LL) == *((_QWORD *)v41 + 3) )
          {
            v75 = 105 * Ptr_high;
            Data1 = v69[1].Data1;
            v83 = v69;
            v77 = v40;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (__int64)v41,
              byte_18033378A,
              (__int64)v41,
              v40,
              (__int64)&v77,
              (__int64 *)&v83,
              (__int64)&Data1,
              (__int64)&v75);
          }
          v38 = v68;
        }
        v37 = v69 + 2;
        v69 = v37;
      }
      while ( v37 != (struct _GUID *)v73 );
      Ptr_high = HIDWORD(SRWLock[6].Ptr);
      if ( (unsigned int)v9 - Ptr_high >= 0x10C20 )
      {
        v65 = 0;
        if ( (unsigned int)std::_Atomic_compare_exchange_strong_4(
                             (char *)&SRWLock[6].Ptr + 4,
                             &Ptr_high,
                             (unsigned int)v9,
                             0LL) )
        {
          v68 = 0;
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(Src[0]) = 0;
          std::wstring::reserve(Src, 75 * ((__int64)(v79 - (_QWORD)v78) >> 5));
          v42 = (__int64)v78;
          v43 = (PSRWLOCK)v79;
          v73 = (PSRWLOCK)v79;
          while ( (PSRWLOCK)v42 != v43 )
          {
            LODWORD(v69) = 105 * (v9 - (*(_QWORD *)(v42 + 24) >> 20));
            std::wstring::append(Src, L"[");
            v44 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v90, v42, 1u);
            std::wstring::append(Src, v44);
            std::wstring::_Tidy_deallocate(v90);
            std::wstring::append(Src, L",");
            v45 = std::to_wstring(v91, *(unsigned int *)(v42 + 16));
            std::wstring::append(Src, v45);
            std::wstring::_Tidy_deallocate(v91);
            std::wstring::append(Src, L",");
            v46 = std::to_wstring(v92, (unsigned int)v69);
            std::wstring::append(Src, v46);
            std::wstring::_Tidy_deallocate(v92);
            std::wstring::append(Src, L"] ");
            v68 += *(_DWORD *)(v42 + 16);
            v42 += 32LL;
            v43 = v73;
          }
          std::wstring::_Tidy_deallocate(Src);
        }
      }
    }
    v37 = v78;
LABEL_67:
    if ( v37 )
      std::_Deallocate<16,0>(v37, (*((_QWORD *)&v79 + 1) - (_QWORD)v37) & 0xFFFFFFFFFFFFFFE0uLL);
LABEL_5:
    if ( *((_DWORD *)a2 + 6) == 1761466624
      && *((_DWORD *)a2 + 7) == *(_DWORD *)&EventTraceGuid.Data2
      && *((_DWORD *)a2 + 8) == *(_DWORD *)EventTraceGuid.Data4
      && *((_DWORD *)a2 + 9) == *(_DWORD *)&EventTraceGuid.Data4[4]
      && *((_BYTE *)a2 + 45) == 67 )
    {
      if ( a5 )
        *a5 = 1;
      result = 2147500036LL;
    }
    else if ( *((_BYTE *)a2 + 43) == 11 )
    {
LABEL_10:
      v11 = 1024;
      v12 = (struct _TRACE_EVENT_INFO *)operator new[](0x400uLL);
      v13 = v12;
      if ( v12 )
        memset_0(v12, 0, 0x400uLL);
      else
        v13 = 0LL;
      v86 = v13;
      v70[1] = 0;
      v67[0] = 0;
      v14 = TraceLogging::MetadataReader::TeiFromPayload(v13, 0x400u, &v70[1], a2, v67);
      if ( v14 == 122 )
      {
        v21 = v70[1];
        v22 = (struct _TRACE_EVENT_INFO *)operator new[](v70[1]);
        v24 = v22;
        if ( v22 )
          memset_0(v22, 0, v21);
        else
          v24 = 0LL;
        v86 = v24;
        if ( v13 )
          operator delete(v13, v23);
        v11 = v70[1];
        v14 = TraceLogging::MetadataReader::TeiFromPayload(v24, v70[1], &v70[1], a2, v67);
        v13 = v24;
      }
      if ( a5 )
        *a5 = 2;
      if ( v14 )
      {
        v62 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x12F,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                (const char *)v14,
                v66);
        if ( v13 )
          operator delete(v13, v61);
        result = v62;
      }
      else
      {
        v15 = v67[0];
        *((_QWORD *)a2 + 12) += v67[0];
        *((_WORD *)a2 + 43) -= v15;
        if ( a5 )
          *a5 = 3;
        v16 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v80, v13, v11);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x13D,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)(unsigned int)v16,
            v66);
          if ( v13 )
            operator delete(v13, v63);
          result = v17;
        }
        else
        {
          v18 = v81;
          v19 = *(void **)v81;
          *(_QWORD *)v81 = v13;
          if ( v19 )
            operator delete(v19, v18);
          result = 0LL;
        }
      }
    }
    else
    {
      for ( i = 0; i < *((_WORD *)a2 + 42); ++i )
      {
        if ( *(_WORD *)(*((_QWORD *)a2 + 11) + 16LL * i + 2) == 11 )
          goto LABEL_10;
      }
      AcquireSRWLockShared(SRWLock + 16);
      v26 = (struct _GUID *)SRWLock[27].Ptr;
      v69 = v26;
      v27 = *(struct _GUID **)v26->Data4;
      if ( v27[1].Data4[1] )
      {
        v28 = v26;
      }
      else
      {
        do
        {
          if ( memcmp_0(&v27[1].Data4[4], (char *)a2 + 24, 0x10uLL) >= 0 )
          {
            v69 = v27;
            v27 = *(struct _GUID **)&v27->Data1;
          }
          else
          {
            v27 = *(struct _GUID **)&v27[1].Data1;
          }
        }
        while ( !v27[1].Data4[1] );
        v28 = (struct _GUID *)SRWLock[27].Ptr;
        v26 = v69;
      }
      if ( v26 == v28 || memcmp_0((char *)a2 + 24, &v26[1].Data4[4], 0x10uLL) < 0 )
      {
        v29 = v28;
        v69 = v28;
      }
      else
      {
        v29 = v69;
      }
      v30 = SRWLock + 16;
      if ( SRWLock != (PSRWLOCK)-128LL )
      {
        ReleaseSRWLockShared(v30);
        v29 = v69;
        v30 = SRWLock + 16;
      }
      if ( v29 == v28 )
      {
        if ( a5 )
          *a5 = 7;
        Provider = Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider(
                     SRWLock,
                     &v85,
                     (const struct _GUID *)((char *)a2 + 24));
        v32 = Provider;
        if ( Provider < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x180,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)(unsigned int)Provider,
            v65);
          result = v32;
        }
        else
        {
          v33 = *((_WORD *)a2 + 2) & 0x20;
          if ( a5 )
            *a5 = 8;
          v34 = 4;
          if ( !v33 )
            v34 = 8;
          EventInformation = Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
                               v85,
                               a3,
                               (const struct _EVENT_DESCRIPTOR *)((char *)a2 + 40),
                               v34);
          v36 = EventInformation;
          if ( EventInformation >= 0 )
          {
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x185,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
              (const char *)(unsigned int)EventInformation,
              v65);
            result = v36;
          }
        }
      }
      else
      {
        ProcAddress = SRWLock[5].Ptr;
        if ( ProcAddress == (PVOID)-1LL )
        {
          AcquireSRWLockExclusive(v30);
          v73 = SRWLock + 16;
          if ( LOBYTE(SRWLock[24].Ptr) )
          {
            ProcAddress = SRWLock[23].Ptr;
          }
          else
          {
            v48 = (const CHAR *)SRWLock[22].Ptr;
            v49 = (HMODULE)Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::operator HINSTANCE__ *(SRWLock[21].Ptr);
            ProcAddress = GetProcAddress(v49, v48);
            SRWLock[23].Ptr = ProcAddress;
            LOBYTE(SRWLock[24].Ptr) = 1;
          }
          _InterlockedExchange64((volatile __int64 *)&SRWLock[5], (__int64)ProcAddress);
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v73);
        }
        if ( ProcAddress )
        {
          std::make_unique<enum gsl::byte [0],0>(&v71, 1024LL);
          v70[0] = 1024;
          v50 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *))ProcAddress)(
                  a2,
                  0LL,
                  0LL,
                  v71);
          if ( v50 == 122 )
          {
            v51 = std::make_unique<enum gsl::byte [0],0>(&v84, v70[0]);
            std::unique_ptr<enum gsl::byte [0]>::operator=(&v71, v51);
            if ( v84 )
              operator delete(v84, v52);
            v50 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *))ProcAddress)(
                    a2,
                    0LL,
                    0LL,
                    v71);
          }
          if ( a5 )
            *a5 = 5;
          if ( v50 )
          {
            v54 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x16F,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                    (const char *)v50,
                    (unsigned int)v70);
            if ( v71 )
              operator delete(v71, v53);
            result = v54;
          }
          else
          {
            if ( a5 )
              *a5 = 6;
            v55 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v80, v71, v70[0]);
            v56 = v55;
            if ( v55 >= 0 )
            {
              v58 = v71;
              v71 = 0LL;
              v59 = v81;
              v60 = *(void **)v81;
              *(_QWORD *)v81 = v58;
              if ( v60 )
              {
                operator delete(v60, v59);
                v8 = v71;
              }
              if ( v8 )
                operator delete(v8, v59);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x173,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                (const char *)(unsigned int)v55,
                (int)v70);
              if ( v71 )
                operator delete(v71, v57);
              result = v56;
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
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)0x80070490LL,
            v65);
          result = 2147943568LL;
        }
      }
    }
  }
  catch ( std::bad_alloc )
  {
    if ( v87 )
      *v87 = 9;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
      (const char *)0x8007000ELL,
      v64);
    return 2147942414LL;
  }
  return result;
}
