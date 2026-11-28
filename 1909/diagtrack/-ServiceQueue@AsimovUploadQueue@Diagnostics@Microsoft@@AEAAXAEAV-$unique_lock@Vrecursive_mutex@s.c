/*
 * XREFs of ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180055674
 * Callers:
 *     _lambda_eb00910a653c06f7a06a39280491c5be_::operator() @ 0x180054198 (_lambda_eb00910a653c06f7a06a39280491c5be_--operator().c)
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x1800544A8 (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x180055F48 (-WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800129A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$_Pop_heap_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x180051EEC (--$_Pop_heap_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U-$less@UUploadWorkDefini.c)
 *     ??$make_unique@VAsimovUploadWorkItem@Diagnostics@Microsoft@@AEAUUploadWorkDefinition@23@$0A@@std@@YA?AV?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@0@AEAUUploadWorkDefinition@Diagnostics@Microsoft@@@Z @ 0x180052480 (--$make_unique@VAsimovUploadWorkItem@Diagnostics@Microsoft@@AEAUUploadWorkDefinition@23@$0A@@std.c)
 *     ??0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x1800532BC (--0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??4?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180053F94 (--4-$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U-$default_delete@VAsimovUploadWork.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x180054928 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180055478 (-IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?ReleaseNetworkResources@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800555F4 (-ReleaseNetworkResources@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180055B7C (-TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_mutex@st.c)
 *     ?UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180055E9C (-UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x18005755C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        __int64 a2)
{
  const GUID *v4; // r8
  const GUID *v5; // r9
  const GUID *v6; // r8
  const GUID *v7; // r9
  __int64 v8; // rdi
  __int64 i; // rbx
  const GUID *v10; // r8
  const GUID *v11; // r9
  PVOID v12; // rdi
  _TP_WORK *ThreadpoolWork; // rbx
  const char *v14; // r9
  _TP_WORK *v15; // r12
  const GUID *v16; // r8
  const GUID *v17; // r9
  _TP_WORK *v18; // rdi
  _QWORD *v19; // rbx
  void *v20; // rdx
  wil::details *v21; // rcx
  __int64 v22; // [rsp+38h] [rbp-D0h] BYREF
  PVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  _TP_WORK *v24; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v25[2]; // [rsp+50h] [rbp-B8h] BYREF
  char v26; // [rsp+60h] [rbp-A8h] BYREF
  char v27[8]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+70h] [rbp-98h] BYREF
  char v29[32]; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v30; // [rsp+B8h] [rbp-50h]
  int v31; // [rsp+C0h] [rbp-48h]
  int v32; // [rsp+C4h] [rbp-44h]
  _TP_WORK **v33; // [rsp+C8h] [rbp-40h]
  int v34; // [rsp+D0h] [rbp-38h]
  int v35; // [rsp+D4h] [rbp-34h]
  _QWORD *v36; // [rsp+D8h] [rbp-30h]
  int v37; // [rsp+E0h] [rbp-28h]
  int v38; // [rsp+E4h] [rbp-24h]
  char pData[32]; // [rsp+E8h] [rbp-20h] BYREF
  char v40[32]; // [rsp+108h] [rbp+0h] BYREF
  char v41[32]; // [rsp+128h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v25[1] = -2LL;
  if ( !Microsoft::Diagnostics::AsimovUploadQueue::IsShuttingDown(this) && !*((_BYTE *)this + 385) )
  {
    if ( Microsoft::Diagnostics::AsimovUploadQueue::UploadsAreAllowed(this) )
    {
      if ( *((_QWORD *)this + 42) == *((_QWORD *)this + 43) )
      {
        if ( !*((_QWORD *)this + 46) )
        {
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D91F9, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)v40);
          v8 = *((_QWORD *)this + 61);
          for ( i = *((_QWORD *)this + 60); i != v8; i += 184LL )
            Microsoft::Diagnostics::AsimovHttpClient::ReleaseNetworkResources(*(Microsoft::Diagnostics::AsimovHttpClient **)(i + 8));
        }
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D91BC, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)v41);
      }
      else if ( !*((_QWORD *)this + 46)
             || (unsigned __int8)Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt(this, a2) )
      {
        Microsoft::Diagnostics::UploadWorkDefinition::UploadWorkDefinition(
          (Microsoft::Diagnostics::UploadWorkDefinition *)v27,
          *((const struct Microsoft::Diagnostics::UploadWorkDefinition **)this + 42));
        std::_Pop_heap_unchecked<Microsoft::Diagnostics::UploadWorkDefinition *,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
          *((_BYTE **)this + 42),
          *((_QWORD *)this + 43));
        std::wstring::_Tidy_deallocate(*((_QWORD *)this + 43) - 32LL);
        *((_QWORD *)this + 43) -= 40LL;
        if ( !v27[0] && *((_BYTE *)this + 416) )
        {
          *((_BYTE *)this + 416) = 0;
          Microsoft::Diagnostics::AsimovUploadQueue::ConfigureNormalTimer(this);
        }
        std::make_unique<Microsoft::Diagnostics::AsimovUploadWorkItem,Microsoft::Diagnostics::UploadWorkDefinition &,0>(
          &pv,
          (const struct Microsoft::Diagnostics::UploadWorkDefinition *)v27);
        v12 = pv;
        ThreadpoolWork = CreateThreadpoolWork(
                           Microsoft::Diagnostics::AsimovUploadQueue::UploadWorkItemCallback,
                           pv,
                           0LL);
        if ( !ThreadpoolWork )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            282LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
            v14);
          __debugbreak();
        }
        v15 = ThreadpoolWork;
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
        {
          LOBYTE(v22) = v27[0];
          v30 = &v22;
          v31 = 1;
          v32 = 0;
          v24 = ThreadpoolWork;
          v33 = &v24;
          v34 = 8;
          v35 = 0;
          v25[0] = v12;
          v36 = v25;
          v37 = 8;
          v38 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D915A, v16, v17, 5u, (EVENT_DATA_DESCRIPTOR *)v29);
        }
        std::unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>::operator=((_QWORD **)this + 46, &pv);
        v18 = ThreadpoolWork;
        if ( (char *)this + 376 != &v26 )
        {
          wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
            (char *)this + 376,
            ThreadpoolWork);
          ThreadpoolWork = 0LL;
          v18 = 0LL;
        }
        SubmitThreadpoolWork(v15);
        if ( v18 )
        {
          WaitForThreadpoolWorkCallbacks(ThreadpoolWork, 0);
          CloseThreadpoolWork(ThreadpoolWork);
        }
        v19 = pv;
        if ( pv )
        {
          std::wstring::_Tidy_deallocate((__int64)pv + 96);
          v21 = (wil::details *)v19[6];
          if ( v21 )
            wil::details::CloseHandle(v21, v20);
          std::wstring::_Tidy_deallocate((__int64)(v19 + 1));
          operator delete(v19);
        }
        std::wstring::_Tidy_deallocate((__int64)&v28);
      }
    }
    else if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D9241, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
