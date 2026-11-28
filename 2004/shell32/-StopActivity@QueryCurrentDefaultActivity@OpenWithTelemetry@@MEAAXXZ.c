/*
 * XREFs of ?StopActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@MEAAXXZ @ 0x180099BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003D3C0 (-zInternalStop@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x1800A2994 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x1800A3CD4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     atexit @ 0x180111FDC (atexit.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x1801C43BC (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1801C43BC.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801C5828 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

void __fastcall OpenWithTelemetry::QueryCurrentDefaultActivity::StopActivity(
        OpenWithTelemetry::QueryCurrentDefaultActivity *this)
{
  int *v2; // rdi
  int v3; // eax
  int *v4; // rdi
  RTL_SRWLOCK *v5; // rsi
  char v6; // di
  RTL_SRWLOCK *v7; // rsi
  PSRWLOCK *v8; // rax
  __int64 v9; // rdi
  char *v10; // rbx
  __int64 *v11; // rcx
  __int64 v12; // rax
  DWORD CurrentThreadId; // eax
  __int64 v14; // r8
  REGHANDLE v15; // rcx
  __int64 v16; // rcx
  _DWORD *v17; // rcx
  __int64 v18; // r8
  void (*v19)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  int UserDataCount; // [rsp+20h] [rbp-120h]
  unsigned int v21; // [rsp+C0h] [rbp-80h] BYREF
  int v22; // [rsp+C4h] [rbp-7Ch] BYREF
  int v23; // [rsp+C8h] [rbp-78h] BYREF
  int v24; // [rsp+CCh] [rbp-74h] BYREF
  int v25; // [rsp+D0h] [rbp-70h] BYREF
  int v26; // [rsp+D4h] [rbp-6Ch] BYREF
  int v27; // [rsp+D8h] [rbp-68h] BYREF
  int v28; // [rsp+DCh] [rbp-64h] BYREF
  int v29; // [rsp+E0h] [rbp-60h] BYREF
  DWORD v30; // [rsp+E4h] [rbp-5Ch] BYREF
  PSRWLOCK v31; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v32; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v33; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v34; // [rsp+100h] [rbp-40h] BYREF
  __int64 v35; // [rsp+108h] [rbp-38h] BYREF
  __int64 v36; // [rsp+110h] [rbp-30h] BYREF
  __int64 v37; // [rsp+118h] [rbp-28h] BYREF
  __int64 v38; // [rsp+120h] [rbp-20h] BYREF
  __int64 v39; // [rsp+128h] [rbp-18h] BYREF
  __int64 v40; // [rsp+130h] [rbp-10h] BYREF
  __int64 v41; // [rsp+138h] [rbp-8h] BYREF
  __int64 v42; // [rsp+140h] [rbp+0h] BYREF
  __int64 v43; // [rsp+148h] [rbp+8h] BYREF
  PSRWLOCK SRWLock[4]; // [rsp+150h] [rbp+10h] BYREF
  LPVOID Context[4]; // [rsp+170h] [rbp+30h] BYREF
  BOOL fPending; // [rsp+190h] [rbp+50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+198h] [rbp+58h] BYREF
  unsigned __int16 *UserData; // [rsp+1B0h] [rbp+70h] BYREF
  int v49; // [rsp+1B8h] [rbp+78h]
  int v50; // [rsp+1BCh] [rbp+7Ch]
  void *v51; // [rsp+1C0h] [rbp+80h]
  int v52; // [rsp+1C8h] [rbp+88h]
  int v53; // [rsp+1CCh] [rbp+8Ch]
  __int64 *v54; // [rsp+1D0h] [rbp+90h]
  __int64 v55; // [rsp+1D8h] [rbp+98h]
  int *v56; // [rsp+1E0h] [rbp+A0h]
  __int64 v57; // [rsp+1E8h] [rbp+A8h]
  DWORD *v58; // [rsp+1F0h] [rbp+B0h]
  __int64 v59; // [rsp+1F8h] [rbp+B8h]
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+E8h]

  v22 = 0;
  v2 = (int *)*((_QWORD *)this + 6);
  v3 = v2[19];
  if ( v3 < 0 && v3 == v2[21] )
    v4 = v2 + 20;
  else
    v4 = 0LL;
  if ( v4 )
  {
    wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v17 = *(_DWORD **)(wil::details::static_lazy<OpenWithLogging>::get(
                         v16,
                         _lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v17 > 5u )
    {
      v33 = *((_QWORD *)v4 + 5);
      v23 = v4[15];
      v24 = v4[2];
      v34 = *((_QWORD *)v4 + 14);
      v35 = *((_QWORD *)v4 + 13);
      v18 = *((_QWORD *)this + 6);
      v25 = v4[24];
      v36 = *((_QWORD *)v4 + 11);
      v37 = *((_QWORD *)v4 + 10);
      v26 = v4[18];
      v38 = *((_QWORD *)v4 + 8);
      v27 = v4[6];
      v39 = *((_QWORD *)v4 + 2);
      v28 = *v4;
      v40 = *((_QWORD *)v4 + 15);
      v29 = v4[14];
      v41 = *((_QWORD *)v4 + 6);
      v21 = v4[1];
      v42 = 0x1000000LL;
      v43 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (int)v17,
        (int)&dword_180617CB9,
        v18 + 8,
        (__int64)&v43,
        (__int64)&v42,
        (__int64)&v21,
        (__int64)&v41,
        (__int64)&v29,
        (__int64)&v40,
        (__int64)&v28,
        (__int64)&v39,
        (__int64)&v27,
        (__int64)&v38,
        (__int64)&v26,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)&v25,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v33);
    }
  }
  else
  {
    v5 = (RTL_SRWLOCK *)*((_QWORD *)this + 38);
    if ( v5 )
    {
      v7 = v5 + 31;
      AcquireSRWLockExclusive(v7);
      v8 = &v31;
      v6 = 1;
    }
    else
    {
      v6 = 2;
      v7 = 0LL;
      v8 = SRWLock;
    }
    *v8 = 0LL;
    if ( (v6 & 2) != 0 )
    {
      v6 &= ~2u;
      if ( SRWLock[0] )
      {
        SRWLock[1] = (PSRWLOCK)ReleaseSRWLockExclusive;
        Context[1] = SRWLock[0];
        ReleaseSRWLockExclusive(SRWLock[0]);
      }
    }
    if ( (v6 & 1) != 0 && v31 )
    {
      SRWLock[2] = (PSRWLOCK)ReleaseSRWLockExclusive;
      Context[2] = v31;
      ReleaseSRWLockExclusive(v31);
    }
    **((_DWORD **)this + 6) = 2;
    if ( v7 )
    {
      SRWLock[3] = (PSRWLOCK)ReleaseSRWLockExclusive;
      Context[3] = v7;
      ReleaseSRWLockExclusive(v7);
    }
    Context[0] = 0LL;
    if ( InitOnceBeginInitialize(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &fPending, Context) && fPending )
    {
      Context[0] = qword_1806D7920;
      qword_1806D7920[0] = &Shell32Logging::`vftable';
      qword_1806D7938 = (struct _tlgProvider_t *)&`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1806D7920, qword_1806D7938, v19);
      InitOnceComplete(&`OpenWithLogging::Instance'::`2'::wrapper, 0, qword_1806D7920);
    }
    v9 = *((_QWORD *)Context[0] + 1);
    if ( *(_DWORD *)v9 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v14 = *((_QWORD *)this + 6);
      v30 = CurrentThreadId;
      v59 = 4LL;
      v57 = 4LL;
      v22 = *(_DWORD *)(v14 + 76);
      v58 = &v30;
      v56 = &v22;
      v54 = &v32;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v9 + 8);
      v32 = 0LL;
      v55 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      v49 = *UserData;
      v51 = &unk_180617E1A;
      v50 = 2;
      v15 = *(_QWORD *)(v9 + 32);
      v52 = 80;
      v53 = 1;
      v21 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(v15, &EventDescriptor, (LPCGUID)(v14 + 8), 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    v10 = (char *)this + 8;
    if ( *((_DWORD *)v10 + 6) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3B0,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result.h",
        (const char *)0x8007029CLL,
        UserDataCount);
    v11 = *(__int64 **)v10;
    *((_DWORD *)v10 + 6) = 0;
    while ( 1 )
    {
      v12 = *v11;
      if ( !*v11 )
        break;
      if ( (char *)v12 == v10 )
      {
        *v11 = *((_QWORD *)v10 + 2);
        break;
      }
      v11 = (__int64 *)(v12 + 16);
      *(_QWORD *)v10 = v12 + 16;
    }
    *(_QWORD *)v10 = 0LL;
  }
}
