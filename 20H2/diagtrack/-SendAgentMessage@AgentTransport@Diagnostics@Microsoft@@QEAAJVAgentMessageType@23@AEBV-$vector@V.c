/*
 * XREFs of ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1801D6CB8
 * Callers:
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1801AEE90 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV-$vector@V-$span@$$.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801D6F00 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CB_JK@std@@PEAU?$_Tree_node@U?$pair@$$CB_JK@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_JK@1@PEAU?$_Tree_node@U?$pair@$$CB_JK@std@@PEAX@1@@Z @ 0x1801D5B84 (--$_Insert_nohint@AEAU-$pair@$$CB_JK@std@@PEAU-$_Tree_node@U-$pair@$$CB_JK@std@@PEAX@2@@-$_Tree@.c)
 *     ?Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_J@Z @ 0x1801D6B74 (-Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_J@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@AEB_J@Z @ 0x1801D740C (-find@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@@@2@$0A@@std@@.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@AEB_J@Z @ 0x1801D7448 (-lower_bound@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@@@2@$0A.c)
 */

// Hidden C++ exception states: #wind=2
__int64 Microsoft::Diagnostics::AgentTransport::SendAgentMessage(__int64 a1, char a2, __int128 **a3, ...)
{
  int v6; // ecx
  __int128 *i; // rax
  unsigned int v8; // ebx
  __int64 v9; // rdi
  int v10; // eax
  _QWORD *v11; // rax
  const char *v12; // r9
  __int64 v13; // r15
  _QWORD *v14; // rax
  __int64 v15; // r8
  __int128 *v16; // rbx
  __int128 *v17; // r15
  int v18; // esi
  _QWORD *v19; // r10
  __int64 v20; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v21[8]; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v22[2]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v23[16]; // [rsp+50h] [rbp-9h] BYREF
  __int64 v24; // [rsp+60h] [rbp+7h]
  __int64 v25; // [rsp+68h] [rbp+Fh]
  __int128 v26; // [rsp+70h] [rbp+17h] BYREF
  _BYTE v27[48]; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  char v29; // [rsp+C0h] [rbp+67h] BYREF
  char v30; // [rsp+C1h] [rbp+68h]
  int v31; // [rsp+C4h] [rbp+6Bh]
  __int64 v32; // [rsp+D8h] [rbp+7Fh] BYREF
  va_list va; // [rsp+D8h] [rbp+7Fh]
  va_list va1; // [rsp+E0h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v32 = va_arg(va1, _QWORD);
  if ( *(_BYTE *)(a1 + 248) )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x8000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_1803297B7);
    return 2277838891LL;
  }
  else
  {
    v6 = 0;
    for ( i = *a3; i != a3[1]; ++i )
    {
      if ( !*(_QWORD *)i )
      {
        v8 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x211,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
          (const char *)0x80070057LL);
        return v8;
      }
      v6 += *(_DWORD *)i;
    }
    v29 = 1;
    v30 = a2;
    v31 = v6;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v23,
      (struct _Mtx_internal_imp_t *)(a1 + 112));
    v22[0] = 8LL;
    v22[1] = &v29;
    v9 = v32;
    v10 = Microsoft::Diagnostics::AgentTransport::Send((__int64 *)a1, (__int64)v22, v32);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x220,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
        (const char *)(unsigned int)v10);
LABEL_28:
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v23);
      return v8;
    }
    if ( v9 != -1 )
    {
      v11 = (_QWORD *)std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::find(
                        a1 + 192,
                        v21,
                        (__int64 *)va);
      v13 = *(_QWORD *)(a1 + 192);
      if ( *v11 != v13 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x22C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
          v12);
        __debugbreak();
      }
      v24 = a1 + 192;
      v25 = 0LL;
      v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
      v14[4] = v9;
      *((_DWORD *)v14 + 10) = 1;
      *v14 = v13;
      v14[1] = v13;
      v14[2] = v13;
      *((_WORD *)v14 + 12) = 0;
      std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::_Insert_nohint<std::pair<__int64 const,unsigned long> &,std::_Tree_node<std::pair<__int64 const,unsigned long>,void *> *>(
        (__int64 **)(a1 + 192),
        (__int64)v27,
        v15,
        v14 + 4,
        (char *)v14);
    }
    v16 = *a3;
    v17 = a3[1];
    while ( v16 != v17 )
    {
      v26 = *v16;
      v18 = Microsoft::Diagnostics::AgentTransport::Send((__int64 *)a1, (__int64)&v26, v9);
      if ( v18 < 0 )
        goto LABEL_27;
      if ( v9 != -1 )
      {
        std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::lower_bound(
          a1 + 192,
          &v20,
          (__int64 *)va);
        if ( v20 == *v19 || v9 < *(_QWORD *)(v20 + 32) )
        {
          std::_Xout_of_range("invalid map<K, T> key");
          __debugbreak();
LABEL_27:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x233,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
            (const char *)(unsigned int)v18);
          v8 = v18;
          goto LABEL_28;
        }
        ++*(_DWORD *)(v20 + 40);
      }
      ++v16;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v23);
    return 0LL;
  }
}
