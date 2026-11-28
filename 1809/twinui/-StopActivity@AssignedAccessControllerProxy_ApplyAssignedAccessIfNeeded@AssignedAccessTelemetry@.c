/*
 * XREFs of ?StopActivity@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@MEAAXXZ @ 0x18007F140
 * Callers:
 *     <none>
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18001EE74 (-zInternalStop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VAssignedAccessTelemetry@@@details@wil@@QEAAPEAVAssignedAccessTelemetry@@P6AXXZ@Z @ 0x18007F32C (-get@-$static_lazy@VAssignedAccessTelemetry@@@details@wil@@QEAAPEAVAssignedAccessTelemetry@@P6AX.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

void __fastcall AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::StopActivity(
        AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  const struct _TlgProvider_t *v7; // rdi
  int v8; // eax
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  int v11; // ecx
  const WCHAR *v12; // rdx
  int v13; // ecx
  const CHAR *v14; // rdx
  int v15; // ecx
  const CHAR *v16; // rdx
  int v17; // ecx
  const CHAR *v18; // rdx
  DWORD v19; // ecx
  const CHAR *v20; // rdx
  TraceLoggingHProvider v21; // r10
  int v22; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v24; // [rsp+38h] [rbp-D0h] BYREF
  int v25; // [rsp+3Ch] [rbp-CCh] BYREF
  int v26; // [rsp+40h] [rbp-C8h] BYREF
  int v27; // [rsp+44h] [rbp-C4h] BYREF
  int v28; // [rsp+48h] [rbp-C0h] BYREF
  int v29; // [rsp+4Ch] [rbp-BCh] BYREF
  int v30; // [rsp+50h] [rbp-B8h] BYREF
  char pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v32; // [rsp+78h] [rbp-90h]
  int v33; // [rsp+80h] [rbp-88h]
  int v34; // [rsp+84h] [rbp-84h]
  char v35[16]; // [rsp+88h] [rbp-80h] BYREF
  int *v36; // [rsp+98h] [rbp-70h]
  int v37; // [rsp+A0h] [rbp-68h]
  int v38; // [rsp+A4h] [rbp-64h]
  char v39[16]; // [rsp+A8h] [rbp-60h] BYREF
  int *v40; // [rsp+B8h] [rbp-50h]
  int v41; // [rsp+C0h] [rbp-48h]
  int v42; // [rsp+C4h] [rbp-44h]
  char v43[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v44; // [rsp+D8h] [rbp-30h]
  int v45; // [rsp+E0h] [rbp-28h]
  int v46; // [rsp+E4h] [rbp-24h]
  char v47[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v48; // [rsp+F8h] [rbp-10h]
  int v49; // [rsp+100h] [rbp-8h]
  int v50; // [rsp+104h] [rbp-4h]
  char v51[16]; // [rsp+108h] [rbp+0h] BYREF
  char v52[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v53; // [rsp+128h] [rbp+20h]
  int v54; // [rsp+130h] [rbp+28h]
  int v55; // [rsp+134h] [rbp+2Ch]
  char v56[16]; // [rsp+138h] [rbp+30h] BYREF
  char v57[16]; // [rsp+148h] [rbp+40h] BYREF
  DWORD *v58; // [rsp+158h] [rbp+50h]
  int v59; // [rsp+160h] [rbp+58h]
  int v60; // [rsp+164h] [rbp+5Ch]
  int *v61; // [rsp+168h] [rbp+60h]
  int v62; // [rsp+170h] [rbp+68h]
  int v63; // [rsp+174h] [rbp+6Ch]
  char v64[16]; // [rsp+178h] [rbp+70h] BYREF
  char v65[32]; // [rsp+188h] [rbp+80h] BYREF
  int *v66; // [rsp+1A8h] [rbp+A0h]
  int v67; // [rsp+1B0h] [rbp+A8h]
  int v68; // [rsp+1B4h] [rbp+ACh]
  DWORD *v69; // [rsp+1B8h] [rbp+B0h]
  int v70; // [rsp+1C0h] [rbp+B8h]
  int v71; // [rsp+1C4h] [rbp+BCh]

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v6 = wil::details::static_lazy<AssignedAccessTelemetry>::get(
         v5,
         lambda_0690ba3dc5a693a519373734918931dd_::_lambda_invoker_cdecl_);
  if ( v4 )
  {
    if ( **(_DWORD **)(v6 + 8) > 5u )
    {
      v8 = v4[1];
      v9 = (const CHAR *)*((_QWORD *)v4 + 6);
      v34 = 0;
      v26 = v8;
      v32 = &v26;
      v33 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v35, v9);
      v10 = (const CHAR *)*((_QWORD *)v4 + 15);
      v38 = 0;
      v36 = v4 + 14;
      v37 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v10);
      v11 = *v4;
      v12 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v42 = 0;
      v27 = v11;
      v40 = &v27;
      v41 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, v12);
      v13 = v4[6];
      v14 = (const CHAR *)*((_QWORD *)v4 + 8);
      v46 = 0;
      v28 = v13;
      v44 = &v28;
      v45 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v14);
      v15 = v4[18];
      v16 = (const CHAR *)*((_QWORD *)v4 + 10);
      v50 = 0;
      v29 = v15;
      v48 = &v29;
      v49 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCWSTR *)v4 + 11));
      v17 = v4[24];
      v18 = (const CHAR *)*((_QWORD *)v4 + 13);
      v55 = 0;
      v30 = v17;
      v53 = &v30;
      v54 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, *((LPCWSTR *)v4 + 14));
      v19 = v4[2];
      v60 = 0;
      v63 = 0;
      v20 = (const CHAR *)*((_QWORD *)v4 + 5);
      v58 = &v24;
      v25 = v4[15];
      v24 = v19;
      v61 = &v25;
      v59 = 4;
      v62 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, v20);
      TlgWrite(v21, &unk_1804DA3B4, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v7 = *(const struct _TlgProvider_t **)(v6 + 8);
    if ( *(_DWORD *)v7 > 5u )
    {
      v22 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v68 = 0;
      v66 = &v25;
      v25 = v22;
      v67 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v71 = 0;
      v24 = CurrentThreadId;
      v70 = 4;
      v69 = &v24;
      TlgWrite(v7, &unk_1804DA34A, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v65);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded *)((char *)this + 8));
}
