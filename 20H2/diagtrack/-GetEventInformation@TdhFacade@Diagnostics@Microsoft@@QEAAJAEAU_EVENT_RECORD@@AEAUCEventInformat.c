/*
 * XREFs of ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x180051580
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x180029460 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x18022B0AC (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@33@Z @ 0x18000DC98 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByRef@$0BA@@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPE.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18002D118 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18002DB34 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x18002E1C0 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x18002EBC8 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x180051F50 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 *     ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z @ 0x1800529E0 (-FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z.c)
 *     ?TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z @ 0x180052E90 (-TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_.c)
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x180052EF4 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180064F60 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800D7280 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180101094 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 *     ?UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z @ 0x180101248 (-UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x180112208 (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 *     ??4?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180126EB4 (--4-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801385A8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z @ 0x180143468 (-_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x1801592D8 (--_U@YAPEAX_K@Z.c)
 *     ??B?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1802A34A8 (--B-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHIN.c)
 *     memcmp_0 @ 0x1802A899B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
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
  __int64 v42; // r8
  __int64 v43; // r9
  struct _GUID *v44; // r15
  PSRWLOCK v45; // rax
  __int64 v46; // r8
  _QWORD *v47; // rax
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // r8
  __int64 v51; // r9
  _QWORD *v52; // rax
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // r8
  __int64 v56; // r9
  _QWORD *v57; // rax
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // r8
  __int64 v61; // r9
  PVOID ProcAddress; // rsi
  const CHAR *v63; // rsi
  HMODULE v64; // rax
  unsigned int v65; // eax
  __int64 v66; // rax
  const struct std::nothrow_t *v67; // rdx
  const struct std::nothrow_t *v68; // rdx
  unsigned int v69; // ebx
  int v70; // eax
  unsigned int v71; // edi
  const struct std::nothrow_t *v72; // rdx
  struct _TRACE_EVENT_INFO *v73; // rax
  struct std::nothrow_t *v74; // rdx
  void *v75; // rcx
  const struct std::nothrow_t *v76; // rdx
  unsigned int v77; // ebx
  const struct std::nothrow_t *v78; // rdx
  int v79; // [rsp+20h] [rbp-178h]
  int v80; // [rsp+20h] [rbp-178h]
  unsigned int v81; // [rsp+20h] [rbp-178h]
  unsigned __int16 v82[2]; // [rsp+40h] [rbp-158h] BYREF
  int v83; // [rsp+44h] [rbp-154h]
  struct _GUID *v84; // [rsp+48h] [rbp-150h]
  unsigned int v85[2]; // [rsp+50h] [rbp-148h] BYREF
  struct _TRACE_EVENT_INFO *v86; // [rsp+58h] [rbp-140h] BYREF
  unsigned int Ptr_high; // [rsp+60h] [rbp-138h] BYREF
  PSRWLOCK v88; // [rsp+68h] [rbp-130h] BYREF
  int Ptr; // [rsp+70h] [rbp-128h] BYREF
  int v90; // [rsp+74h] [rbp-124h] BYREF
  unsigned int Data1; // [rsp+78h] [rbp-120h] BYREF
  unsigned int v92; // [rsp+7Ch] [rbp-11Ch] BYREF
  struct _GUID *v93; // [rsp+80h] [rbp-118h]
  __int128 v94; // [rsp+88h] [rbp-110h]
  Performance::TdhTools::CEventInformation *v95; // [rsp+98h] [rbp-100h]
  struct std::nothrow_t *v96; // [rsp+A0h] [rbp-F8h]
  ULONGLONG UnbiasedTime; // [rsp+A8h] [rbp-F0h] BYREF
  struct _GUID *v98; // [rsp+B0h] [rbp-E8h] BYREF
  void *v99; // [rsp+B8h] [rbp-E0h] BYREF
  Microsoft::Diagnostics::EventMetadata::CProvider *v100; // [rsp+C0h] [rbp-D8h] BYREF
  struct _TRACE_EVENT_INFO *v101; // [rsp+C8h] [rbp-D0h]
  _DWORD *v102; // [rsp+D0h] [rbp-C8h]
  char *Src[2]; // [rsp+D8h] [rbp-C0h] BYREF
  __m128i si128; // [rsp+E8h] [rbp-B0h]
  char *v105[4]; // [rsp+F8h] [rbp-A0h] BYREF
  char *v106[4]; // [rsp+118h] [rbp-80h] BYREF
  char *v107[4]; // [rsp+138h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v96 = a4;
  v95 = a3;
  v102 = a5;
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
    v80 = 0;
    if ( !(unsigned int)std::_Atomic_compare_exchange_strong_4(&SRWLock[6], &Ptr, (unsigned int)v9, 0LL) )
      goto LABEL_5;
    v93 = 0LL;
    v94 = 0LL;
    if ( (int)Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(SRWLock) >= 0 )
    {
      v37 = v93;
      v84 = v93;
      v88 = (PSRWLOCK)v94;
      if ( v93 == (struct _GUID *)v94 )
        goto LABEL_67;
      v38 = 2 * v10;
      v83 = 2 * v10;
      do
      {
        v39 = *(_QWORD *)v37[1].Data4;
        Ptr_high = v9 - (v39 >> 20);
        if ( Ptr_high > v38 )
        {
          v40 = Microsoft::Diagnostics::EventMetadata::CLookupContext::UnloadProvider(SRWLock, v84, v39);
          v41 = SRWLock[7].Ptr;
          if ( v41 && *(_DWORD *)v41 > 4u && (v41[16] & 3) != 0 && (*((_QWORD *)v41 + 3) & 3LL) == *((_QWORD *)v41 + 3) )
          {
            v90 = 105 * Ptr_high;
            Data1 = v84[1].Data1;
            v98 = v84;
            v92 = v40;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (__int64)v41,
              byte_180336150,
              (__int64)v41,
              v40,
              (__int64)&v92,
              (__int64 *)&v98,
              (__int64)&Data1,
              (__int64)&v90);
          }
          v38 = v83;
        }
        v37 = v84 + 2;
        v84 = v37;
      }
      while ( v37 != (struct _GUID *)v88 );
      Ptr_high = HIDWORD(SRWLock[6].Ptr);
      if ( (unsigned int)v9 - Ptr_high >= 0x10C20 )
      {
        v80 = 0;
        if ( (unsigned int)std::_Atomic_compare_exchange_strong_4(
                             (char *)&SRWLock[6].Ptr + 4,
                             &Ptr_high,
                             (unsigned int)v9,
                             0LL) )
        {
          v83 = 0;
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(Src[0]) = 0;
          std::wstring::reserve(Src, 75 * ((__int64)(v94 - (_QWORD)v93) >> 5));
          v44 = v93;
          v45 = (PSRWLOCK)v94;
          v88 = (PSRWLOCK)v94;
          while ( v44 != (struct _GUID *)v45 )
          {
            LODWORD(v84) = 105 * (v9 - (*(_QWORD *)v44[1].Data4 >> 20));
            std::wstring::append(Src, L"[", v42, v43);
            LOBYTE(v46) = 1;
            v47 = (_QWORD *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v105, v44, v46);
            std::wstring::append(Src, v47, v48, v49);
            std::wstring::_Tidy_deallocate(v105);
            std::wstring::append(Src, L",", v50, v51);
            v52 = std::to_wstring(v106, v44[1].Data1);
            std::wstring::append(Src, v52, v53, v54);
            std::wstring::_Tidy_deallocate(v106);
            std::wstring::append(Src, L",", v55, v56);
            v57 = std::to_wstring(v107, (unsigned int)v84);
            std::wstring::append(Src, v57, v58, v59);
            std::wstring::_Tidy_deallocate(v107);
            std::wstring::append(Src, L"] ", v60, v61);
            v83 += v44[1].Data1;
            v44 += 2;
            v45 = v88;
          }
          std::wstring::_Tidy_deallocate(Src);
        }
      }
    }
    v37 = v93;
LABEL_67:
    if ( v37 )
      std::_Deallocate<16,0>(v37, (*((_QWORD *)&v94 + 1) - (_QWORD)v37) & 0xFFFFFFFFFFFFFFE0uLL);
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
      v101 = v13;
      v85[1] = 0;
      v82[0] = 0;
      v14 = TraceLogging::MetadataReader::TeiFromPayloadMSRC71868(v13, 0x400u, &v85[1], a2, v82);
      if ( v14 == 122 )
      {
        v21 = v85[1];
        v22 = (struct _TRACE_EVENT_INFO *)operator new[](v85[1]);
        v24 = v22;
        if ( v22 )
          memset_0(v22, 0, v21);
        else
          v24 = 0LL;
        v101 = v24;
        if ( v13 )
          operator delete(v13, v23);
        v11 = v85[1];
        v14 = TraceLogging::MetadataReader::TeiFromPayloadMSRC71868(v24, v85[1], &v85[1], a2, v82);
        v13 = v24;
      }
      if ( a5 )
        *a5 = 2;
      if ( v14 )
      {
        v77 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x12F,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                (const char *)v14,
                v81);
        if ( v13 )
          operator delete(v13, v76);
        result = v77;
      }
      else
      {
        v15 = v82[0];
        *((_QWORD *)a2 + 12) += v82[0];
        *((_WORD *)a2 + 43) -= v15;
        if ( a5 )
          *a5 = 3;
        v16 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v95, v13, v11);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x13D,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)(unsigned int)v16,
            v81);
          if ( v13 )
            operator delete(v13, v78);
          result = v17;
        }
        else
        {
          v18 = v96;
          v19 = *(void **)v96;
          *(_QWORD *)v96 = v13;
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
      v84 = v26;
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
            v84 = v27;
            v27 = *(struct _GUID **)&v27->Data1;
          }
          else
          {
            v27 = *(struct _GUID **)&v27[1].Data1;
          }
        }
        while ( !v27[1].Data4[1] );
        v28 = (struct _GUID *)SRWLock[27].Ptr;
        v26 = v84;
      }
      if ( v26 == v28 || memcmp_0((char *)a2 + 24, &v26[1].Data4[4], 0x10uLL) < 0 )
      {
        v29 = v28;
        v84 = v28;
      }
      else
      {
        v29 = v84;
      }
      v30 = SRWLock + 16;
      if ( SRWLock != (PSRWLOCK)-128LL )
      {
        ReleaseSRWLockShared(v30);
        v29 = v84;
        v30 = SRWLock + 16;
      }
      if ( v29 == v28 )
      {
        if ( a5 )
          *a5 = 7;
        Provider = Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider(
                     SRWLock,
                     &v100,
                     (const struct _GUID *)((char *)a2 + 24));
        v32 = Provider;
        if ( Provider < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x180,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)(unsigned int)Provider,
            v80);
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
                               v100,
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
              v80);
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
          v88 = SRWLock + 16;
          if ( LOBYTE(SRWLock[24].Ptr) )
          {
            ProcAddress = SRWLock[23].Ptr;
          }
          else
          {
            v63 = (const CHAR *)SRWLock[22].Ptr;
            v64 = (HMODULE)Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::operator HINSTANCE__ *(SRWLock[21].Ptr);
            ProcAddress = GetProcAddress(v64, v63);
            SRWLock[23].Ptr = ProcAddress;
            LOBYTE(SRWLock[24].Ptr) = 1;
          }
          _InterlockedExchange64((volatile __int64 *)&SRWLock[5], (__int64)ProcAddress);
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v88);
        }
        if ( ProcAddress )
        {
          std::make_unique<enum gsl::byte [0],0>(&v86, 1024LL);
          v85[0] = 1024;
          v65 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *))ProcAddress)(
                  a2,
                  0LL,
                  0LL,
                  v86);
          if ( v65 == 122 )
          {
            v66 = std::make_unique<enum gsl::byte [0],0>(&v99, v85[0]);
            std::unique_ptr<enum gsl::byte [0]>::operator=(&v86, v66);
            if ( v99 )
              operator delete(v99, v67);
            v65 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *))ProcAddress)(
                    a2,
                    0LL,
                    0LL,
                    v86);
          }
          if ( a5 )
            *a5 = 5;
          if ( v65 )
          {
            v69 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x16F,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                    (const char *)v65,
                    (unsigned int)v85);
            if ( v86 )
              operator delete(v86, v68);
            result = v69;
          }
          else
          {
            if ( a5 )
              *a5 = 6;
            v70 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v95, v86, v85[0]);
            v71 = v70;
            if ( v70 >= 0 )
            {
              v73 = v86;
              v86 = 0LL;
              v74 = v96;
              v75 = *(void **)v96;
              *(_QWORD *)v96 = v73;
              if ( v75 )
              {
                operator delete(v75, v74);
                v8 = v86;
              }
              if ( v8 )
                operator delete(v8, v74);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x173,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                (const char *)(unsigned int)v70,
                (int)v85);
              if ( v86 )
                operator delete(v86, v72);
              result = v71;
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
            v80);
          result = 2147943568LL;
        }
      }
    }
  }
  catch ( std::bad_alloc )
  {
    if ( v102 )
      *v102 = 9;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
      (const char *)0x8007000ELL,
      v79);
    return 2147942414LL;
  }
  return result;
}
