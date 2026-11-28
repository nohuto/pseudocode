/*
 * XREFs of ?ProcessEscalationDataMessage@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1800C6408
 * Callers:
 *     _lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_::operator() @ 0x1800C3484 (_lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_--operator().c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003DF8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18003BCA4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18004B9FC (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800C408C (--_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?GetEscalationDataRequestId@AgentManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800C4EE8 (-GetEscalationDataRequestId@AgentManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_.c)
 *     ?GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C4F98 (-GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@_W.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800C9320 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_1800C9320.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AgentManager::ProcessEscalationDataMessage(
        __int64 a1,
        _QWORD **a2,
        __int64 *a3)
{
  __int64 v6; // rdx
  __int128 *v7; // r9
  unsigned int LastError; // ebx
  const GUID *v9; // r8
  const GUID *v10; // r9
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // rcx
  _DWORD *v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  char v17; // di
  std::_Ref_count_base *v18; // rcx
  int v19; // eax
  void *v20; // rdx
  unsigned int v21; // esi
  LPCWSTR v22; // r10
  LPCGUID v23; // r8
  LPCGUID v24; // r9
  void **v25; // rbx
  HANDLE FileW; // rax
  const char *v27; // r9
  LPCWSTR v28; // rbx
  _DWORD *v29; // rax
  __int64 v30; // rdx
  InflateStream **v31; // rcx
  __int64 v32; // rdx
  int v33; // eax
  unsigned __int64 v34; // r9
  __int64 v35; // rdx
  unsigned int v36; // r9d
  const WCHAR *v37; // rdx
  LPCGUID v38; // r8
  LPCGUID v39; // r9
  unsigned int v40; // eax
  LPCWSTR v41; // rax
  void *v42; // rdx
  const GUID *v43; // r8
  const GUID *v44; // r9
  __int64 *v45; // rax
  wil::details **v46; // rcx
  wil::details *v47; // rcx
  wil::details **v48; // rcx
  wil::details *v49; // rcx
  LPCWSTR lpFileName[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v52; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v53; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v54; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v55; // [rsp+68h] [rbp-98h] BYREF
  _Mtx_t v56; // [rsp+70h] [rbp-90h] BYREF
  char v57; // [rsp+78h] [rbp-88h]
  __int64 v58; // [rsp+80h] [rbp-80h]
  __int128 v59; // [rsp+90h] [rbp-70h] BYREF
  __int128 v60; // [rsp+A0h] [rbp-60h] BYREF
  LPCWSTR *v61; // [rsp+B0h] [rbp-50h]
  char v62; // [rsp+B8h] [rbp-48h]
  __int128 v63; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v64; // [rsp+D0h] [rbp-30h] BYREF
  void *v65[5]; // [rsp+D8h] [rbp-28h] BYREF
  char pData[32]; // [rsp+100h] [rbp+0h] BYREF
  __int128 *v67; // [rsp+120h] [rbp+20h]
  __int64 v68; // [rsp+128h] [rbp+28h]
  _DWORD *v69; // [rsp+130h] [rbp+30h]
  __int64 v70; // [rsp+138h] [rbp+38h]
  _QWORD *v71; // [rsp+140h] [rbp+40h]
  _DWORD v72[2]; // [rsp+148h] [rbp+48h] BYREF
  __int64 *v73; // [rsp+150h] [rbp+50h]
  __int64 v74; // [rsp+158h] [rbp+58h]
  __int64 *v75; // [rsp+160h] [rbp+60h]
  __int64 v76; // [rsp+168h] [rbp+68h]
  char v77[32]; // [rsp+170h] [rbp+70h] BYREF
  char v78[16]; // [rsp+190h] [rbp+90h] BYREF
  LPCWSTR v79; // [rsp+1A0h] [rbp+A0h]
  __int64 v80; // [rsp+1A8h] [rbp+A8h]
  unsigned int *v81; // [rsp+1B0h] [rbp+B0h]
  __int64 v82; // [rsp+1B8h] [rbp+B8h]
  char v83[32]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 *v84; // [rsp+1E0h] [rbp+E0h]
  __int64 v85; // [rsp+1E8h] [rbp+E8h]
  char v86[32]; // [rsp+1F0h] [rbp+F0h] BYREF
  char v87[16]; // [rsp+210h] [rbp+110h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v58 = -2LL;
  v6 = *a3;
  v7 = *(__int128 **)(*a3 + 24);
  if ( (unsigned int)(*(_DWORD *)(*a3 + 32) - (_DWORD)v7) < 0x18 )
  {
    LastError = -2147024883;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x484,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL);
    return LastError;
  }
  v63 = *v7;
  v64 = *((_QWORD *)v7 + 2);
  v53 = (unsigned int)(*(_DWORD *)(v6 + 32) - *(_DWORD *)(v6 + 24)) - 24LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8004uLL) )
  {
    v67 = &v63;
    v68 = 16LL;
    v11 = (*a2)[35];
    v12 = *a2 + 33;
    if ( (*a2)[36] >= 8uLL )
      v12 = (_QWORD *)*v12;
    v69 = v72;
    v70 = 2LL;
    v71 = v12;
    v72[0] = 2 * v11;
    v72[1] = 0;
    v73 = &v64;
    v74 = 4LL;
    v75 = &v53;
    v76 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D718E, v9, v10, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *(_OWORD *)lpFileName = 0LL;
  Microsoft::Diagnostics::AgentTransport::GetNonPrefixedAgentIdString(*a2, &v59);
  v60 = v59;
  Microsoft::Diagnostics::AgentManager::GetEscalationDataRequestId(v13, v65, (__int64)&v63, (const void **)&v60);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v56,
    (struct _Mtx_internal_imp_t *)(a1 + 496));
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
    a1 + 576,
    &v55,
    v65);
  v14 = v55;
  if ( v55 != *(_DWORD **)(a1 + 576) )
  {
    v16 = *((_QWORD *)v55 + 9);
    v17 = 1;
    if ( v16 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v16 + 8), 1u);
      v16 = *((_QWORD *)v14 + 9);
    }
    lpFileName[0] = *((LPCWSTR *)v14 + 8);
    v18 = (std::_Ref_count_base *)lpFileName[1];
    lpFileName[1] = (LPCWSTR)v16;
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    if ( v57 )
    {
      v19 = _Mtx_unlock(v56);
      if ( v19 )
        std::_Throw_C_error(v19);
    }
    std::wstring::_Tidy_deallocate((__int64)v65);
    v61 = lpFileName;
    v62 = 1;
    v21 = v53;
    if ( v53 )
    {
      v22 = lpFileName[0];
      if ( (unsigned __int64)(*((_QWORD *)lpFileName[0] + 7) - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8004uLL) )
        {
          if ( *((_QWORD *)v22 + 3) >= 8uLL )
            v22 = *(LPCWSTR *)v22;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v87, v22);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D70B7, v23, v24, 3u, (EVENT_DATA_DESCRIPTOR *)v86);
          v22 = lpFileName[0];
        }
        v25 = (void **)(v22 + 28);
        if ( *((_QWORD *)v22 + 3) >= 8uLL )
          v22 = *(LPCWSTR *)v22;
        FileW = CreateFileW(v22, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          v25,
          FileW);
        v28 = lpFileName[0];
        if ( (unsigned __int64)(*((_QWORD *)lpFileName[0] + 7) - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x4BD,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                        v27);
LABEL_47:
          v41 = lpFileName[0];
LABEL_61:
          if ( v17 )
          {
            *((_DWORD *)v41 + 12) = -2017128362;
            v48 = (wil::details **)*((_QWORD *)lpFileName[0] + 4);
            if ( v48 )
              v49 = *v48;
            else
              v49 = 0LL;
            wil::details::SetEvent(v49, v20);
          }
          goto LABEL_66;
        }
        v29 = operator new(0x28uLL);
        v55 = v29;
        v30 = *((_QWORD *)lpFileName[0] + 7);
        *(_QWORD *)v29 = &Microsoft::Diagnostics::FileWrapStream::`vftable';
        v29[2] = 1;
        *((_QWORD *)v29 + 2) = v30;
        *((_WORD *)v29 + 12) = 1;
        *((_QWORD *)v29 + 4) = 0LL;
        v31 = (InflateStream **)*((_QWORD *)v28 + 8);
        *((_QWORD *)v28 + 8) = v29;
        if ( v31 )
          Microsoft::Diagnostics::FileWrapStream::`scalar deleting destructor'(v31, v30);
        *((_DWORD *)lpFileName[0] + 13) = HIDWORD(v64);
        v21 = v53;
        v22 = lpFileName[0];
      }
      v32 = *(_QWORD *)(*a3 + 24) + 24LL;
      v52 = 0;
      v33 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**((_QWORD **)v22 + 8) + 32LL))(
              *((_QWORD *)v22 + 8),
              v32,
              v21,
              &v52);
      LastError = v33;
      if ( v33 < 0 )
      {
        v34 = (unsigned int)v33;
        v35 = 1225LL;
LABEL_46:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v35,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)v34);
        goto LABEL_47;
      }
      v36 = v52;
      if ( v52 != v21 )
      {
        LastError = -2147024662;
        v35 = 1226LL;
LABEL_45:
        v34 = LastError;
        goto LABEL_46;
      }
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8004uLL) )
      {
        v37 = lpFileName[0];
        if ( *((_QWORD *)lpFileName[0] + 3) >= 8uLL )
          v37 = *(const WCHAR **)lpFileName[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v78, v37);
        v79 = lpFileName[0] + 26;
        v80 = 4LL;
        v81 = &v52;
        v82 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D7054, v38, v39, 5u, (EVENT_DATA_DESCRIPTOR *)v77);
        v36 = v52;
      }
      v40 = *((_DWORD *)lpFileName[0] + 13);
      if ( v36 > v40 )
      {
        LastError = -2147024883;
        v35 = 1236LL;
        goto LABEL_45;
      }
      *((_DWORD *)lpFileName[0] + 13) = v40 - v36;
    }
    v41 = lpFileName[0];
    if ( !*((_DWORD *)lpFileName[0] + 13) )
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)lpFileName[0] + 7,
        (void *)0xFFFFFFFFFFFFFFFFLL);
      *((_DWORD *)lpFileName[0] + 12) = v64;
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8004uLL) )
      {
        v45 = (__int64 *)*((_QWORD *)lpFileName[0] + 4);
        if ( v45 )
          v54 = *v45;
        else
          v54 = 0LL;
        v84 = &v54;
        v85 = 8LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D700C, v43, v44, 3u, (EVENT_DATA_DESCRIPTOR *)v83);
      }
      v46 = (wil::details **)*((_QWORD *)lpFileName[0] + 4);
      if ( v46 )
        v47 = *v46;
      else
        v47 = 0LL;
      wil::details::SetEvent(v47, v42);
      v41 = lpFileName[0];
    }
    v17 = 0;
    LastError = 0;
    goto LABEL_61;
  }
  LastError = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x49A,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
    (const char *)0x80070490LL);
  if ( v57 )
  {
    v15 = _Mtx_unlock(v56);
    if ( v15 )
      std::_Throw_C_error(v15);
  }
  std::wstring::_Tidy_deallocate((__int64)v65);
LABEL_66:
  if ( lpFileName[1] )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)lpFileName[1]);
  return LastError;
}
