/*
 * XREFs of ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x1800C9ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetType@IoRequest@Diagnostics@Microsoft@@QEBA?AVIoRequestType@23@XZ @ 0x1800B3CC4 (-GetType@IoRequest@Diagnostics@Microsoft@@QEBA-AVIoRequestType@23@XZ.c)
 *     ?IoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@PEAXK_K@Z @ 0x1800C92AC (-IoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIoRequest@Diagn.c)
 *     ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x1800C988C (-ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@D.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@AEB_J@Z @ 0x1800CA748 (-find@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@@@2@$0A@@std@@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@@Z @ 0x180152684 (-erase@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@_ea_180152684.c)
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
  __int64 v7; // rdi
  std::_Ref_count_base **v8; // rax
  const GUID *v9; // r9
  std::_Ref_count_base *v10; // rdx
  std::_Ref_count_base *v11; // rcx
  std::_Ref_count_base *v12; // rax
  __int64 v13; // r8
  int v14; // esi
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // r8
  const char *v19; // r9
  char v20; // si
  const char *v21; // r9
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
  ULONG_PTR v32; // [rsp+58h] [rbp-D0h] BYREF
  unsigned __int64 v33; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v34; // [rsp+68h] [rbp-C0h] BYREF
  _QWORD v35[2]; // [rsp+70h] [rbp-B8h] BYREF
  _Mtx_t v36; // [rsp+80h] [rbp-A8h] BYREF
  char v37; // [rsp+88h] [rbp-A0h]
  __int64 v38; // [rsp+90h] [rbp-98h]
  _BYTE v39[8]; // [rsp+98h] [rbp-90h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-88h] BYREF
  std::_Ref_count_base *v41; // [rsp+A8h] [rbp-80h]
  _BYTE pData[32]; // [rsp+B0h] [rbp-78h] BYREF
  unsigned __int64 *v43; // [rsp+D0h] [rbp-58h]
  int v44; // [rsp+D8h] [rbp-50h]
  int v45; // [rsp+DCh] [rbp-4Ch]
  int *v46; // [rsp+E0h] [rbp-48h]
  int v47; // [rsp+E8h] [rbp-40h]
  int v48; // [rsp+ECh] [rbp-3Ch]
  ULONG_PTR *v49; // [rsp+F0h] [rbp-38h]
  int v50; // [rsp+F8h] [rbp-30h]
  int v51; // [rsp+FCh] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v38 = -2LL;
  v33 = a3;
  v31 = a4;
  v32 = a5;
  v7 = *((_QWORD *)a2 + 1);
  v35[1] = v7;
  *(_OWORD *)v27 = 0LL;
  v8 = (std::_Ref_count_base **)Microsoft::Diagnostics::AgentTransport::IoCompletionCallback(
                                  (__int64)a2,
                                  &v40,
                                  a3,
                                  a4,
                                  a5);
  v10 = *v8;
  v11 = v8[1];
  *v8 = 0LL;
  v8[1] = 0LL;
  v27[0] = v10;
  v12 = v27[1];
  v27[1] = v11;
  if ( v12 )
  {
    std::_Ref_count_base::_Decref(v12);
    v10 = v27[0];
  }
  if ( v41 )
  {
    std::_Ref_count_base::_Decref(v41);
    v10 = v27[0];
  }
  v13 = (unsigned int)(*((_DWORD *)v10 + 22) + v32);
  if ( (unsigned int)v13 <= *((_DWORD *)v10 + 8) - *((_DWORD *)v10 + 6) )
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
  if ( a2[248] )
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x8000) != 0 && (qword_1802D0108 & 0x8000) == qword_1802D0108 )
    {
      v43 = &v33;
      v44 = 8;
      v45 = 0;
      v46 = &v31;
      v47 = 4;
      v48 = 0;
      v49 = &v32;
      v50 = 8;
      v51 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022FD36, (LPCGUID)v13, v9, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v27[1] )
      std::_Ref_count_base::_Decref(v27[1]);
    return;
  }
  v15 = (unsigned int)v31;
  if ( v31 )
  {
    if ( v31 > 0 )
      v15 = (unsigned __int16)v31 | 0x80070000;
    goto LABEL_20;
  }
  if ( v14 < 0 )
  {
    v15 = (unsigned int)v14;
LABEL_20:
    (*(void (__fastcall **)(__int64, __int64, std::_Ref_count_base **))(*(_QWORD *)v7 + 32LL))(v7, v15, v27);
    goto LABEL_46;
  }
  if ( !*Microsoft::Diagnostics::IoRequest::GetType((_BYTE *)v27[0], &v28, v13, (const char *)v9) )
  {
    (*(void (__fastcall **)(__int64, std::_Ref_count_base **))(*(_QWORD *)v7 + 8LL))(v7, v27);
    goto LABEL_46;
  }
  if ( *Microsoft::Diagnostics::IoRequest::GetType((_BYTE *)v27[0], &v29, v16, v17) == 2 )
  {
    if ( (_DWORD)v32 == *((_DWORD *)v27[0] + 8) - *((_DWORD *)v27[0] + 6) )
    {
      v20 = 0;
      if ( *((_QWORD *)v27[0] + 12) != -1LL )
      {
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)&v36,
          (struct _Mtx_internal_imp_t *)(a2 + 112));
        v34 = *((_QWORD *)v27[0] + 12);
        std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::find(
          a2 + 192,
          v35,
          &v34);
        if ( v35[0] == *((_QWORD *)a2 + 24) )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            666LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
            v21);
          __debugbreak();
        }
        v22 = *(_DWORD *)(v35[0] + 40LL);
        if ( !v22 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            667LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
            v21);
          __debugbreak();
        }
        v23 = v22 - 1;
        *(_DWORD *)(v35[0] + 40LL) = v23;
        if ( !v23 )
        {
          std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::erase(
            a2 + 192,
            v39);
          v20 = 1;
        }
        if ( v37 )
        {
          v24 = _Mtx_unlock(v36);
          if ( v24 )
            std::_Throw_C_error(v24);
        }
        if ( v20 )
          (*(void (__fastcall **)(__int64, std::_Ref_count_base **))(*(_QWORD *)v7 + 16LL))(v7, v27);
      }
      goto LABEL_46;
    }
    v15 = 2147942634LL;
    goto LABEL_20;
  }
  if ( *Microsoft::Diagnostics::IoRequest::GetType((_BYTE *)v27[0], v30, v18, v19) != 1 )
  {
    (*(void (__fastcall **)(__int64, __int64, std::_Ref_count_base **))(*(_QWORD *)v7 + 32LL))(v7, 2147942413LL, v27);
LABEL_46:
    if ( v27[1] )
      std::_Ref_count_base::_Decref(v27[1]);
    return;
  }
  if ( v32 )
  {
    v26 = 0;
    v25 = Microsoft::Diagnostics::AgentTransport::ReadCompletionCallback(
            (Microsoft::Diagnostics::AgentTransport *)a2,
            v27,
            &v26);
    v15 = (unsigned int)v25;
    if ( v25 >= 0 )
    {
      if ( v26 )
      {
        LOBYTE(v15) = a2[209];
        (*(void (__fastcall **)(__int64, __int64, std::_Ref_count_base **))(*(_QWORD *)v7 + 24LL))(v7, v15, v27);
      }
      goto LABEL_46;
    }
    goto LABEL_20;
  }
  (*(void (__fastcall **)(__int64, __int64, std::_Ref_count_base **))(*(_QWORD *)v7 + 32LL))(v7, 2147943626LL, v27);
  if ( v27[1] )
    std::_Ref_count_base::_Decref(v27[1]);
}
