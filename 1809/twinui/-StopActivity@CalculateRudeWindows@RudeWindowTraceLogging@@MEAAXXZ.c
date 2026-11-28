/*
 * XREFs of ?StopActivity@CalculateRudeWindows@RudeWindowTraceLogging@@MEAAXXZ @ 0x18005DC30
 * Callers:
 *     <none>
 * Callees:
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18004E5FC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18007C044 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     atexit @ 0x18009CA68 (atexit.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800F1940 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180118C00 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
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
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  int v28; // [rsp+34h] [rbp-CCh] BYREF
  int v29; // [rsp+38h] [rbp-C8h] BYREF
  int v30; // [rsp+3Ch] [rbp-C4h] BYREF
  int v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+44h] [rbp-BCh] BYREF
  int v33; // [rsp+48h] [rbp-B8h] BYREF
  int v34; // [rsp+4Ch] [rbp-B4h] BYREF
  BOOL fPending; // [rsp+50h] [rbp-B0h] BYREF
  int v36; // [rsp+54h] [rbp-ACh] BYREF
  LPVOID Context; // [rsp+58h] [rbp-A8h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp-A0h] BYREF
  PSRWLOCK v39; // [rsp+68h] [rbp-98h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *UserData; // [rsp+80h] [rbp-80h] BYREF
  int v42; // [rsp+88h] [rbp-78h]
  int v43; // [rsp+8Ch] [rbp-74h]
  void *v44; // [rsp+90h] [rbp-70h]
  int v45; // [rsp+98h] [rbp-68h]
  int v46; // [rsp+9Ch] [rbp-64h]
  int *v47; // [rsp+A0h] [rbp-60h]
  __int64 v48; // [rsp+A8h] [rbp-58h]
  DWORD *p_CurrentThreadId; // [rsp+B0h] [rbp-50h]
  __int64 v50; // [rsp+B8h] [rbp-48h]
  _BYTE v51[32]; // [rsp+C0h] [rbp-40h] BYREF
  int *v52; // [rsp+E0h] [rbp-20h]
  __int64 v53; // [rsp+E8h] [rbp-18h]
  _BYTE v54[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v55; // [rsp+100h] [rbp+0h]
  __int64 v56; // [rsp+108h] [rbp+8h]
  _BYTE v57[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v58; // [rsp+120h] [rbp+20h]
  __int64 v59; // [rsp+128h] [rbp+28h]
  _BYTE v60[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v61; // [rsp+140h] [rbp+40h]
  __int64 v62; // [rsp+148h] [rbp+48h]
  _BYTE v63[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v64; // [rsp+160h] [rbp+60h]
  __int64 v65; // [rsp+168h] [rbp+68h]
  _BYTE v66[16]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v67[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v68; // [rsp+190h] [rbp+90h]
  __int64 v69; // [rsp+198h] [rbp+98h]
  _BYTE v70[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v71[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  int *v72; // [rsp+1C0h] [rbp+C0h]
  __int64 v73; // [rsp+1C8h] [rbp+C8h]
  int *v74; // [rsp+1D0h] [rbp+D0h]
  __int64 v75; // [rsp+1D8h] [rbp+D8h]
  _BYTE v76[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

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
      p_SRWLock = &v39;
      v39 = v7;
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
    if ( (v6 & 1) != 0 && v39 )
      ReleaseSRWLockExclusive(v39);
    **((_DWORD **)this + 6) = 2;
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      Context = qword_1805ACEF8;
      qword_1805ACEF8[0] = &TabletModeControllerTelemetry::`vftable';
      qword_1805ACF10 = (struct _TlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805ACEF8, qword_1805ACF10);
      InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, qword_1805ACEF8);
    }
    v8 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v8 > 5u )
    {
      v9 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v47 = &v36;
      v36 = v9;
      v48 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v50 = 4LL;
      v10 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v8 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1804F4C90 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v11 = *(_QWORD *)(v8 + 32);
      EventDescriptor.Keyword = 0LL;
      v42 = *UserData;
      v44 = &unk_1804F4C9B;
      v43 = 2;
      v45 = 57;
      v46 = 1;
      EventWriteTransfer(v11, &EventDescriptor, v10, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  else
  {
    wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    if ( *(_DWORD *)wil::details::static_lazy<WindowManagementLogging>::get(
                      v16,
                      lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1] > 5u )
    {
      v17 = (const CHAR *)*((_QWORD *)v15 + 6);
      v28 = v15[1];
      v52 = &v28;
      v53 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v17);
      v18 = (const CHAR *)*((_QWORD *)v15 + 15);
      v55 = v15 + 14;
      v56 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v18);
      v19 = (const WCHAR *)*((_QWORD *)v15 + 2);
      v29 = *v15;
      v58 = &v29;
      v59 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, v19);
      v20 = (const CHAR *)*((_QWORD *)v15 + 8);
      v30 = v15[6];
      v61 = &v30;
      v62 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v63, v20);
      v21 = (const CHAR *)*((_QWORD *)v15 + 10);
      v31 = v15[18];
      v64 = &v31;
      v65 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, *((LPCWSTR *)v15 + 11));
      v22 = (const CHAR *)*((_QWORD *)v15 + 13);
      v32 = v15[24];
      v68 = &v32;
      v69 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v70, v22);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v71, *((LPCWSTR *)v15 + 14));
      v23 = v15[2];
      v24 = (const CHAR *)*((_QWORD *)v15 + 5);
      v72 = &v33;
      v34 = v15[15];
      v33 = v23;
      v74 = &v34;
      v73 = 4LL;
      v75 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v76, v24);
      TlgWrite(v25, &unk_1804F4B61, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)v51);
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
