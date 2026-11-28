/*
 * XREFs of ?StopActivity@CalculateRudeWindows@RudeWindowTraceLogging@@MEAAXXZ @ 0x18005E130
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800188A0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180073D54 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800954D8 (-zInternalStop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     atexit @ 0x1800B05C8 (atexit.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180114310 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::StopActivity(
        RudeWindowTraceLogging::CalculateRudeWindows *this)
{
  int *v2; // rax
  int v3; // ecx
  RTL_SRWLOCK *v4; // rax
  PSRWLOCK *p_SRWLock; // rax
  char v6; // di
  RTL_SRWLOCK *v7; // rsi
  __int64 v8; // rdi
  int v9; // ecx
  __int64 v10; // r8
  REGHANDLE v11; // rcx
  char *v12; // rbx
  __int64 *v13; // rcx
  __int64 v14; // rax
  int *v15; // rdi
  __int64 v16; // rcx
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  const WCHAR *v19; // rdx
  const CHAR *v20; // rdx
  const CHAR *v21; // rdx
  const CHAR *v22; // rdx
  int v23; // ecx
  const CHAR *v24; // rdx
  TraceLoggingHProvider v25; // r10
  ULONG UserDataCount; // [rsp+20h] [rbp-E0h]
  unsigned int v27; // [rsp+30h] [rbp-D0h] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-CCh] BYREF
  int v29; // [rsp+38h] [rbp-C8h] BYREF
  int v30; // [rsp+3Ch] [rbp-C4h] BYREF
  int v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+44h] [rbp-BCh] BYREF
  int v33; // [rsp+48h] [rbp-B8h] BYREF
  int v34; // [rsp+4Ch] [rbp-B4h] BYREF
  BOOL fPending; // [rsp+50h] [rbp-B0h] BYREF
  int v36; // [rsp+54h] [rbp-ACh] BYREF
  LPVOID Context; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v38; // [rsp+60h] [rbp-A0h] BYREF
  PSRWLOCK SRWLock; // [rsp+68h] [rbp-98h] BYREF
  PSRWLOCK v40; // [rsp+70h] [rbp-90h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *UserData; // [rsp+90h] [rbp-70h] BYREF
  int v43; // [rsp+98h] [rbp-68h]
  int v44; // [rsp+9Ch] [rbp-64h]
  void *v45; // [rsp+A0h] [rbp-60h]
  int v46; // [rsp+A8h] [rbp-58h]
  int v47; // [rsp+ACh] [rbp-54h]
  void *v48; // [rsp+B0h] [rbp-50h]
  __int64 v49; // [rsp+B8h] [rbp-48h]
  int *v50; // [rsp+C0h] [rbp-40h]
  __int64 v51; // [rsp+C8h] [rbp-38h]
  DWORD *p_CurrentThreadId; // [rsp+D0h] [rbp-30h]
  __int64 v53; // [rsp+D8h] [rbp-28h]
  _BYTE v54[32]; // [rsp+E0h] [rbp-20h] BYREF
  double *v55; // [rsp+100h] [rbp+0h]
  __int64 v56; // [rsp+108h] [rbp+8h]
  __int64 *v57; // [rsp+110h] [rbp+10h]
  __int64 v58; // [rsp+118h] [rbp+18h]
  int *v59; // [rsp+120h] [rbp+20h]
  __int64 v60; // [rsp+128h] [rbp+28h]
  _BYTE v61[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v62; // [rsp+140h] [rbp+40h]
  __int64 v63; // [rsp+148h] [rbp+48h]
  _BYTE v64[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v65; // [rsp+160h] [rbp+60h]
  __int64 v66; // [rsp+168h] [rbp+68h]
  _BYTE v67[16]; // [rsp+170h] [rbp+70h] BYREF
  int *v68; // [rsp+180h] [rbp+80h]
  __int64 v69; // [rsp+188h] [rbp+88h]
  _BYTE v70[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v71; // [rsp+1A0h] [rbp+A0h]
  __int64 v72; // [rsp+1A8h] [rbp+A8h]
  _BYTE v73[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v74[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  int *v75; // [rsp+1D0h] [rbp+D0h]
  __int64 v76; // [rsp+1D8h] [rbp+D8h]
  _BYTE v77[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v78[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  int *v79; // [rsp+200h] [rbp+100h]
  __int64 v80; // [rsp+208h] [rbp+108h]
  unsigned int *v81; // [rsp+210h] [rbp+110h]
  __int64 v82; // [rsp+218h] [rbp+118h]
  _BYTE v83[16]; // [rsp+220h] [rbp+120h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  CurrentThreadId = 0;
  v2 = (int *)*((_QWORD *)this + 6);
  v3 = v2[19];
  if ( v3 >= 0 || v3 != v2[21] || (v15 = v2 + 20, v2 == (int *)-80LL) )
  {
    v4 = (RTL_SRWLOCK *)*((_QWORD *)this + 38);
    if ( v4 )
    {
      v7 = v4 + 31;
      AcquireSRWLockExclusive(v4 + 31);
      p_SRWLock = &v40;
      v6 = 1;
    }
    else
    {
      p_SRWLock = &SRWLock;
      v6 = 2;
      v7 = 0LL;
    }
    *p_SRWLock = 0LL;
    if ( (v6 & 2) != 0 )
    {
      v6 &= ~2u;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    if ( (v6 & 1) != 0 && v40 )
      ReleaseSRWLockExclusive(v40);
    **((_DWORD **)this + 6) = 2;
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      Context = qword_1805D5018;
      qword_1805D5018[0] = &TabletModeControllerTelemetry::`vftable';
      qword_1805D5030 = (struct _TlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805D5018, qword_1805D5030);
      InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, qword_1805D5018);
    }
    v8 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v8 > 5u )
    {
      v49 = 8LL;
      v48 = &`LauncherDesktopProvider::Execute::StopActivity'::`28'::_TlgActivityPrivacyTag;
      v9 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v50 = &v36;
      v36 = v9;
      v51 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v53 = 4LL;
      v10 = *((_QWORD *)this + 6);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v8 + 8);
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      v43 = *UserData;
      v45 = &unk_180515E8A;
      v44 = 2;
      v11 = *(_QWORD *)(v8 + 32);
      v46 = 73;
      v47 = 1;
      v27 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(v11, &EventDescriptor, (LPCGUID)(v10 + 8), 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  else
  {
    wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    if ( *(_DWORD *)wil::details::static_lazy<WindowManagementLogging>::get(
                      v16,
                      lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1] > 5u )
    {
      v17 = (const CHAR *)*((_QWORD *)v15 + 6);
      v55 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v56 = 8LL;
      v57 = &v38;
      v29 = v15[1];
      v59 = &v29;
      v38 = 0x1000000LL;
      v58 = 8LL;
      v60 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v17);
      v18 = (const CHAR *)*((_QWORD *)v15 + 15);
      v62 = v15 + 14;
      v63 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, v18);
      v19 = (const WCHAR *)*((_QWORD *)v15 + 2);
      v30 = *v15;
      v65 = &v30;
      v66 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, v19);
      v20 = (const CHAR *)*((_QWORD *)v15 + 8);
      v31 = v15[6];
      v68 = &v31;
      v69 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v70, v20);
      v21 = (const CHAR *)*((_QWORD *)v15 + 10);
      v32 = v15[18];
      v71 = &v32;
      v72 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v73, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v74, *((LPCWSTR *)v15 + 11));
      v22 = (const CHAR *)*((_QWORD *)v15 + 13);
      v33 = v15[24];
      v75 = &v33;
      v76 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v77, v22);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v78, *((LPCWSTR *)v15 + 14));
      v23 = v15[2];
      v24 = (const CHAR *)*((_QWORD *)v15 + 5);
      v79 = &v34;
      v27 = v15[15];
      v34 = v23;
      v81 = &v27;
      v80 = 4LL;
      v82 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v83, v24);
      TlgWrite(v25, &unk_180515ED4, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x15u, (EVENT_DATA_DESCRIPTOR *)v54);
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    v12 = (char *)this + 8;
    if ( *((_DWORD *)v12 + 6) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3A9,
        (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\result.h",
        (const char *)0x8007029CLL,
        UserDataCount);
    v13 = *(__int64 **)v12;
    *((_DWORD *)v12 + 6) = 0;
    v14 = *v13;
    if ( *v13 )
    {
      while ( (char *)v14 != v12 )
      {
        v13 = (__int64 *)(v14 + 16);
        *(_QWORD *)v12 = v14 + 16;
        v14 = *(_QWORD *)(v14 + 16);
        if ( !v14 )
          goto LABEL_21;
      }
      *v13 = *((_QWORD *)v12 + 2);
    }
LABEL_21:
    *(_QWORD *)v12 = 0LL;
  }
}
