/*
 * XREFs of ?StopActivity@Invoke@ShellExperienceDispatcherTelemetry@@MEAAXXZ @ 0x180048360
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18001EEAC (-LockExclusive@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Para.c)
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispatcherLogging@@P6AXXZ@Z @ 0x1800486A4 (-get@-$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispa.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800F2A08 (-zInternalStop@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04U_TlgReflectorTag_Pa.c)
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
  int v10; // eax
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  int v13; // ecx
  const WCHAR *v14; // rdx
  int v15; // ecx
  const CHAR *v16; // rdx
  int v17; // ecx
  const CHAR *v18; // rdx
  int v19; // ecx
  const CHAR *v20; // rdx
  int v21; // ecx
  const CHAR *v22; // rdx
  TraceLoggingHProvider v23; // r10
  __int64 v24; // [rsp+38h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-C8h] BYREF
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  int v27; // [rsp+4Ch] [rbp-BCh] BYREF
  int v28; // [rsp+50h] [rbp-B8h] BYREF
  int v29; // [rsp+54h] [rbp-B4h] BYREF
  int v30; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v31[32]; // [rsp+68h] [rbp-A0h] BYREF
  int *v32; // [rsp+88h] [rbp-80h]
  int v33; // [rsp+90h] [rbp-78h]
  int v34; // [rsp+94h] [rbp-74h]
  _BYTE v35[16]; // [rsp+98h] [rbp-70h] BYREF
  int *v36; // [rsp+A8h] [rbp-60h]
  int v37; // [rsp+B0h] [rbp-58h]
  int v38; // [rsp+B4h] [rbp-54h]
  _BYTE v39[16]; // [rsp+B8h] [rbp-50h] BYREF
  int *v40; // [rsp+C8h] [rbp-40h]
  int v41; // [rsp+D0h] [rbp-38h]
  int v42; // [rsp+D4h] [rbp-34h]
  _BYTE v43[16]; // [rsp+D8h] [rbp-30h] BYREF
  int *v44; // [rsp+E8h] [rbp-20h]
  int v45; // [rsp+F0h] [rbp-18h]
  int v46; // [rsp+F4h] [rbp-14h]
  _BYTE v47[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v48; // [rsp+108h] [rbp+0h]
  int v49; // [rsp+110h] [rbp+8h]
  int v50; // [rsp+114h] [rbp+Ch]
  _BYTE v51[16]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v52[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v53; // [rsp+138h] [rbp+30h]
  int v54; // [rsp+140h] [rbp+38h]
  int v55; // [rsp+144h] [rbp+3Ch]
  _BYTE v56[16]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v57[16]; // [rsp+158h] [rbp+50h] BYREF
  __int64 *v58; // [rsp+168h] [rbp+60h]
  int v59; // [rsp+170h] [rbp+68h]
  int v60; // [rsp+174h] [rbp+6Ch]
  PSRWLOCK *p_SRWLock; // [rsp+178h] [rbp+70h]
  int v62; // [rsp+180h] [rbp+78h]
  int v63; // [rsp+184h] [rbp+7Ch]
  _BYTE v64[16]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE pData[32]; // [rsp+198h] [rbp+90h] BYREF
  PSRWLOCK *v66; // [rsp+1B8h] [rbp+B0h]
  int v67; // [rsp+1C0h] [rbp+B8h]
  int v68; // [rsp+1C4h] [rbp+BCh]
  __int64 *v69; // [rsp+1C8h] [rbp+C0h]
  int v70; // [rsp+1D0h] [rbp+C8h]
  int v71; // [rsp+1D4h] [rbp+CCh]

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  if ( v4 )
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    if ( **(_DWORD **)(wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
                         v9,
                         lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_)
                     + 8) > 5u )
    {
      v10 = v4[1];
      v11 = (const CHAR *)*((_QWORD *)v4 + 6);
      v34 = 0;
      v26 = v10;
      v32 = &v26;
      v33 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v35, v11);
      v12 = (const CHAR *)*((_QWORD *)v4 + 15);
      v38 = 0;
      v36 = v4 + 14;
      v37 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v12);
      v13 = *v4;
      v14 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v42 = 0;
      v27 = v13;
      v40 = &v27;
      v41 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, v14);
      v15 = v4[6];
      v16 = (const CHAR *)*((_QWORD *)v4 + 8);
      v46 = 0;
      v28 = v15;
      v44 = &v28;
      v45 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v16);
      v17 = v4[18];
      v18 = (const CHAR *)*((_QWORD *)v4 + 10);
      v50 = 0;
      v29 = v17;
      v48 = &v29;
      v49 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCWSTR *)v4 + 11));
      v19 = v4[24];
      v20 = (const CHAR *)*((_QWORD *)v4 + 13);
      v55 = 0;
      v30 = v19;
      v53 = &v30;
      v54 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, *((LPCWSTR *)v4 + 14));
      v21 = v4[2];
      v60 = 0;
      v63 = 0;
      v22 = (const CHAR *)*((_QWORD *)v4 + 5);
      v58 = &v24;
      LODWORD(SRWLock) = v4[15];
      LODWORD(v24) = v21;
      p_SRWLock = &SRWLock;
      v59 = 4;
      v62 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, v22);
      TlgWrite(v23, &unk_1804D8946, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)v31);
    }
  }
  else
  {
    wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &SRWLock);
    v5 = SRWLock;
    **((_DWORD **)this + 6) = 2;
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    v6 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
                                             v5,
                                             lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_)
                                         + 8);
    if ( *(_DWORD *)v6 > 5u )
    {
      v7 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v68 = 0;
      v66 = &SRWLock;
      LODWORD(SRWLock) = v7;
      v67 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v71 = 0;
      LODWORD(v24) = CurrentThreadId;
      v70 = 4;
      v69 = &v24;
      TlgWrite(v6, &unk_1804D890F, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ShellExperienceDispatcherTelemetry::Invoke *)((char *)this + 8));
}
