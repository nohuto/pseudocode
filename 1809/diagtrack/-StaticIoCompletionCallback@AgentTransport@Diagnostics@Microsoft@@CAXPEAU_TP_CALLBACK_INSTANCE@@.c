/*
 * XREFs of ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x1800F1A20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetType@IoRequest@Diagnostics@Microsoft@@QEBA?AVIoRequestType@23@XZ @ 0x1800CEE98 (-GetType@IoRequest@Diagnostics@Microsoft@@QEBA-AVIoRequestType@23@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@@Z @ 0x1800D1688 (-erase@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@_ea_1800D1688.c)
 *     ?IoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@PEAXK_K@Z @ 0x1800F0CA8 (-IoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIoRequest@Diagn.c)
 *     ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x1800F1274 (-ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@D.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@AEB_J@Z @ 0x1800F220C (-find@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@@@2@$0A@@std@@.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall Microsoft::Diagnostics::AgentTransport::StaticIoCompletionCallback(
        PTP_CALLBACK_INSTANCE a1,
        _QWORD *a2,
        unsigned __int64 a3,
        const char *a4,
        ULONG_PTR a5,
        PTP_IO a6)
{
  __int64 v7; // rdi
  std::_Ref_count_base **v8; // rax
  const char *v9; // r9
  std::_Ref_count_base *v10; // r8
  std::_Ref_count_base *v11; // rdx
  std::_Ref_count_base *v12; // rcx
  unsigned int v13; // edx
  int v14; // r14d
  const struct _TlgProvider_t *v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  __int64 v21; // r8
  const char *v22; // r9
  char v23; // r14
  const char *v24; // r9
  __int64 v25; // r8
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  bool v30; // [rsp+30h] [rbp-F8h] BYREF
  std::_Ref_count_base *v31[2]; // [rsp+38h] [rbp-F0h] BYREF
  char v32; // [rsp+48h] [rbp-E0h] BYREF
  char v33; // [rsp+49h] [rbp-DFh] BYREF
  _BYTE v34[6]; // [rsp+4Ah] [rbp-DEh] BYREF
  int v35; // [rsp+50h] [rbp-D8h] BYREF
  ULONG_PTR v36; // [rsp+58h] [rbp-D0h] BYREF
  unsigned __int64 v37; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v38; // [rsp+68h] [rbp-C0h] BYREF
  _QWORD v39[2]; // [rsp+70h] [rbp-B8h] BYREF
  _Mtx_t v40; // [rsp+80h] [rbp-A8h] BYREF
  char v41; // [rsp+88h] [rbp-A0h]
  __int64 v42; // [rsp+90h] [rbp-98h]
  __int64 v43; // [rsp+98h] [rbp-90h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-88h] BYREF
  std::_Ref_count_base *v45; // [rsp+A8h] [rbp-80h]
  _BYTE pData[32]; // [rsp+B0h] [rbp-78h] BYREF
  unsigned __int64 *v47; // [rsp+D0h] [rbp-58h]
  int v48; // [rsp+D8h] [rbp-50h]
  int v49; // [rsp+DCh] [rbp-4Ch]
  int *v50; // [rsp+E0h] [rbp-48h]
  int v51; // [rsp+E8h] [rbp-40h]
  int v52; // [rsp+ECh] [rbp-3Ch]
  ULONG_PTR *v53; // [rsp+F0h] [rbp-38h]
  int v54; // [rsp+F8h] [rbp-30h]
  int v55; // [rsp+FCh] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v42 = -2LL;
  v37 = a3;
  v35 = (int)a4;
  v36 = a5;
  if ( !a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      578LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      a4);
    __debugbreak();
  }
  v7 = a2[1];
  v39[1] = v7;
  *(_OWORD *)v31 = 0LL;
  v8 = (std::_Ref_count_base **)Microsoft::Diagnostics::AgentTransport::IoCompletionCallback(
                                  (__int64)a2,
                                  &v44,
                                  a3,
                                  (int)a4,
                                  a5);
  v10 = *v8;
  v11 = v8[1];
  *v8 = 0LL;
  v8[1] = 0LL;
  v31[0] = v10;
  v12 = v31[1];
  v31[1] = v11;
  if ( v12 )
  {
    std::_Ref_count_base::_Decref(v12);
    v10 = v31[0];
  }
  if ( v45 )
  {
    std::_Ref_count_base::_Decref(v45);
    v10 = v31[0];
  }
  v13 = *((_DWORD *)v10 + 22) + v36;
  if ( v13 <= *((_DWORD *)v10 + 8) - *((_DWORD *)v10 + 6) )
  {
    *((_DWORD *)v10 + 22) = v13;
    v14 = 0;
  }
  else
  {
    v14 = -2147024774;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\AgentTransport.h",
      (const char *)0x8007007ALL);
  }
  if ( *((_BYTE *)a2 + 248) )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
    {
      v47 = &v37;
      v48 = 8;
      v49 = 0;
      v50 = &v35;
      v51 = 4;
      v52 = 0;
      v53 = &v36;
      v54 = 8;
      v55 = 0;
      TlgWrite(v15, &unk_1802B11CE, v16, v17, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v31[1] )
      std::_Ref_count_base::_Decref(v31[1]);
    return;
  }
  v18 = (unsigned int)v35;
  if ( v35 )
  {
    if ( v35 > 0 )
      v18 = (unsigned __int16)v35 | 0x80070000;
    goto LABEL_21;
  }
  if ( v14 < 0 )
  {
    v18 = (unsigned int)v14;
LABEL_21:
    (*(void (__fastcall **)(__int64, __int64, std::_Ref_count_base **))(*(_QWORD *)v7 + 32LL))(v7, v18, v31);
    goto LABEL_47;
  }
  if ( !*Microsoft::Diagnostics::IoRequest::GetType((_BYTE *)v31[0], &v32, (__int64)v10, v9) )
  {
    (*(void (__fastcall **)(__int64, std::_Ref_count_base **))(*(_QWORD *)v7 + 8LL))(v7, v31);
    goto LABEL_47;
  }
  if ( *Microsoft::Diagnostics::IoRequest::GetType((_BYTE *)v31[0], &v33, v19, v20) == 2 )
  {
    if ( (_DWORD)v36 == *((_DWORD *)v31[0] + 8) - *((_DWORD *)v31[0] + 6) )
    {
      v23 = 0;
      if ( *((_QWORD *)v31[0] + 12) != -1LL )
      {
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)&v40,
          (struct _Mtx_internal_imp_t *)(a2 + 14));
        v38 = *((_QWORD *)v31[0] + 12);
        std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::find(
          a2 + 24,
          v39,
          &v38);
        v25 = v39[0];
        if ( v39[0] == a2[24] )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            651LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
            v24);
          __debugbreak();
        }
        v26 = *(_DWORD *)(v39[0] + 40LL);
        if ( !v26 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            652LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
            v24);
          __debugbreak();
        }
        v27 = v26 - 1;
        *(_DWORD *)(v39[0] + 40LL) = v27;
        if ( !v27 )
        {
          std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::erase(
            a2 + 24,
            &v43,
            v25);
          v23 = 1;
        }
        if ( v41 )
        {
          v28 = _Mtx_unlock(v40);
          if ( v28 )
            std::_Throw_C_error(v28);
        }
        if ( v23 )
          (*(void (__fastcall **)(__int64, std::_Ref_count_base **))(*(_QWORD *)v7 + 16LL))(v7, v31);
      }
      goto LABEL_47;
    }
    v18 = 2147942634LL;
    goto LABEL_21;
  }
  if ( *Microsoft::Diagnostics::IoRequest::GetType((_BYTE *)v31[0], v34, v21, v22) != 1 )
  {
    (*(void (__fastcall **)(__int64, __int64, std::_Ref_count_base **))(*(_QWORD *)v7 + 32LL))(v7, 2147942413LL, v31);
LABEL_47:
    if ( v31[1] )
      std::_Ref_count_base::_Decref(v31[1]);
    return;
  }
  if ( v36 )
  {
    v30 = 0;
    v29 = Microsoft::Diagnostics::AgentTransport::ReadCompletionCallback(
            (Microsoft::Diagnostics::AgentTransport *)a2,
            (__int64)v31,
            &v30);
    v18 = (unsigned int)v29;
    if ( v29 >= 0 )
    {
      if ( v30 )
      {
        LOBYTE(v18) = *((_BYTE *)a2 + 209);
        (*(void (__fastcall **)(__int64, __int64, std::_Ref_count_base **))(*(_QWORD *)v7 + 24LL))(v7, v18, v31);
      }
      goto LABEL_47;
    }
    goto LABEL_21;
  }
  (*(void (__fastcall **)(__int64, __int64, std::_Ref_count_base **))(*(_QWORD *)v7 + 32LL))(v7, 2147943626LL, v31);
  if ( v31[1] )
    std::_Ref_count_base::_Decref(v31[1]);
}
