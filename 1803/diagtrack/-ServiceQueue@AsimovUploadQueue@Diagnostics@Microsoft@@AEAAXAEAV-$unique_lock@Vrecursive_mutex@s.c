/*
 * XREFs of ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18005B4D4
 * Callers:
 *     _lambda_72adf70823181666f8fcd6c200b0eb67_::operator() @ 0x180059F10 (_lambda_72adf70823181666f8fcd6c200b0eb67_--operator().c)
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18005A4CC (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18005BDB0 (-WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002EEE8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$_Pop_heap_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x180055F54 (--$_Pop_heap_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U-$less@UUploadWorkDefini.c)
 *     ??$make_unique@VAsimovUploadWorkItem@Diagnostics@Microsoft@@AEAUUploadWorkDefinition@23@$0A@@std@@YA?AV?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@0@AEAUUploadWorkDefinition@Diagnostics@Microsoft@@@Z @ 0x180056C4C (--$make_unique@VAsimovUploadWorkItem@Diagnostics@Microsoft@@AEAUUploadWorkDefinition@23@$0A@@std.c)
 *     ??0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x1800595D4 (--0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005A8B8 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18005B400 (-IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?ReleaseNetworkResources@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005B4C8 (-ReleaseNetworkResources@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18005BA54 (-TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_mutex@st.c)
 *     ?UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18005BD14 (-UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x18005D3AC (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$D_ea_18005D3AC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        __int64 a2)
{
  const GUID *v4; // r8
  const GUID *v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 i; // rbx
  _QWORD *v9; // rbx
  void *v10; // rdx
  _TP_WORK *ThreadpoolWork; // rdi
  const GUID *v12; // r8
  const char *v13; // r9
  _TP_WORK *v14; // r15
  _QWORD **v15; // rcx
  _QWORD *v16; // rax
  _QWORD *v17; // r14
  wil::details *v18; // rcx
  char *v19; // rcx
  _TP_WORK *v20; // rsi
  void *v21; // rdx
  wil::details *v22; // rcx
  __int64 v23; // [rsp+38h] [rbp-D0h] BYREF
  PVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  _TP_WORK *v25; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v26[2]; // [rsp+50h] [rbp-B8h] BYREF
  char v27; // [rsp+60h] [rbp-A8h] BYREF
  char v28[8]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-98h] BYREF
  char v30[32]; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v31; // [rsp+B8h] [rbp-50h]
  int v32; // [rsp+C0h] [rbp-48h]
  int v33; // [rsp+C4h] [rbp-44h]
  _TP_WORK **v34; // [rsp+C8h] [rbp-40h]
  int v35; // [rsp+D0h] [rbp-38h]
  int v36; // [rsp+D4h] [rbp-34h]
  _QWORD *v37; // [rsp+D8h] [rbp-30h]
  int v38; // [rsp+E0h] [rbp-28h]
  int v39; // [rsp+E4h] [rbp-24h]
  char pData[32]; // [rsp+E8h] [rbp-20h] BYREF
  char v41[32]; // [rsp+108h] [rbp+0h] BYREF
  char v42[32]; // [rsp+128h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v26[1] = -2LL;
  if ( !Microsoft::Diagnostics::AsimovUploadQueue::IsShuttingDown(this) && !*((_BYTE *)this + 225) )
  {
    if ( Microsoft::Diagnostics::AsimovUploadQueue::UploadsAreAllowed(this) )
    {
      v6 = *((_QWORD *)this + 26);
      if ( *((_QWORD *)this + 22) == *((_QWORD *)this + 23) )
      {
        if ( !v6 )
        {
          if ( (unsigned int)hProvider > 4
            && (qword_1802D0100 & 0x1000) != 0
            && (qword_1802D0108 & 0x1000) == qword_1802D0108 )
          {
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022AE60, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)v41);
          }
          v7 = *((_QWORD *)this + 258);
          for ( i = *((_QWORD *)this + 257); i != v7; i += 152LL )
            Microsoft::Diagnostics::AsimovHttpClient::ReleaseNetworkResources(*(Microsoft::Diagnostics::AsimovHttpClient **)(i + 8));
        }
        if ( (unsigned int)hProvider > 4
          && (qword_1802D0100 & 0x1000) != 0
          && (qword_1802D0108 & 0x1000) == qword_1802D0108 )
        {
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022ADE3, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)v42);
        }
      }
      else if ( !v6 || (unsigned __int8)Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt(this, a2) )
      {
        Microsoft::Diagnostics::UploadWorkDefinition::UploadWorkDefinition(
          (Microsoft::Diagnostics::UploadWorkDefinition *)v28,
          *((const struct Microsoft::Diagnostics::UploadWorkDefinition **)this + 22));
        std::_Pop_heap_unchecked<Microsoft::Diagnostics::UploadWorkDefinition *,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
          *((_BYTE **)this + 22),
          *((_QWORD *)this + 23));
        std::wstring::_Tidy_deallocate(*((_QWORD *)this + 23) - 32LL);
        *((_QWORD *)this + 23) -= 40LL;
        if ( !v28[0] && *((_BYTE *)this + 256) )
        {
          *((_BYTE *)this + 256) = 0;
          Microsoft::Diagnostics::AsimovUploadQueue::ConfigureNormalTimer(this);
        }
        std::make_unique<Microsoft::Diagnostics::AsimovUploadWorkItem,Microsoft::Diagnostics::UploadWorkDefinition &,0>(
          &pv,
          (const struct Microsoft::Diagnostics::UploadWorkDefinition *)v28);
        v9 = pv;
        ThreadpoolWork = CreateThreadpoolWork(
                           Microsoft::Diagnostics::AsimovUploadQueue::UploadWorkItemCallback,
                           pv,
                           0LL);
        if ( !ThreadpoolWork )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            268LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
            v13);
          __debugbreak();
        }
        v14 = ThreadpoolWork;
        if ( (unsigned int)hProvider > 4
          && (qword_1802D0100 & 0x1000) != 0
          && (qword_1802D0108 & 0x1000) == qword_1802D0108 )
        {
          LOBYTE(v23) = v28[0];
          v31 = &v23;
          v32 = 1;
          v33 = 0;
          v25 = ThreadpoolWork;
          v34 = &v25;
          v35 = 8;
          v36 = 0;
          v26[0] = v9;
          v37 = v26;
          v38 = 8;
          v39 = 0;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_18022AD80,
            v12,
            (LPCGUID)v13,
            5u,
            (EVENT_DATA_DESCRIPTOR *)v30);
        }
        v15 = (_QWORD **)((char *)this + 208);
        if ( (PVOID *)((char *)this + 208) != &pv )
        {
          v16 = v9;
          v9 = 0LL;
          v17 = *v15;
          *v15 = v16;
          if ( v17 )
          {
            v18 = (wil::details *)v17[6];
            if ( v18 )
              wil::details::CloseHandle(v18, v10);
            std::wstring::_Tidy_deallocate((__int64)(v17 + 1));
            operator delete(v17);
          }
        }
        v19 = (char *)this + 216;
        v20 = ThreadpoolWork;
        if ( v19 != &v27 )
        {
          wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>::reset(
            v19,
            ThreadpoolWork);
          ThreadpoolWork = 0LL;
          v20 = 0LL;
        }
        SubmitThreadpoolWork(v14);
        if ( v20 )
        {
          WaitForThreadpoolWorkCallbacks(ThreadpoolWork, 0);
          CloseThreadpoolWork(ThreadpoolWork);
        }
        if ( v9 )
        {
          v22 = (wil::details *)v9[6];
          if ( v22 )
            wil::details::CloseHandle(v22, v21);
          std::wstring::_Tidy_deallocate((__int64)(v9 + 1));
          operator delete(v9);
        }
        std::wstring::_Tidy_deallocate((__int64)&v29);
      }
    }
    else if ( (unsigned int)hProvider > 4
           && (qword_1802D0100 & 0x1000) != 0
           && (qword_1802D0108 & 0x1000) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022AE20, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
