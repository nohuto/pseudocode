/*
 * XREFs of ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z @ 0x1801F2604
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180156ABC (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x180163AD8 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x1800625AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180087C14 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x1800DFF24 (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 *     ?AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEBG@Z @ 0x180192280 (-AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEBG@Z.c)
 *     ??$make_unique@$$BY0A@U_GUID@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@std@@@0@_K@Z @ 0x1801DD934 (--$make_unique@$$BY0A@U_GUID@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$$BY0.c)
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1801F0690 (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TdhFacade::OnEvent(PSRWLOCK SRWLock, const struct _EVENT_RECORD *a2)
{
  char *v4; // r14
  _DWORD *v5; // rdi
  unsigned int v6; // eax
  unsigned int v8; // r14d
  _OWORD *v9; // rdi
  signed int v10; // ebx
  unsigned int i; // edx
  unsigned int j; // ebx
  LPCWSTR *v13; // r8
  __int64 v14; // rdi
  LPCWSTR *v15; // rdx
  PVOID Ptr; // rcx
  _BYTE *v17; // r10
  const WCHAR *v18; // rdx
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  TraceLoggingHProvider v21; // r10
  const GUID *v22; // r8
  const GUID *v23; // r9
  char v24; // bl
  const struct _TlgProvider_t *v25; // rcx
  const struct _TlgProvider_t *v26; // rcx
  _BYTE v27[8]; // [rsp+30h] [rbp-A8h] BYREF
  void *Block[3]; // [rsp+38h] [rbp-A0h] BYREF
  LPCWSTR pwsz[3]; // [rsp+50h] [rbp-88h] BYREF
  unsigned __int64 v30; // [rsp+68h] [rbp-70h]
  char pData[32]; // [rsp+70h] [rbp-68h] BYREF
  char *v32; // [rsp+90h] [rbp-48h] BYREF
  int v33; // [rsp+98h] [rbp-40h]
  int v34; // [rsp+9Ch] [rbp-3Ch]
  void **v35; // [rsp+A0h] [rbp-38h]
  int v36; // [rsp+A8h] [rbp-30h]
  int v37; // [rsp+ACh] [rbp-2Ch]

  Block[1] = (void *)-2LL;
  v4 = (char *)a2 + 24;
  if ( InlineIsEqualGUID((const struct _GUID *)((char *)a2 + 24), &EventTraceGuid) && *((_BYTE *)a2 + 45) == 67 )
  {
    v5 = (_DWORD *)*((_QWORD *)a2 + 12);
    v6 = *((unsigned __int16 *)a2 + 43);
    if ( v6 < 4 )
      return 2147942487LL;
    v8 = *v5;
    v9 = v5 + 1;
    v10 = v6 - 4;
    std::make_unique<_GUID [0],0>(Block, v8);
    for ( i = 0; i < v8; ++i )
    {
      if ( (unsigned __int64)v10 < 0x10 )
      {
        if ( Block[0] )
          operator delete(Block[0]);
        return 2147942487LL;
      }
      *((_OWORD *)Block[0] + i) = *v9++;
      v10 -= 16;
    }
    std::wstring::wstring((__int64)pwsz, v9, (unsigned __int64)v10 >> 1);
    for ( j = 0; j < v8; ++j )
    {
      v13 = pwsz;
      if ( v30 >= 8 )
        v13 = (LPCWSTR *)pwsz[0];
      v14 = 16LL * j;
      Microsoft::Diagnostics::EventMetadata::CLookupContext::AdviseProviderPath(
        SRWLock,
        (const struct _GUID *)((char *)Block[0] + v14),
        (const unsigned __int16 *)v13);
      v15 = pwsz;
      if ( v30 >= 8 )
        v15 = (LPCWSTR *)pwsz[0];
      std::wstring::wstring(pData, v15);
      Ptr = SRWLock[15].Ptr;
      if ( !Ptr )
        std::_Xbad_function_call();
      (*(void (__fastcall **)(PVOID, char *, char *))(*(_QWORD *)Ptr + 16LL))(Ptr, (char *)Block[0] + v14, pData);
      std::wstring::_Tidy_deallocate((__int64)pData);
    }
    v17 = SRWLock[7].Ptr;
    if ( v17 && *(_DWORD *)v17 > 4u && (v17[16] & 3) != 0 && (*((_QWORD *)v17 + 3) & 3LL) == *((_QWORD *)v17 + 3) )
    {
      v18 = (const WCHAR *)pwsz;
      if ( v30 >= 8 )
        v18 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v32, v18);
      TlgWrite(v21, &unk_18023A7AE, v19, v20, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::_Tidy_deallocate((__int64)pwsz);
    if ( Block[0] )
      operator delete(Block[0]);
  }
  else if ( *((_WORD *)a2 + 20) == 0xFFFE
         && *((_WORD *)a2 + 23) == 0xFFFE
         && *((_BYTE *)a2 + 45) == 0xFE
         && *((_BYTE *)a2 + 42) == 1 )
  {
    v27[0] = 0;
    LODWORD(Block[0]) = -2147418113;
    AcquireSRWLockExclusive(SRWLock + 16);
    Block[2] = &SRWLock[16];
    LODWORD(Block[0]) = Microsoft::Windows::Performance::CEventSourceHandler::OnEvent<Performance::DelayLoad::CFakeSRWLock>(
                          &SRWLock[25].Ptr,
                          (__int64)a2,
                          *((_QWORD *)a2 + 12),
                          *((unsigned __int16 *)a2 + 43),
                          v27,
                          (__int64)&SRWLock[17]);
    v24 = v27[0];
    if ( v27[0] )
      std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
        (__int64 *)&SRWLock[27],
        (__int64)pwsz,
        (__int64)v22,
        v4);
    if ( SRWLock != (PSRWLOCK)-128LL )
      ReleaseSRWLockExclusive(SRWLock + 16);
    if ( SLODWORD(Block[0]) < 0 )
    {
      v25 = (const struct _TlgProvider_t *)SRWLock[7].Ptr;
      if ( v25 )
      {
        if ( *(_DWORD *)v25 > 2u
          && (*((_BYTE *)v25 + 16) & 3) != 0
          && (*((_QWORD *)v25 + 3) & 3LL) == *((_QWORD *)v25 + 3) )
        {
          v32 = v4;
          v33 = 16;
          v34 = 0;
          v35 = Block;
          v36 = 4;
          v37 = 0;
          TlgWrite(v25, &unk_18023A75E, v22, v23, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
    if ( v24 )
    {
      v26 = (const struct _TlgProvider_t *)SRWLock[7].Ptr;
      if ( v26 )
      {
        if ( *(_DWORD *)v26 > 4u
          && (*((_BYTE *)v26 + 16) & 3) != 0
          && (*((_QWORD *)v26 + 3) & 3LL) == *((_QWORD *)v26 + 3) )
        {
          v32 = v4;
          v33 = 16;
          v34 = 0;
          TlgWrite(v26, &unk_18023A71F, v22, v23, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
  }
  return 0LL;
}
