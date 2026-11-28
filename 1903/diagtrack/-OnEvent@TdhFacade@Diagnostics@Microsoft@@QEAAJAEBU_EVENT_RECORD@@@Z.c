/*
 * XREFs of ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x180285CAC
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801B6728 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801BED10 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180059590 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18005E6BC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x180108878 (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 *     ?AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEB_W@Z @ 0x1801F58F8 (-AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEB_W@Z.c)
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x180283DD0 (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 *     ??$make_unique@$$BY0A@U_GUID@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@std@@@0@_K@Z @ 0x180284CE0 (--$make_unique@$$BY0A@U_GUID@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$$BY0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TdhFacade::OnEvent(PSRWLOCK SRWLock, const struct _EVENT_RECORD *a2)
{
  _OWORD *v4; // r14
  BOOL IsEqualGUID; // eax
  _DWORD *v6; // rsi
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 result; // rax
  unsigned int v10; // r14d
  _OWORD *v11; // rsi
  unsigned int v12; // ebx
  unsigned int i; // edx
  unsigned int j; // ebx
  LPCWSTR *v15; // r8
  __int64 v16; // rsi
  LPCWSTR *v17; // rax
  PVOID Ptr; // rcx
  _DWORD *v19; // r10
  const WCHAR *v20; // rdx
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  TraceLoggingHProvider v23; // r10
  __int64 v24; // r8
  char v25; // bl
  const struct _TlgProvider_t *v26; // rcx
  const struct _TlgProvider_t *v27; // rcx
  const GUID *v28; // r8
  const GUID *v29; // r9
  const struct _TlgProvider_t *v30; // rcx
  UINT32 cData; // edx
  const struct _TlgProvider_t *v32; // rcx
  const GUID *v33; // r8
  const GUID *v34; // r9
  _BYTE v35[8]; // [rsp+30h] [rbp-D8h] BYREF
  void *v36; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v37; // [rsp+40h] [rbp-C8h]
  __int128 v38; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+60h] [rbp-A8h]
  LPCWSTR pwsz[3]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v41; // [rsp+80h] [rbp-88h]
  _OWORD *v42; // [rsp+88h] [rbp-80h]
  int v43; // [rsp+90h] [rbp-78h]
  int v44; // [rsp+94h] [rbp-74h]
  _BYTE pData[32]; // [rsp+A0h] [rbp-68h] BYREF
  _OWORD *v46; // [rsp+C0h] [rbp-48h] BYREF
  int v47; // [rsp+C8h] [rbp-40h]
  int v48; // [rsp+CCh] [rbp-3Ch]
  void **v49; // [rsp+D0h] [rbp-38h]
  int v50; // [rsp+D8h] [rbp-30h]
  int v51; // [rsp+DCh] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v39 = -2LL;
  v4 = (_OWORD *)((char *)a2 + 24);
  IsEqualGUID = InlineIsEqualGUID((const struct _GUID *)((char *)a2 + 24), &EventTraceGuid);
  try
  {
    if ( IsEqualGUID && *((_BYTE *)a2 + 45) == 67 )
    {
      v6 = (_DWORD *)*((_QWORD *)a2 + 12);
      v7 = *((unsigned __int16 *)a2 + 43);
      v8 = v7;
      if ( v7 < 4 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x48,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
          (const char *)0x80070057LL);
        return 2147942487LL;
      }
      v10 = *v6;
      v11 = v6 + 1;
      v12 = v7 - 4;
      if ( v8 - 4 < 16 * (unsigned __int64)v10 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x54,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
          (const char *)0x80070057LL);
        return 2147942487LL;
      }
      std::make_unique<_GUID [0],0>(&v36, v10);
      for ( i = 0; i < v10; ++i )
      {
        if ( v12 < 0x10 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)0x80070057LL);
          if ( v36 )
            operator delete(v36);
          return 2147942487LL;
        }
        *((_OWORD *)v36 + i) = *v11++;
        v12 -= 16;
      }
      std::wstring::wstring((__int64)pwsz, v11, ((unsigned __int64)(int)v12 >> 1) - 1);
      for ( j = 0; j < v10; ++j )
      {
        v15 = pwsz;
        if ( v41 >= 8 )
          v15 = (LPCWSTR *)pwsz[0];
        v16 = 16LL * j;
        Microsoft::Diagnostics::EventMetadata::CLookupContext::AdviseProviderPath(
          SRWLock,
          (const struct _GUID *)((char *)v36 + v16),
          (const wchar_t *)v15);
        v17 = pwsz;
        if ( v41 >= 8 )
          v17 = (LPCWSTR *)pwsz[0];
        *(_QWORD *)&v37 = v17;
        *((LPCWSTR *)&v37 + 1) = pwsz[2];
        v38 = v37;
        Ptr = SRWLock[15].Ptr;
        if ( !Ptr )
          std::_Xbad_function_call();
        (*(void (__fastcall **)(PVOID, char *, __int128 *))(*(_QWORD *)Ptr + 16LL))(Ptr, (char *)v36 + v16, &v38);
      }
      v19 = SRWLock[7].Ptr;
      if ( v19 && *v19 > 4u && TlgKeywordOn((TraceLoggingHProvider)SRWLock[7].Ptr, 3uLL) )
      {
        v20 = (const WCHAR *)pwsz;
        if ( v41 >= 8 )
          v20 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v46, v20);
        TlgWrite(v23, &unk_1802E5578, v21, v22, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::_Tidy_deallocate((__int64)pwsz);
      if ( v36 )
        operator delete(v36);
    }
    else if ( *((_WORD *)a2 + 20) == 0xFFFE
           && *((_WORD *)a2 + 23) == 0xFFFE
           && *((_BYTE *)a2 + 45) == 0xFE
           && *((_BYTE *)a2 + 42) == 1 )
    {
      v35[0] = 0;
      AcquireSRWLockExclusive(SRWLock + 16);
      *(_QWORD *)&v37 = SRWLock + 16;
      LODWORD(v36) = Microsoft::Windows::Performance::CEventSourceHandler::OnEvent<Performance::DelayLoad::CFakeSRWLock>(
                       &SRWLock[25].Ptr,
                       (__int64)a2,
                       *((_QWORD *)a2 + 12),
                       *((unsigned __int16 *)a2 + 43),
                       v35,
                       (__int64)&SRWLock[17]);
      v25 = v35[0];
      if ( v35[0] )
        std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
          (__int64 **)&SRWLock[27],
          (__int64)&v38,
          v24,
          v4);
      if ( SRWLock != (PSRWLOCK)-128LL )
        ReleaseSRWLockExclusive(SRWLock + 16);
      if ( (int)v36 < 0 )
      {
        v26 = (const struct _TlgProvider_t *)SRWLock[7].Ptr;
        if ( v26 )
        {
          if ( *(_DWORD *)v26 > 2u && TlgKeywordOn(v26, 3uLL) )
          {
            v46 = v4;
            v47 = 16;
            v48 = 0;
            v49 = &v36;
            v50 = 4;
            v51 = 0;
            TlgWrite(v27, &unk_1802E55F8, v28, v29, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
      if ( v25 )
      {
        v30 = (const struct _TlgProvider_t *)SRWLock[7].Ptr;
        if ( v30 )
        {
          if ( *(_DWORD *)v30 > 4u && TlgKeywordOn(v30, 3uLL) )
          {
            v42 = v4;
            v43 = 16;
            v44 = 0;
            TlgWrite(v32, &unk_1802E55B9, v33, v34, cData, (EVENT_DATA_DESCRIPTOR *)pwsz);
          }
        }
      }
    }
    result = 0LL;
  }
  catch ( std::bad_alloc )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  return result;
}
