/*
 * XREFs of ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x1800E6FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?GetType@IoRequest@Diagnostics@Microsoft@@QEBA?AVIoRequestType@23@XZ @ 0x1800BB668 (-GetType@IoRequest@Diagnostics@Microsoft@@QEBA-AVIoRequestType@23@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@@Z @ 0x1800BDF3C (-erase@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@_ea_1800BDF3C.c)
 *     ?IoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@PEAXK_K@Z @ 0x1800E6294 (-IoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIoRequest@Diagn.c)
 *     ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x1800E6800 (-ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@D.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@AEB_J@Z @ 0x1800E7790 (-find@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@@@2@$0A@@std@@.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall Microsoft::Diagnostics::AgentTransport::StaticIoCompletionCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        unsigned __int64 a3,
        int a4,
        ULONG_PTR a5,
        PTP_IO a6)
{
  __int64 *v7; // rdi
  std::_Ref_count_base **v8; // rax
  std::_Ref_count_base *v9; // rdx
  std::_Ref_count_base *v10; // rcx
  std::_Ref_count_base *v11; // rax
  unsigned int v12; // r8d
  int v13; // r14d
  const struct _TlgProvider_t *v14; // rcx
  const GUID *v15; // r8
  const GUID *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rax
  char v19; // r14
  const char *v20; // r9
  __int64 *v21; // r8
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  bool v26; // [rsp+30h] [rbp-F8h] BYREF
  std::_Ref_count_base *v27[2]; // [rsp+38h] [rbp-F0h] BYREF
  char v28; // [rsp+48h] [rbp-E0h] BYREF
  char v29; // [rsp+49h] [rbp-DFh] BYREF
  _BYTE v30[6]; // [rsp+4Ah] [rbp-DEh] BYREF
  int v31; // [rsp+50h] [rbp-D8h] BYREF
  unsigned __int64 v32; // [rsp+58h] [rbp-D0h] BYREF
  __int64 v33; // [rsp+60h] [rbp-C8h] BYREF
  _QWORD v34[2]; // [rsp+68h] [rbp-C0h] BYREF
  _Mtx_t v35; // [rsp+78h] [rbp-B0h] BYREF
  char v36; // [rsp+80h] [rbp-A8h]
  __int64 v37; // [rsp+88h] [rbp-A0h]
  __int64 *v38; // [rsp+90h] [rbp-98h] BYREF
  __int64 v39; // [rsp+98h] [rbp-90h] BYREF
  std::_Ref_count_base *v40; // [rsp+A0h] [rbp-88h]
  _BYTE pData[32]; // [rsp+B0h] [rbp-78h] BYREF
  unsigned __int64 *v42; // [rsp+D0h] [rbp-58h]
  int v43; // [rsp+D8h] [rbp-50h]
  int v44; // [rsp+DCh] [rbp-4Ch]
  int *v45; // [rsp+E0h] [rbp-48h]
  int v46; // [rsp+E8h] [rbp-40h]
  int v47; // [rsp+ECh] [rbp-3Ch]
  ULONG_PTR *v48; // [rsp+F0h] [rbp-38h]
  int v49; // [rsp+F8h] [rbp-30h]
  int v50; // [rsp+FCh] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v37 = -2LL;
  v32 = a3;
  v31 = a4;
  if ( !a2 )
  {
    _o_terminate(a1);
    JUMPOUT(0x1800E73FFLL);
  }
  v7 = (__int64 *)*((_QWORD *)a2 + 1);
  v34[1] = v7;
  *(_OWORD *)v27 = 0LL;
  v8 = (std::_Ref_count_base **)Microsoft::Diagnostics::AgentTransport::IoCompletionCallback(
                                  (__int64)a2,
                                  &v39,
                                  a3,
                                  a4,
                                  a5);
  v9 = *v8;
  v10 = v8[1];
  *v8 = 0LL;
  v8[1] = 0LL;
  v27[0] = v9;
  v11 = v27[1];
  v27[1] = v10;
  if ( v11 )
  {
    std::_Ref_count_base::_Decref(v11);
    v9 = v27[0];
  }
  if ( v40 )
  {
    std::_Ref_count_base::_Decref(v40);
    v9 = v27[0];
  }
  v12 = *((_DWORD *)v9 + 22) + a5;
  if ( v12 <= *((_DWORD *)v9 + 8) - *((_DWORD *)v9 + 6) )
  {
    *((_DWORD *)v9 + 22) = v12;
    v13 = 0;
  }
  else
  {
    v13 = -2147024774;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\AgentTransport.h",
      (const char *)0x8007007ALL);
  }
  if ( a2[248] )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
    {
      v42 = &v32;
      v43 = 8;
      v44 = 0;
      v45 = &v31;
      v46 = 4;
      v47 = 0;
      v48 = &a5;
      v49 = 8;
      v50 = 0;
      TlgWrite(v14, &unk_1802D8E75, v15, v16, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v27[1] )
      std::_Ref_count_base::_Decref(v27[1]);
    return;
  }
  v17 = (unsigned int)v31;
  if ( v31 )
  {
    v18 = *v7;
    if ( v31 > 0 )
      v17 = (unsigned __int16)v31 | 0x80070000;
    goto LABEL_21;
  }
  if ( v13 < 0 )
  {
    v17 = (unsigned int)v13;
LABEL_20:
    v18 = *v7;
LABEL_21:
    (*(void (__fastcall **)(__int64 *, __int64, std::_Ref_count_base **))(v18 + 32))(v7, v17, v27);
    goto LABEL_47;
  }
  if ( !*Microsoft::Diagnostics::IoRequest::GetType((_BYTE *)v27[0], &v28) )
  {
    (*(void (__fastcall **)(__int64 *, std::_Ref_count_base **))(*v7 + 8))(v7, v27);
    goto LABEL_47;
  }
  if ( *Microsoft::Diagnostics::IoRequest::GetType((_BYTE *)v27[0], &v29) == 2 )
  {
    if ( (_DWORD)a5 == *((_DWORD *)v27[0] + 8) - *((_DWORD *)v27[0] + 6) )
    {
      v19 = 0;
      if ( *((_QWORD *)v27[0] + 12) != -1LL )
      {
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)&v35,
          (struct _Mtx_internal_imp_t *)(a2 + 112));
        v33 = *((_QWORD *)v27[0] + 12);
        std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::find(
          a2 + 192,
          v34,
          &v33);
        v21 = (__int64 *)v34[0];
        if ( v34[0] == *((_QWORD *)a2 + 24) )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            652LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
            v20);
          __debugbreak();
        }
        v22 = *(_DWORD *)(v34[0] + 40LL);
        if ( !v22 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            653LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
            v20);
          __debugbreak();
        }
        v23 = v22 - 1;
        *(_DWORD *)(v34[0] + 40LL) = v23;
        if ( !v23 )
        {
          std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::erase(
            (__int64 **)a2 + 24,
            &v38,
            v21);
          v19 = 1;
        }
        if ( v36 )
        {
          v24 = _Mtx_unlock(v35);
          if ( v24 )
            std::_Throw_C_error(v24);
        }
        if ( v19 )
          (*(void (__fastcall **)(__int64 *, std::_Ref_count_base **))(*v7 + 16))(v7, v27);
      }
      goto LABEL_47;
    }
    v17 = 2147942634LL;
    goto LABEL_20;
  }
  if ( *Microsoft::Diagnostics::IoRequest::GetType((_BYTE *)v27[0], v30) != 1 )
  {
    (*(void (__fastcall **)(__int64 *, __int64, std::_Ref_count_base **))(*v7 + 32))(v7, 2147942413LL, v27);
LABEL_47:
    if ( v27[1] )
      std::_Ref_count_base::_Decref(v27[1]);
    return;
  }
  if ( a5 )
  {
    v26 = 0;
    v25 = Microsoft::Diagnostics::AgentTransport::ReadCompletionCallback(
            (Microsoft::Diagnostics::AgentTransport *)a2,
            (__int64)v27,
            &v26);
    v17 = (unsigned int)v25;
    if ( v25 >= 0 )
    {
      if ( v26 )
      {
        LOBYTE(v17) = a2[209];
        (*(void (__fastcall **)(__int64 *, __int64, std::_Ref_count_base **))(*v7 + 24))(v7, v17, v27);
      }
      goto LABEL_47;
    }
    goto LABEL_20;
  }
  (*(void (__fastcall **)(__int64 *, __int64, std::_Ref_count_base **))(*v7 + 32))(v7, 2147943626LL, v27);
  if ( v27[1] )
    std::_Ref_count_base::_Decref(v27[1]);
}
