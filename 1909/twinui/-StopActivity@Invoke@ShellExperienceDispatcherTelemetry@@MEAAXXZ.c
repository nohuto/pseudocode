/*
 * XREFs of ?StopActivity@Invoke@ShellExperienceDispatcherTelemetry@@MEAAXXZ @ 0x18001F3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180018954 (-LockExclusive@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?get@?$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispatcherLogging@@P6AXXZ@Z @ 0x18001F74C (-get@-$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispa.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180115800 (-zInternalStop@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTa.c)
 */

void __fastcall ShellExperienceDispatcherTelemetry::Invoke::StopActivity(
        ShellExperienceDispatcherTelemetry::Invoke *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  RTL_SRWLOCK *v5; // rcx
  const struct _TlgProvider_t *v6; // rdi
  int v7; // ecx
  DWORD CurrentThreadId; // eax
  __int64 v9; // rcx
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  const WCHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  DWORD v16; // ecx
  const CHAR *v17; // rdx
  TraceLoggingHProvider v18; // r10
  DWORD v19; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+34h] [rbp-CCh] BYREF
  int v21; // [rsp+38h] [rbp-C8h] BYREF
  int v22; // [rsp+3Ch] [rbp-C4h] BYREF
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+44h] [rbp-BCh] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+50h] [rbp-B0h] BYREF
  char pData[32]; // [rsp+60h] [rbp-A0h] BYREF
  void *v28; // [rsp+80h] [rbp-80h]
  __int64 v29; // [rsp+88h] [rbp-78h]
  int *v30; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+98h] [rbp-68h]
  DWORD *v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  char v34[32]; // [rsp+B0h] [rbp-50h] BYREF
  double *v35; // [rsp+D0h] [rbp-30h]
  __int64 v36; // [rsp+D8h] [rbp-28h]
  PSRWLOCK *v37; // [rsp+E0h] [rbp-20h]
  __int64 v38; // [rsp+E8h] [rbp-18h]
  int *v39; // [rsp+F0h] [rbp-10h]
  __int64 v40; // [rsp+F8h] [rbp-8h]
  char v41[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v42; // [rsp+110h] [rbp+10h]
  __int64 v43; // [rsp+118h] [rbp+18h]
  char v44[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v45; // [rsp+130h] [rbp+30h]
  __int64 v46; // [rsp+138h] [rbp+38h]
  char v47[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v48; // [rsp+150h] [rbp+50h]
  __int64 v49; // [rsp+158h] [rbp+58h]
  char v50[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v51; // [rsp+170h] [rbp+70h]
  __int64 v52; // [rsp+178h] [rbp+78h]
  char v53[16]; // [rsp+180h] [rbp+80h] BYREF
  char v54[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v55; // [rsp+1A0h] [rbp+A0h]
  __int64 v56; // [rsp+1A8h] [rbp+A8h]
  char v57[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v58[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  DWORD *v59; // [rsp+1D0h] [rbp+D0h]
  __int64 v60; // [rsp+1D8h] [rbp+D8h]
  int *v61; // [rsp+1E0h] [rbp+E0h]
  __int64 v62; // [rsp+1E8h] [rbp+E8h]
  char v63[16]; // [rsp+1F0h] [rbp+F0h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  if ( v4 )
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    if ( **(_DWORD **)(wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
                         v9,
                         lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_)
                     + 8) > 5u )
    {
      v10 = (const CHAR *)*((_QWORD *)v4 + 6);
      v35 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v36 = 8LL;
      v37 = SRWLock;
      v21 = v4[1];
      v39 = &v21;
      SRWLock[0] = (PSRWLOCK)0x1000000;
      v38 = 8LL;
      v40 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v10);
      v11 = (const CHAR *)*((_QWORD *)v4 + 15);
      v42 = v4 + 14;
      v43 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, v11);
      v12 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v22 = *v4;
      v45 = &v22;
      v46 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v12);
      v13 = (const CHAR *)*((_QWORD *)v4 + 8);
      v23 = v4[6];
      v48 = &v23;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v13);
      v14 = (const CHAR *)*((_QWORD *)v4 + 10);
      v24 = v4[18];
      v51 = &v24;
      v52 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, *((LPCWSTR *)v4 + 11));
      v15 = (const CHAR *)*((_QWORD *)v4 + 13);
      v25 = v4[24];
      v55 = &v25;
      v56 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *((LPCWSTR *)v4 + 14));
      v16 = v4[2];
      v17 = (const CHAR *)*((_QWORD *)v4 + 5);
      v59 = &v19;
      v20 = v4[15];
      v19 = v16;
      v61 = &v20;
      v60 = 4LL;
      v62 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v63, v17);
      TlgWrite(v18, &unk_1804F6076, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x15u, (EVENT_DATA_DESCRIPTOR *)v34);
    }
  }
  else
  {
    wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      SRWLock);
    v5 = SRWLock[0];
    **((_DWORD **)this + 6) = 2;
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    v6 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
                                             v5,
                                             lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_)
                                         + 8);
    if ( *(_DWORD *)v6 > 5u )
    {
      v29 = 8LL;
      v28 = &`LauncherDesktopProvider::Execute::StopActivity'::`28'::_TlgActivityPrivacyTag;
      v7 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v30 = &v20;
      v20 = v7;
      v31 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v33 = 4LL;
      v19 = CurrentThreadId;
      v32 = &v19;
      TlgWrite(v6, &unk_1804F602F, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ShellExperienceDispatcherTelemetry::Invoke *)((char *)this + 8));
}
