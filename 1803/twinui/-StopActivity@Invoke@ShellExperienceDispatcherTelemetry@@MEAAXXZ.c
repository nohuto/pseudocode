/*
 * XREFs of ?StopActivity@Invoke@ShellExperienceDispatcherTelemetry@@MEAAXXZ @ 0x180040D00
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18002B040 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 *     ?Stop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180040C34 (-Stop@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ??1Invoke@ShellExperienceDispatcherTelemetry@@QEAA@XZ @ 0x180095C98 (--1Invoke@ShellExperienceDispatcherTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgCreateSz @ 0x180020528 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021418 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180046608 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ?zInternalStop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180095D70 (-zInternalStop@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04U_TlgReflectorTag_Pa.c)
 */

void __fastcall ShellExperienceDispatcherTelemetry::Invoke::StopActivity(
        ShellExperienceDispatcherTelemetry::Invoke *this)
{
  int *v1; // rsi
  int v3; // eax
  int *v4; // rsi
  RTL_SRWLOCK *v5; // rcx
  __int64 v6; // rdi
  int v7; // ecx
  const GUID *v8; // r8
  REGHANDLE v9; // rcx
  void *v10; // r8
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  const WCHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  int v17; // ecx
  const CHAR *v18; // rdx
  TraceLoggingHProvider v19; // r10
  void *v20; // r8
  BOOL v21; // [rsp+38h] [rbp-D0h] BYREF
  int v22; // [rsp+3Ch] [rbp-CCh] BYREF
  int v23; // [rsp+40h] [rbp-C8h] BYREF
  int v24; // [rsp+44h] [rbp-C4h] BYREF
  int v25; // [rsp+48h] [rbp-C0h] BYREF
  int v26; // [rsp+4Ch] [rbp-BCh] BYREF
  int v27; // [rsp+50h] [rbp-B8h] BYREF
  int v28; // [rsp+54h] [rbp-B4h] BYREF
  BOOL fPending; // [rsp+58h] [rbp-B0h] BYREF
  int v30; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v31; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v32; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID Context; // [rsp+70h] [rbp-98h] BYREF
  PSRWLOCK SRWLock; // [rsp+78h] [rbp-90h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 *UserData; // [rsp+98h] [rbp-70h] BYREF
  int v37; // [rsp+A0h] [rbp-68h]
  int v38; // [rsp+A4h] [rbp-64h]
  void *v39; // [rsp+A8h] [rbp-60h]
  int v40; // [rsp+B0h] [rbp-58h]
  int v41; // [rsp+B4h] [rbp-54h]
  int *v42; // [rsp+B8h] [rbp-50h]
  __int64 v43; // [rsp+C0h] [rbp-48h]
  __int64 *v44; // [rsp+C8h] [rbp-40h]
  __int64 v45; // [rsp+D0h] [rbp-38h]
  _BYTE v46[32]; // [rsp+D8h] [rbp-30h] BYREF
  int *v47; // [rsp+F8h] [rbp-10h]
  __int64 v48; // [rsp+100h] [rbp-8h]
  _BYTE v49[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v50; // [rsp+118h] [rbp+10h]
  __int64 v51; // [rsp+120h] [rbp+18h]
  _BYTE v52[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v53; // [rsp+138h] [rbp+30h]
  __int64 v54; // [rsp+140h] [rbp+38h]
  _BYTE v55[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v56; // [rsp+158h] [rbp+50h]
  __int64 v57; // [rsp+160h] [rbp+58h]
  _BYTE v58[16]; // [rsp+168h] [rbp+60h] BYREF
  int *v59; // [rsp+178h] [rbp+70h]
  __int64 v60; // [rsp+180h] [rbp+78h]
  _BYTE v61[16]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v62[16]; // [rsp+198h] [rbp+90h] BYREF
  int *v63; // [rsp+1A8h] [rbp+A0h]
  __int64 v64; // [rsp+1B0h] [rbp+A8h]
  _BYTE v65[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v66[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  int *v67; // [rsp+1D8h] [rbp+D0h]
  __int64 v68; // [rsp+1E0h] [rbp+D8h]
  int *v69; // [rsp+1E8h] [rbp+E0h]
  __int64 v70; // [rsp+1F0h] [rbp+E8h]
  _BYTE v71[16]; // [rsp+1F8h] [rbp+F0h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  if ( v4 )
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    v32 = 0LL;
    if ( InitOnceBeginInitialize(&`ShellExperienceDispatcherLogging::Instance'::`2'::wrapper, 0, &v21, &v32) && v21 )
    {
      v32 = qword_18055A850;
      qword_18055A850[0] = &TabletModeControllerTelemetry::`vftable';
      qword_18055A868 = (struct _TlgProvider_t *)&`ShellExperienceDispatcherLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055A850, qword_18055A868, v10);
      InitOnceComplete(&`ShellExperienceDispatcherLogging::Instance'::`2'::wrapper, 0, qword_18055A850);
    }
    if ( **((_DWORD **)v32 + 1) > 5u )
    {
      v11 = (const CHAR *)*((_QWORD *)v4 + 6);
      v22 = v4[1];
      v47 = &v22;
      v48 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v11);
      v12 = (const CHAR *)*((_QWORD *)v4 + 15);
      v50 = v4 + 14;
      v51 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v12);
      v13 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v23 = *v4;
      v53 = &v23;
      v54 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, v13);
      v14 = (const CHAR *)*((_QWORD *)v4 + 8);
      v24 = v4[6];
      v56 = &v24;
      v57 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v14);
      v15 = (const CHAR *)*((_QWORD *)v4 + 10);
      v25 = v4[18];
      v59 = &v25;
      v60 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *((LPCWSTR *)v4 + 11));
      v16 = (const CHAR *)*((_QWORD *)v4 + 13);
      v26 = v4[24];
      v63 = &v26;
      v64 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v66, *((LPCWSTR *)v4 + 14));
      v17 = v4[2];
      v18 = (const CHAR *)*((_QWORD *)v4 + 5);
      v67 = &v27;
      v28 = v4[15];
      v27 = v17;
      v69 = &v28;
      v68 = 4LL;
      v70 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v71, v18);
      TlgWrite(v19, &unk_18048222D, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)v46);
    }
  }
  else
  {
    wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v5 = SRWLock;
    **((_DWORD **)this + 6) = 2;
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`ShellExperienceDispatcherLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
      && fPending )
    {
      Context = qword_18055A850;
      qword_18055A850[0] = &TabletModeControllerTelemetry::`vftable';
      qword_18055A868 = (struct _TlgProvider_t *)&`ShellExperienceDispatcherLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055A850, qword_18055A868, v20);
      InitOnceComplete(&`ShellExperienceDispatcherLogging::Instance'::`2'::wrapper, 0, qword_18055A850);
    }
    v6 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v6 > 5u )
    {
      v7 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v42 = &v30;
      v30 = v7;
      v43 = 4LL;
      LODWORD(v31) = GetCurrentThreadId();
      v44 = &v31;
      v45 = 4LL;
      v8 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v6 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1804821F6 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v9 = *(_QWORD *)(v6 + 32);
      EventDescriptor.Keyword = 0LL;
      v37 = *UserData;
      v39 = &unk_180482201;
      v38 = 2;
      v40 = 43;
      v41 = 1;
      EventWriteTransfer(v9, &EventDescriptor, v8, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ShellExperienceDispatcherTelemetry::Invoke *)((char *)this + 8));
}
