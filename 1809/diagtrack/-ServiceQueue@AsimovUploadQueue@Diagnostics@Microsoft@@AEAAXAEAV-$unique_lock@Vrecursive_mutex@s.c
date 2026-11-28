/*
 * XREFs of ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18006D58C
 * Callers:
 *     _lambda_eb00910a653c06f7a06a39280491c5be_::operator() @ 0x18006C3C8 (_lambda_eb00910a653c06f7a06a39280491c5be_--operator().c)
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18006C5B4 (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18006DE90 (-WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1Stats@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800143A0 (--1Stats@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18003A1A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$_Pop_heap_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18006A924 (--$_Pop_heap_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U-$less@UUploadWorkDefini.c)
 *     ??$make_unique@VAsimovUploadWorkItem@Diagnostics@Microsoft@@AEAUUploadWorkDefinition@23@$0A@@std@@YA?AV?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@0@AEAUUploadWorkDefinition@Diagnostics@Microsoft@@@Z @ 0x18006AD34 (--$make_unique@VAsimovUploadWorkItem@Diagnostics@Microsoft@@AEAUUploadWorkDefinition@23@$0A@@std.c)
 *     ??0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18006B85C (--0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??4?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006C17C (--4-$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U-$default_delete@VAsimovUploadWork.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006CA08 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18006D3B0 (-IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?ReleaseNetworkResources@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006D50C (-ReleaseNetworkResources@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18006DAD4 (-TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_mutex@st.c)
 *     ?UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18006DDEC (-UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x18006F298 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        __int64 a2)
{
  const GUID *v4; // r8
  const GUID *v5; // r9
  _QWORD *v6; // r13
  const GUID *v7; // r8
  const GUID *v8; // r9
  __int64 v9; // rdi
  __int64 i; // rbx
  const GUID *v11; // r8
  const GUID *v12; // r9
  PVOID v13; // rdi
  _TP_WORK *ThreadpoolWork; // rbx
  const char *v15; // r9
  _TP_WORK *v16; // r12
  const GUID *v17; // r8
  const GUID *v18; // r9
  _TP_WORK *v19; // rdi
  _QWORD *v20; // rbx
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
  if ( !Microsoft::Diagnostics::AsimovUploadQueue::IsShuttingDown(this) && !*((_BYTE *)this + 385) )
  {
    if ( Microsoft::Diagnostics::AsimovUploadQueue::UploadsAreAllowed(this) )
    {
      v6 = (_QWORD *)((char *)this + 368);
      if ( *((_QWORD *)this + 42) == *((_QWORD *)this + 43) )
      {
        if ( !*v6 )
        {
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AB731, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)v41);
          v9 = *((_QWORD *)this + 62);
          for ( i = *((_QWORD *)this + 61); i != v9; i += 184LL )
            Microsoft::Diagnostics::AsimovHttpClient::ReleaseNetworkResources(*(Microsoft::Diagnostics::AsimovHttpClient **)(i + 8));
        }
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AB6F4, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)v42);
      }
      else if ( !*v6 || (unsigned __int8)Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt(this, a2) )
      {
        Microsoft::Diagnostics::UploadWorkDefinition::UploadWorkDefinition(
          (Microsoft::Diagnostics::UploadWorkDefinition *)v28,
          *((const struct Microsoft::Diagnostics::UploadWorkDefinition **)this + 42));
        std::_Pop_heap_unchecked<Microsoft::Diagnostics::UploadWorkDefinition *,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
          *((_BYTE **)this + 42),
          *((_QWORD *)this + 43));
        std::wstring::_Tidy_deallocate(*((_QWORD *)this + 43) - 32LL);
        *((_QWORD *)this + 43) -= 40LL;
        if ( !v28[0] && *((_BYTE *)this + 416) )
        {
          *((_BYTE *)this + 416) = 0;
          Microsoft::Diagnostics::AsimovUploadQueue::ConfigureNormalTimer(this);
        }
        std::make_unique<Microsoft::Diagnostics::AsimovUploadWorkItem,Microsoft::Diagnostics::UploadWorkDefinition &,0>(
          &pv,
          (const struct Microsoft::Diagnostics::UploadWorkDefinition *)v28);
        v13 = pv;
        ThreadpoolWork = CreateThreadpoolWork(
                           Microsoft::Diagnostics::AsimovUploadQueue::UploadWorkItemCallback,
                           pv,
                           0LL);
        if ( !ThreadpoolWork )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            280LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
            v15);
          __debugbreak();
        }
        v16 = ThreadpoolWork;
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
        {
          LOBYTE(v23) = v28[0];
          v31 = &v23;
          v32 = 1;
          v33 = 0;
          v25 = ThreadpoolWork;
          v34 = &v25;
          v35 = 8;
          v36 = 0;
          v26[0] = v13;
          v37 = v26;
          v38 = 8;
          v39 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AB692, v17, v18, 5u, (EVENT_DATA_DESCRIPTOR *)v30);
        }
        std::unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>::operator=((_QWORD **)this + 46, &pv);
        v19 = ThreadpoolWork;
        if ( (char *)this + 376 != &v27 )
        {
          wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>::reset(
            (char *)this + 376,
            ThreadpoolWork);
          ThreadpoolWork = 0LL;
          v19 = 0LL;
        }
        SubmitThreadpoolWork(v16);
        if ( v19 )
        {
          WaitForThreadpoolWorkCallbacks(ThreadpoolWork, 0);
          CloseThreadpoolWork(ThreadpoolWork);
        }
        v20 = pv;
        if ( pv )
        {
          Microsoft::Diagnostics::AsimovUploadWorkItem::Stats::~Stats((Microsoft::Diagnostics::AsimovUploadWorkItem::Stats *)((char *)pv + 72));
          v22 = (wil::details *)v20[6];
          if ( v22 )
            wil::details::CloseHandle(v22, v21);
          std::wstring::_Tidy_deallocate((__int64)(v20 + 1));
          operator delete(v20, (const struct std::nothrow_t *)0x88);
        }
        std::wstring::_Tidy_deallocate((__int64)&v29);
      }
    }
    else if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AB779, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
