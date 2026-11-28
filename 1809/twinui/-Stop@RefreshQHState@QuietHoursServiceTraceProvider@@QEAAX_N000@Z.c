/*
 * XREFs of ?Stop@RefreshQHState@QuietHoursServiceTraceProvider@@QEAAX_N000@Z @ 0x180097E68
 * Callers:
 *     ?RefreshQuietHoursState@QuietHoursService@@AEAAXXZ @ 0x180097C38 (-RefreshQuietHoursState@QuietHoursService@@AEAAXXZ.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18001EE74 (-zInternalStop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x1800983C8 (-get@-$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTrace.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

void __fastcall QuietHoursServiceTraceProvider::RefreshQHState::Stop(
        QuietHoursServiceTraceProvider::RefreshQHState *this,
        char a2,
        char a3,
        char a4,
        bool a5)
{
  int *v5; // rdi
  int v7; // eax
  int *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  const struct _TlgProvider_t *v11; // rdi
  int v12; // ecx
  DWORD CurrentThreadId; // eax
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  const WCHAR *v16; // rdx
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  const CHAR *v19; // rdx
  DWORD v20; // ecx
  const CHAR *v21; // rdx
  TraceLoggingHProvider v22; // r10
  DWORD v23; // [rsp+38h] [rbp-D0h] BYREF
  int v24; // [rsp+3Ch] [rbp-CCh] BYREF
  int v25; // [rsp+40h] [rbp-C8h] BYREF
  int v26; // [rsp+44h] [rbp-C4h] BYREF
  int v27; // [rsp+48h] [rbp-C0h] BYREF
  int v28; // [rsp+4Ch] [rbp-BCh] BYREF
  int v29; // [rsp+50h] [rbp-B8h] BYREF
  char pData[24]; // [rsp+58h] [rbp-B0h] BYREF
  int *v31; // [rsp+78h] [rbp-90h]
  __int64 v32; // [rsp+80h] [rbp-88h]
  DWORD *v33; // [rsp+88h] [rbp-80h]
  __int64 v34; // [rsp+90h] [rbp-78h]
  char *v35; // [rsp+98h] [rbp-70h]
  __int64 v36; // [rsp+A0h] [rbp-68h]
  char *v37; // [rsp+A8h] [rbp-60h]
  __int64 v38; // [rsp+B0h] [rbp-58h]
  char *v39; // [rsp+B8h] [rbp-50h]
  __int64 v40; // [rsp+C0h] [rbp-48h]
  bool *v41; // [rsp+C8h] [rbp-40h]
  __int64 v42; // [rsp+D0h] [rbp-38h]
  char v43[32]; // [rsp+D8h] [rbp-30h] BYREF
  int *v44; // [rsp+F8h] [rbp-10h]
  __int64 v45; // [rsp+100h] [rbp-8h]
  char v46[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v47; // [rsp+118h] [rbp+10h]
  __int64 v48; // [rsp+120h] [rbp+18h]
  char v49[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v50; // [rsp+138h] [rbp+30h]
  __int64 v51; // [rsp+140h] [rbp+38h]
  char v52[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v53; // [rsp+158h] [rbp+50h]
  __int64 v54; // [rsp+160h] [rbp+58h]
  char v55[16]; // [rsp+168h] [rbp+60h] BYREF
  int *v56; // [rsp+178h] [rbp+70h]
  __int64 v57; // [rsp+180h] [rbp+78h]
  char v58[16]; // [rsp+188h] [rbp+80h] BYREF
  char v59[16]; // [rsp+198h] [rbp+90h] BYREF
  int *v60; // [rsp+1A8h] [rbp+A0h]
  __int64 v61; // [rsp+1B0h] [rbp+A8h]
  char v62[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  char v63[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  DWORD *v64; // [rsp+1D8h] [rbp+D0h]
  __int64 v65; // [rsp+1E0h] [rbp+D8h]
  int *v66; // [rsp+1E8h] [rbp+E0h]
  __int64 v67; // [rsp+1F0h] [rbp+E8h]
  char v68[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  char *v69; // [rsp+208h] [rbp+100h]
  __int64 v70; // [rsp+210h] [rbp+108h]
  char *v71; // [rsp+218h] [rbp+110h]
  __int64 v72; // [rsp+220h] [rbp+118h]
  char *v73; // [rsp+228h] [rbp+120h]
  __int64 v74; // [rsp+230h] [rbp+128h]
  bool *v75; // [rsp+238h] [rbp+130h]
  __int64 v76; // [rsp+240h] [rbp+138h]
  char v77; // [rsp+290h] [rbp+188h] BYREF
  char v78; // [rsp+298h] [rbp+190h] BYREF
  char v79; // [rsp+2A0h] [rbp+198h] BYREF

  v79 = a4;
  v78 = a3;
  v77 = a2;
  v5 = (int *)*((_QWORD *)this + 6);
  v7 = v5[19];
  if ( v7 < 0 && v7 == v5[21] )
    v8 = v5 + 20;
  else
    v8 = 0LL;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v10 = wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
          v9,
          lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_);
  if ( v8 )
  {
    if ( **(_DWORD **)(v10 + 8) > 5u )
    {
      v14 = (const CHAR *)*((_QWORD *)v8 + 6);
      v25 = v8[1];
      v44 = &v25;
      v45 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v14);
      v15 = (const CHAR *)*((_QWORD *)v8 + 15);
      v47 = v8 + 14;
      v48 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v15);
      v16 = (const WCHAR *)*((_QWORD *)v8 + 2);
      v26 = *v8;
      v50 = &v26;
      v51 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, v16);
      v17 = (const CHAR *)*((_QWORD *)v8 + 8);
      v27 = v8[6];
      v53 = &v27;
      v54 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v17);
      v18 = (const CHAR *)*((_QWORD *)v8 + 10);
      v28 = v8[18];
      v56 = &v28;
      v57 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, *((LPCWSTR *)v8 + 11));
      v19 = (const CHAR *)*((_QWORD *)v8 + 13);
      v29 = v8[24];
      v60 = &v29;
      v61 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, *((LPCWSTR *)v8 + 14));
      v20 = v8[2];
      v21 = (const CHAR *)*((_QWORD *)v8 + 5);
      v64 = &v23;
      v24 = v8[15];
      v23 = v20;
      v66 = &v24;
      v65 = 4LL;
      v67 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v68, v21);
      v70 = 1LL;
      v69 = &v77;
      v71 = &v78;
      v72 = 1LL;
      v73 = &v79;
      v75 = &a5;
      v74 = 1LL;
      v76 = 1LL;
      TlgWrite(v22, &unk_1804F46E8, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x17u, (EVENT_DATA_DESCRIPTOR *)v43);
    }
  }
  else
  {
    v11 = *(const struct _TlgProvider_t **)(v10 + 8);
    if ( *(_DWORD *)v11 > 5u )
    {
      v12 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v31 = &v24;
      v24 = v12;
      v32 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v34 = 4LL;
      v23 = CurrentThreadId;
      v37 = &v78;
      v33 = &v23;
      v39 = &v79;
      v35 = &v77;
      v41 = &a5;
      v36 = 1LL;
      v38 = 1LL;
      v40 = 1LL;
      v42 = 1LL;
      TlgWrite(v11, &unk_1804F4672, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((QuietHoursServiceTraceProvider::RefreshQHState *)((char *)this + 8));
}
