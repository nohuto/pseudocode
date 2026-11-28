/*
 * XREFs of ?StopActivity@CalculateRudeWindows@RudeWindowTraceLogging@@MEAAXXZ @ 0x18003E9D0
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18003E8A8 (-ReportStopActivity@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgCreateSz @ 0x180020528 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800467A4 (-zInternalStop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPro.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18009C708 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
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
  const GUID *v10; // r8
  REGHANDLE v11; // rcx
  char *v12; // rbx
  __int64 *v13; // rcx
  __int64 v14; // rax
  int *v15; // rsi
  void *v16; // r8
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  const WCHAR *v19; // rdx
  const CHAR *v20; // rdx
  const CHAR *v21; // rdx
  const CHAR *v22; // rdx
  int v23; // ecx
  const CHAR *v24; // rdx
  TraceLoggingHProvider v25; // r10
  void *v26; // r8
  int UserDataCount; // [rsp+28h] [rbp-E0h]
  DWORD CurrentThreadId; // [rsp+38h] [rbp-D0h] BYREF
  BOOL v29; // [rsp+3Ch] [rbp-CCh] BYREF
  int v30; // [rsp+40h] [rbp-C8h] BYREF
  int v31; // [rsp+44h] [rbp-C4h] BYREF
  int v32; // [rsp+48h] [rbp-C0h] BYREF
  int v33; // [rsp+4Ch] [rbp-BCh] BYREF
  int v34; // [rsp+50h] [rbp-B8h] BYREF
  int v35; // [rsp+54h] [rbp-B4h] BYREF
  int v36; // [rsp+58h] [rbp-B0h] BYREF
  BOOL fPending; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v38; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v39; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID Context; // [rsp+70h] [rbp-98h] BYREF
  PSRWLOCK SRWLock; // [rsp+78h] [rbp-90h] BYREF
  PSRWLOCK v42; // [rsp+80h] [rbp-88h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 *UserData; // [rsp+98h] [rbp-70h] BYREF
  int v45; // [rsp+A0h] [rbp-68h]
  int v46; // [rsp+A4h] [rbp-64h]
  void *v47; // [rsp+A8h] [rbp-60h]
  int v48; // [rsp+B0h] [rbp-58h]
  int v49; // [rsp+B4h] [rbp-54h]
  __int64 *v50; // [rsp+B8h] [rbp-50h]
  __int64 v51; // [rsp+C0h] [rbp-48h]
  DWORD *p_CurrentThreadId; // [rsp+C8h] [rbp-40h]
  __int64 v53; // [rsp+D0h] [rbp-38h]
  _BYTE v54[32]; // [rsp+D8h] [rbp-30h] BYREF
  int *v55; // [rsp+F8h] [rbp-10h]
  __int64 v56; // [rsp+100h] [rbp-8h]
  _BYTE v57[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v58; // [rsp+118h] [rbp+10h]
  __int64 v59; // [rsp+120h] [rbp+18h]
  _BYTE v60[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v61; // [rsp+138h] [rbp+30h]
  __int64 v62; // [rsp+140h] [rbp+38h]
  _BYTE v63[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v64; // [rsp+158h] [rbp+50h]
  __int64 v65; // [rsp+160h] [rbp+58h]
  _BYTE v66[16]; // [rsp+168h] [rbp+60h] BYREF
  int *v67; // [rsp+178h] [rbp+70h]
  __int64 v68; // [rsp+180h] [rbp+78h]
  _BYTE v69[16]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v70[16]; // [rsp+198h] [rbp+90h] BYREF
  int *v71; // [rsp+1A8h] [rbp+A0h]
  __int64 v72; // [rsp+1B0h] [rbp+A8h]
  _BYTE v73[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v74[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  int *v75; // [rsp+1D8h] [rbp+D0h]
  __int64 v76; // [rsp+1E0h] [rbp+D8h]
  int *v77; // [rsp+1E8h] [rbp+E0h]
  __int64 v78; // [rsp+1F0h] [rbp+E8h]
  _BYTE v79[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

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
      p_SRWLock = &v42;
      v42 = v7;
      v6 = 1;
    }
    else
    {
      SRWLock = 0LL;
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
    if ( (v6 & 1) != 0 && v42 )
      ReleaseSRWLockExclusive(v42);
    **((_DWORD **)this + 6) = 2;
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      Context = qword_18055A978;
      qword_18055A978[0] = &TabletModeControllerTelemetry::`vftable';
      qword_18055A990 = (struct _TlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055A978, qword_18055A990, v26);
      InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, qword_18055A978);
    }
    v8 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v8 > 5u )
    {
      v9 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v50 = &v38;
      LODWORD(v38) = v9;
      v51 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v53 = 4LL;
      v10 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v8 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18049D074 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v11 = *(_QWORD *)(v8 + 32);
      EventDescriptor.Keyword = 0LL;
      v45 = *UserData;
      v47 = &unk_18049D07F;
      v46 = 2;
      v48 = 57;
      v49 = 1;
      EventWriteTransfer(v11, &EventDescriptor, v10, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  else
  {
    wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v39 = 0LL;
    if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &v29, &v39) && v29 )
    {
      v39 = qword_18055A978;
      qword_18055A978[0] = &TabletModeControllerTelemetry::`vftable';
      qword_18055A990 = (struct _TlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055A978, qword_18055A990, v16);
      InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, qword_18055A978);
    }
    if ( **((_DWORD **)v39 + 1) > 5u )
    {
      v17 = (const CHAR *)*((_QWORD *)v15 + 6);
      v30 = v15[1];
      v55 = &v30;
      v56 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v17);
      v18 = (const CHAR *)*((_QWORD *)v15 + 15);
      v58 = v15 + 14;
      v59 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v18);
      v19 = (const WCHAR *)*((_QWORD *)v15 + 2);
      v31 = *v15;
      v61 = &v31;
      v62 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, v19);
      v20 = (const CHAR *)*((_QWORD *)v15 + 8);
      v32 = v15[6];
      v64 = &v32;
      v65 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v20);
      v21 = (const CHAR *)*((_QWORD *)v15 + 10);
      v33 = v15[18];
      v67 = &v33;
      v68 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v69, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v70, *((LPCWSTR *)v15 + 11));
      v22 = (const CHAR *)*((_QWORD *)v15 + 13);
      v34 = v15[24];
      v71 = &v34;
      v72 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v73, v22);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v74, *((LPCWSTR *)v15 + 14));
      v23 = v15[2];
      v24 = (const CHAR *)*((_QWORD *)v15 + 5);
      v75 = &v35;
      v36 = v15[15];
      v35 = v23;
      v77 = &v36;
      v76 = 4LL;
      v78 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v79, v24);
      TlgWrite(v25, &unk_18049CF45, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)v54);
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    v12 = (char *)this + 8;
    if ( *((_DWORD *)v12 + 6) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3B1,
        (unsigned int)"internal\\sdk\\inc\\wil\\Result.h",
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
