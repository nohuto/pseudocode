/*
 * XREFs of ?StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKII@Z @ 0x180550348
 * Callers:
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x18054FE10 (-RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x1805511F0 (-RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x180555358 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x180039508 (TraceLoggingProviderEnabled.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180039690 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18006A0C4 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z @ 0x18009A45C (-get@-$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180113364 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1801A34F4 (-LockExclusive@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 */

void __fastcall BannerTelemetry::BannerEvent::StartActivity(
        BannerTelemetry::BannerEvent *this,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        unsigned int a5)
{
  __int64 v8; // rdi
  __int64 v9; // rcx
  TraceLoggingHProvider *v10; // rax
  RTL_SRWLOCK *v11; // rcx
  LPVOID v12; // rax
  const struct _TlgProvider_t *v13; // rdi
  DWORD CurrentThreadId; // eax
  int v15; // r10d
  const GUID *v16; // rax
  DWORD v17; // [rsp+30h] [rbp-71h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-69h] BYREF
  char pData[32]; // [rsp+40h] [rbp-61h] BYREF
  __int64 *v20; // [rsp+60h] [rbp-41h]
  int v21; // [rsp+68h] [rbp-39h]
  int v22; // [rsp+6Ch] [rbp-35h]
  DWORD *v23; // [rsp+70h] [rbp-31h]
  int v24; // [rsp+78h] [rbp-29h]
  int v25; // [rsp+7Ch] [rbp-25h]
  char v26[16]; // [rsp+80h] [rbp-21h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+90h] [rbp-11h]
  int v28; // [rsp+98h] [rbp-9h]
  int v29; // [rsp+9Ch] [rbp-5h]
  int *v30; // [rsp+A0h] [rbp-1h]
  int v31; // [rsp+A8h] [rbp+7h]
  int v32; // [rsp+ACh] [rbp+Bh]
  unsigned int *v33; // [rsp+B0h] [rbp+Fh]
  int v34; // [rsp+B8h] [rbp+17h]
  int v35; // [rsp+BCh] [rbp+1Bh]
  int v36; // [rsp+118h] [rbp+77h] BYREF

  v36 = a4;
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v8 = *((_QWORD *)this + 6);
  v10 = (TraceLoggingHProvider *)wil::details::static_lazy<BannerLogging>::get(
                                   v9,
                                   (void (__cdecl *)())lambda_a16fd3360bf87acf34001323bee499c2_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled(v10[1], 5u, 0x400000000000uLL) )
  {
    EtwEventActivityIdControl(3u, (LPGUID)(v8 + 8));
  }
  else
  {
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_QWORD *)(v8 + 16) = 0LL;
  }
  v11 = SRWLock;
  *(_DWORD *)v8 = 1;
  if ( v11 )
    ReleaseSRWLockExclusive(v11);
  v12 = wil::details::static_lazy<BannerLogging>::get(
          (__int64)v11,
          (void (__cdecl *)())lambda_a16fd3360bf87acf34001323bee499c2_::_lambda_invoker_cdecl_);
  v13 = (const struct _TlgProvider_t *)*((_QWORD *)v12 + 1);
  if ( *(_DWORD *)v13 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v12 + 1), 0x400000000000uLL) )
  {
    v22 = 0;
    v20 = &`FileExplorerTelemetry::DragDrop::StartActivity'::`4'::_TlgActivityPrivacyTag;
    v21 = 8;
    CurrentThreadId = GetCurrentThreadId();
    v25 = 0;
    v17 = CurrentThreadId;
    v24 = 4;
    v23 = &v17;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, a2);
    v29 = 0;
    v32 = 0;
    v35 = 0;
    p_SRWLock = &SRWLock;
    v30 = &v36;
    v33 = &a5;
    LODWORD(SRWLock) = a3;
    v28 = v15;
    v31 = v15;
    v34 = v15;
    v16 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v13, &unk_1805F3FED, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v16, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((BannerTelemetry::BannerEvent *)((char *)this + 8));
}
