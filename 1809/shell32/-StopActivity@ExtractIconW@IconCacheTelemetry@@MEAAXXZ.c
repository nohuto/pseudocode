/*
 * XREFs of ?StopActivity@ExtractIconW@IconCacheTelemetry@@MEAAXXZ @ 0x1800469B0
 * Callers:
 *     <none>
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800298B0 (-zInternalStop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180046BA4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z @ 0x180049E5C (-get@-$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18006B6B0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18006B6E8 (_TlgCreateWsz.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800B3964 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     atexit @ 0x18010E124 (atexit.c)
 */

void __fastcall IconCacheTelemetry::ExtractIconW::StopActivity(IconCacheTelemetry::ExtractIconW *this)
{
  int *v2; // rdi
  int v3; // eax
  int *v4; // rdi
  RTL_SRWLOCK *v5; // rsi
  char v6; // di
  RTL_SRWLOCK *v7; // rsi
  PSRWLOCK *p_SRWLock; // rax
  __int64 v9; // rdi
  int v10; // ecx
  const GUID *v11; // r8
  REGHANDLE v12; // rcx
  __int64 v13; // rcx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  const WCHAR *v16; // rdx
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  const CHAR *v19; // rdx
  int v20; // ecx
  const CHAR *v21; // rdx
  TraceLoggingHProvider v22; // r10
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+34h] [rbp-CCh] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+3Ch] [rbp-C4h] BYREF
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+44h] [rbp-BCh] BYREF
  int v29; // [rsp+48h] [rbp-B8h] BYREF
  int v30; // [rsp+4Ch] [rbp-B4h] BYREF
  int v31; // [rsp+50h] [rbp-B0h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-A8h] BYREF
  PSRWLOCK v33; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID Context; // [rsp+68h] [rbp-98h] BYREF
  BOOL fPending; // [rsp+70h] [rbp-90h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *UserData; // [rsp+90h] [rbp-70h] BYREF
  int v38; // [rsp+98h] [rbp-68h]
  int v39; // [rsp+9Ch] [rbp-64h]
  void *v40; // [rsp+A0h] [rbp-60h]
  int v41; // [rsp+A8h] [rbp-58h]
  int v42; // [rsp+ACh] [rbp-54h]
  int *v43; // [rsp+B0h] [rbp-50h]
  __int64 v44; // [rsp+B8h] [rbp-48h]
  DWORD *p_CurrentThreadId; // [rsp+C0h] [rbp-40h]
  __int64 v46; // [rsp+C8h] [rbp-38h]
  _BYTE v47[32]; // [rsp+D0h] [rbp-30h] BYREF
  int *v48; // [rsp+F0h] [rbp-10h]
  __int64 v49; // [rsp+F8h] [rbp-8h]
  _BYTE v50[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v51; // [rsp+110h] [rbp+10h]
  __int64 v52; // [rsp+118h] [rbp+18h]
  _BYTE v53[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v54; // [rsp+130h] [rbp+30h]
  __int64 v55; // [rsp+138h] [rbp+38h]
  _BYTE v56[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v57; // [rsp+150h] [rbp+50h]
  __int64 v58; // [rsp+158h] [rbp+58h]
  _BYTE v59[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v60; // [rsp+170h] [rbp+70h]
  __int64 v61; // [rsp+178h] [rbp+78h]
  _BYTE v62[16]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v63[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v64; // [rsp+1A0h] [rbp+A0h]
  __int64 v65; // [rsp+1A8h] [rbp+A8h]
  _BYTE v66[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v67[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  int *v68; // [rsp+1D0h] [rbp+D0h]
  __int64 v69; // [rsp+1D8h] [rbp+D8h]
  int *v70; // [rsp+1E0h] [rbp+E0h]
  __int64 v71; // [rsp+1E8h] [rbp+E8h]
  _BYTE v72[16]; // [rsp+1F0h] [rbp+F0h] BYREF

  CurrentThreadId = 0;
  v2 = (int *)*((_QWORD *)this + 6);
  v3 = v2[19];
  if ( v3 < 0 && v3 == v2[21] )
    v4 = v2 + 20;
  else
    v4 = 0LL;
  if ( v4 )
  {
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    if ( **(_DWORD **)(wil::details::static_lazy<IconCacheLogging>::get(
                         v13,
                         lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_)
                     + 8) > 5u )
    {
      v14 = (const CHAR *)*((_QWORD *)v4 + 6);
      v24 = v4[1];
      v48 = &v24;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v14);
      v15 = (const CHAR *)*((_QWORD *)v4 + 15);
      v51 = v4 + 14;
      v52 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v15);
      v16 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v25 = *v4;
      v54 = &v25;
      v55 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, v16);
      v17 = (const CHAR *)*((_QWORD *)v4 + 8);
      v26 = v4[6];
      v57 = &v26;
      v58 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v17);
      v18 = (const CHAR *)*((_QWORD *)v4 + 10);
      v27 = v4[18];
      v60 = &v27;
      v61 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, *((LPCWSTR *)v4 + 11));
      v19 = (const CHAR *)*((_QWORD *)v4 + 13);
      v28 = v4[24];
      v64 = &v28;
      v65 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, *((LPCWSTR *)v4 + 14));
      v20 = v4[2];
      v21 = (const CHAR *)*((_QWORD *)v4 + 5);
      v68 = &v29;
      v30 = v4[15];
      v29 = v20;
      v70 = &v30;
      v69 = 4LL;
      v71 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v72, v21);
      TlgWrite(v22, &unk_1805E9CB9, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)v47);
    }
  }
  else
  {
    v5 = (RTL_SRWLOCK *)*((_QWORD *)this + 38);
    if ( v5 )
    {
      v7 = v5 + 31;
      AcquireSRWLockExclusive(v7);
      p_SRWLock = &v33;
      v33 = v7;
      v6 = 1;
    }
    else
    {
      v6 = 2;
      SRWLock = 0LL;
      v7 = 0LL;
      p_SRWLock = &SRWLock;
    }
    *p_SRWLock = 0LL;
    if ( (v6 & 2) != 0 )
    {
      v6 &= ~2u;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    if ( (v6 & 1) != 0 && v33 )
      ReleaseSRWLockExclusive(v33);
    **((_DWORD **)this + 6) = 2;
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      Context = qword_18067B850;
      qword_18067B850[0] = &Shell32Logging::`vftable';
      qword_18067B868 = (struct _TlgProvider_t *)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18067B850, qword_18067B868);
      InitOnceComplete(&`IconCacheLogging::Instance'::`2'::wrapper, 0, qword_18067B850);
    }
    v9 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v9 > 5u )
    {
      v10 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v43 = &v31;
      v31 = v10;
      v44 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v46 = 4LL;
      v11 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v9 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1805E9DE0 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v12 = *(_QWORD *)(v9 + 32);
      EventDescriptor.Keyword = 0LL;
      v38 = *UserData;
      v40 = &unk_1805E9DEB;
      v39 = 2;
      v41 = 49;
      v42 = 1;
      EtwEventWriteTransfer(v12, &EventDescriptor, v11, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((IconCacheTelemetry::ExtractIconW *)((char *)this + 8));
}
