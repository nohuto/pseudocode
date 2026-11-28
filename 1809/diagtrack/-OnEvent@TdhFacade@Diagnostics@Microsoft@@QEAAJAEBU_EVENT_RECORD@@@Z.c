/*
 * XREFs of ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x18025D4A4
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801A85C4 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801B69F0 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180068180 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180072D48 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x180109EA0 (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 *     ?AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEB_W@Z @ 0x1801ED6C4 (-AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEB_W@Z.c)
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18025B4CC (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 *     ??$make_unique@$$BY0A@U_GUID@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@std@@@0@_K@Z @ 0x18025C3D8 (--$make_unique@$$BY0A@U_GUID@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$$BY0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TdhFacade::OnEvent(PSRWLOCK SRWLock, const struct _EVENT_RECORD *a2)
{
  _OWORD *v4; // r14
  BOOL IsEqualGUID; // eax
  _DWORD *v6; // rdi
  unsigned int v7; // eax
  __int64 result; // rax
  unsigned int v9; // r14d
  _OWORD *v10; // rdi
  signed int v11; // ebx
  const struct std::nothrow_t *i; // rdx
  unsigned int j; // ebx
  LPCWSTR *v14; // r8
  __int64 v15; // rdi
  LPCWSTR *v16; // rax
  PVOID Ptr; // rcx
  _DWORD *v18; // r10
  const WCHAR *v19; // rdx
  LPCGUID v20; // r8
  LPCGUID v21; // r9
  TraceLoggingHProvider v22; // r10
  const struct std::nothrow_t *v23; // rdx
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

  v39 = -2LL;
  v4 = (_OWORD *)((char *)a2 + 24);
  IsEqualGUID = InlineIsEqualGUID((const struct _GUID *)((char *)a2 + 24), &EventTraceGuid);
  try
  {
    if ( IsEqualGUID && *((_BYTE *)a2 + 45) == 67 )
    {
      v6 = (_DWORD *)*((_QWORD *)a2 + 12);
      v7 = *((unsigned __int16 *)a2 + 43);
      if ( v7 < 4 )
        return 2147942487LL;
      v9 = *v6;
      v10 = v6 + 1;
      v11 = v7 - 4;
      std::make_unique<_GUID [0],0>(&v36, v9);
      for ( i = 0LL; (unsigned int)i < v9; i = (const struct std::nothrow_t *)(unsigned int)((_DWORD)i + 1) )
      {
        if ( (unsigned __int64)v11 < 0x10 )
        {
          if ( v36 )
            operator delete(v36, i);
          return 2147942487LL;
        }
        *((_OWORD *)v36 + (unsigned int)i) = *v10++;
        v11 -= 16;
      }
      std::wstring::wstring((__int64)pwsz, v10, (unsigned __int64)v11 >> 1);
      for ( j = 0; j < v9; ++j )
      {
        v14 = pwsz;
        if ( v41 >= 8 )
          v14 = (LPCWSTR *)pwsz[0];
        v15 = 16LL * j;
        Microsoft::Diagnostics::EventMetadata::CLookupContext::AdviseProviderPath(
          SRWLock,
          (const struct _GUID *)((char *)v36 + v15),
          (const wchar_t *)v14);
        v16 = pwsz;
        if ( v41 >= 8 )
          v16 = (LPCWSTR *)pwsz[0];
        *(_QWORD *)&v37 = v16;
        *((LPCWSTR *)&v37 + 1) = pwsz[2];
        v38 = v37;
        Ptr = SRWLock[15].Ptr;
        if ( !Ptr )
          std::_Xbad_function_call();
        (*(void (__fastcall **)(PVOID, char *, __int128 *))(*(_QWORD *)Ptr + 16LL))(Ptr, (char *)v36 + v15, &v38);
      }
      v18 = SRWLock[7].Ptr;
      if ( v18 && *v18 > 4u && TlgKeywordOn((TraceLoggingHProvider)SRWLock[7].Ptr, 3uLL) )
      {
        v19 = (const WCHAR *)pwsz;
        if ( v41 >= 8 )
          v19 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v46, v19);
        TlgWrite(v22, &unk_1802BCCAE, v20, v21, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::_Tidy_deallocate((__int64)pwsz);
      if ( v36 )
        operator delete(v36, v23);
    }
    else if ( *((_WORD *)a2 + 20) == 0xFFFE
           && *((_WORD *)a2 + 23) == 0xFFFE
           && *((_BYTE *)a2 + 45) == 0xFE
           && *((_BYTE *)a2 + 42) == 1 )
    {
      v35[0] = 0;
      LODWORD(v36) = -2147418113;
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
          (__int64 ***)&SRWLock[27],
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
            TlgWrite(v27, &unk_1802BCC1F, v28, v29, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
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
            TlgWrite(v32, &unk_1802BCC6F, v33, v34, cData, (EVENT_DATA_DESCRIPTOR *)pwsz);
          }
        }
      }
    }
    result = 0LL;
  }
  catch ( std::bad_alloc )
  {
    return 2147942414LL;
  }
  return result;
}
