/*
 * XREFs of ?StopActivity@ExtractIconW@IconCacheTelemetry@@MEAAXXZ @ 0x180092950
 * Callers:
 *     <none>
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002B30C (-zInternalStop@-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     _TlgCreateSz @ 0x18002D6A0 (_TlgCreateSz.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18003C4D0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z @ 0x180091FA0 (-get@-$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092B50 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x1800B2A44 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     atexit @ 0x18010683C (atexit.c)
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
  __int64 v11; // r8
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
  unsigned int v23; // [rsp+30h] [rbp-D0h] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-CCh] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+3Ch] [rbp-C4h] BYREF
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+44h] [rbp-BCh] BYREF
  int v29; // [rsp+48h] [rbp-B8h] BYREF
  int v30; // [rsp+4Ch] [rbp-B4h] BYREF
  int v31; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp-A0h] BYREF
  PSRWLOCK v34; // [rsp+68h] [rbp-98h] BYREF
  LPVOID Context; // [rsp+70h] [rbp-90h] BYREF
  BOOL fPending; // [rsp+78h] [rbp-88h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *UserData; // [rsp+90h] [rbp-70h] BYREF
  int v39; // [rsp+98h] [rbp-68h]
  int v40; // [rsp+9Ch] [rbp-64h]
  void *v41; // [rsp+A0h] [rbp-60h]
  int v42; // [rsp+A8h] [rbp-58h]
  int v43; // [rsp+ACh] [rbp-54h]
  void *v44; // [rsp+B0h] [rbp-50h]
  __int64 v45; // [rsp+B8h] [rbp-48h]
  int *v46; // [rsp+C0h] [rbp-40h]
  __int64 v47; // [rsp+C8h] [rbp-38h]
  DWORD *p_CurrentThreadId; // [rsp+D0h] [rbp-30h]
  __int64 v49; // [rsp+D8h] [rbp-28h]
  _BYTE v50[32]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 *v51; // [rsp+100h] [rbp+0h]
  __int64 v52; // [rsp+108h] [rbp+8h]
  __int64 *v53; // [rsp+110h] [rbp+10h]
  __int64 v54; // [rsp+118h] [rbp+18h]
  int *v55; // [rsp+120h] [rbp+20h]
  __int64 v56; // [rsp+128h] [rbp+28h]
  _BYTE v57[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v58; // [rsp+140h] [rbp+40h]
  __int64 v59; // [rsp+148h] [rbp+48h]
  _BYTE v60[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v61; // [rsp+160h] [rbp+60h]
  __int64 v62; // [rsp+168h] [rbp+68h]
  _BYTE v63[16]; // [rsp+170h] [rbp+70h] BYREF
  int *v64; // [rsp+180h] [rbp+80h]
  __int64 v65; // [rsp+188h] [rbp+88h]
  _BYTE v66[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v67; // [rsp+1A0h] [rbp+A0h]
  __int64 v68; // [rsp+1A8h] [rbp+A8h]
  _BYTE v69[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v70[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  int *v71; // [rsp+1D0h] [rbp+D0h]
  __int64 v72; // [rsp+1D8h] [rbp+D8h]
  _BYTE v73[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v74[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  int *v75; // [rsp+200h] [rbp+100h]
  __int64 v76; // [rsp+208h] [rbp+108h]
  unsigned int *v77; // [rsp+210h] [rbp+110h]
  __int64 v78; // [rsp+218h] [rbp+118h]
  _BYTE v79[16]; // [rsp+220h] [rbp+120h] BYREF

  CurrentThreadId = 0;
  v2 = (int *)*((_QWORD *)this + 6);
  v3 = v2[19];
  if ( v3 < 0 && v3 == v2[21] )
    v4 = v2 + 20;
  else
    v4 = 0LL;
  if ( v4 )
  {
    wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    if ( **((_DWORD **)wil::details::static_lazy<IconCacheLogging>::get(
                         v13,
                         lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_)
          + 1) > 5u )
    {
      v14 = (const CHAR *)*((_QWORD *)v4 + 6);
      v51 = &`FileExplorerTelemetry::DragDrop::StartActivity'::`4'::_TlgActivityPrivacyTag;
      v52 = 8LL;
      v53 = &v32;
      v25 = v4[1];
      v55 = &v25;
      v32 = 0x1000000LL;
      v54 = 8LL;
      v56 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v14);
      v15 = (const CHAR *)*((_QWORD *)v4 + 15);
      v58 = v4 + 14;
      v59 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v15);
      v16 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v26 = *v4;
      v61 = &v26;
      v62 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, v16);
      v17 = (const CHAR *)*((_QWORD *)v4 + 8);
      v27 = v4[6];
      v64 = &v27;
      v65 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v17);
      v18 = (const CHAR *)*((_QWORD *)v4 + 10);
      v28 = v4[18];
      v67 = &v28;
      v68 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v69, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v70, *((LPCWSTR *)v4 + 11));
      v19 = (const CHAR *)*((_QWORD *)v4 + 13);
      v29 = v4[24];
      v71 = &v29;
      v72 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v73, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v74, *((LPCWSTR *)v4 + 14));
      v20 = v4[2];
      v21 = (const CHAR *)*((_QWORD *)v4 + 5);
      v75 = &v30;
      v23 = v4[15];
      v30 = v20;
      v77 = &v23;
      v76 = 4LL;
      v78 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v79, v21);
      TlgWrite(v22, &unk_1805ECE54, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x15u, (EVENT_DATA_DESCRIPTOR *)v50);
    }
  }
  else
  {
    v5 = (RTL_SRWLOCK *)*((_QWORD *)this + 38);
    if ( v5 )
    {
      v7 = v5 + 31;
      AcquireSRWLockExclusive(v7);
      p_SRWLock = &v34;
      v6 = 1;
    }
    else
    {
      v6 = 2;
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
    if ( (v6 & 1) != 0 && v34 )
      ReleaseSRWLockExclusive(v34);
    **((_DWORD **)this + 6) = 2;
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      Context = &qword_18067ECE8;
      qword_18067ECE8 = &Shell32Logging::`vftable';
      qword_18067ED00 = (struct _TlgProvider_t *)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18067ECE8, qword_18067ED00);
      InitOnceComplete(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &qword_18067ECE8);
    }
    v9 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v9 > 5u )
    {
      v45 = 8LL;
      v44 = &`ShellExecuteProvider::ShellExecuteNormal::StopActivity'::`28'::_TlgActivityPrivacyTag;
      v10 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v46 = &v31;
      v31 = v10;
      v47 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v49 = 4LL;
      v11 = *((_QWORD *)this + 6);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v9 + 8);
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      v39 = *UserData;
      v41 = &unk_1805ECE12;
      v40 = 2;
      v12 = *(_QWORD *)(v9 + 32);
      v42 = 65;
      v43 = 1;
      v23 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(v12, &EventDescriptor, (LPCGUID)(v11 + 8), 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((IconCacheTelemetry::ExtractIconW *)((char *)this + 8));
}
