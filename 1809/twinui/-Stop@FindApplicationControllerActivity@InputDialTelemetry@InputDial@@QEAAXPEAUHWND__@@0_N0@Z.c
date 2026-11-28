/*
 * XREFs of ?Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXPEAUHWND__@@0_N0@Z @ 0x1802600E0
 * Callers:
 *     _lambda_0676b7c7619c529295674955ce9b6082_::operator() @ 0x18025AE3C (_lambda_0676b7c7619c529295674955ce9b6082_--operator().c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18001EE74 (-zInternalStop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@InputDial@@P6AXXZ@Z @ 0x18006F1F4 (-get@-$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@Input.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

void __fastcall InputDial::InputDialTelemetry::FindApplicationControllerActivity::Stop(
        InputDial::InputDialTelemetry::FindApplicationControllerActivity *this,
        HWND a2,
        HWND a3,
        char a4,
        HWND a5)
{
  int *v5; // rdi
  int v9; // eax
  int *v10; // rdi
  __int64 v11; // rcx
  _QWORD *v12; // rax
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const WCHAR *v15; // rdx
  const CHAR *v16; // rdx
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  DWORD v19; // ecx
  const CHAR *v20; // rdx
  TraceLoggingHProvider v21; // r10
  const struct _TlgProvider_t *v22; // rdi
  int v23; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v25; // [rsp+38h] [rbp-D0h] BYREF
  int v26; // [rsp+3Ch] [rbp-CCh] BYREF
  int v27; // [rsp+40h] [rbp-C8h] BYREF
  int v28; // [rsp+44h] [rbp-C4h] BYREF
  int v29; // [rsp+48h] [rbp-C0h] BYREF
  int v30; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v31; // [rsp+50h] [rbp-B8h] BYREF
  HWND v32; // [rsp+58h] [rbp-B0h] BYREF
  HWND v33; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v34[2]; // [rsp+68h] [rbp-A0h] BYREF
  char v35[32]; // [rsp+78h] [rbp-90h] BYREF
  int *v36; // [rsp+98h] [rbp-70h]
  __int64 v37; // [rsp+A0h] [rbp-68h]
  DWORD *v38; // [rsp+A8h] [rbp-60h]
  __int64 v39; // [rsp+B0h] [rbp-58h]
  _QWORD *v40; // [rsp+B8h] [rbp-50h]
  __int64 v41; // [rsp+C0h] [rbp-48h]
  HWND *v42; // [rsp+C8h] [rbp-40h]
  __int64 v43; // [rsp+D0h] [rbp-38h]
  char *v44; // [rsp+D8h] [rbp-30h]
  __int64 v45; // [rsp+E0h] [rbp-28h]
  HWND *v46; // [rsp+E8h] [rbp-20h]
  __int64 v47; // [rsp+F0h] [rbp-18h]
  char pData[32]; // [rsp+F8h] [rbp-10h] BYREF
  int *v49; // [rsp+118h] [rbp+10h]
  __int64 v50; // [rsp+120h] [rbp+18h]
  char v51[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v52; // [rsp+138h] [rbp+30h]
  __int64 v53; // [rsp+140h] [rbp+38h]
  char v54[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v55; // [rsp+158h] [rbp+50h]
  __int64 v56; // [rsp+160h] [rbp+58h]
  char v57[16]; // [rsp+168h] [rbp+60h] BYREF
  int *v58; // [rsp+178h] [rbp+70h]
  __int64 v59; // [rsp+180h] [rbp+78h]
  char v60[16]; // [rsp+188h] [rbp+80h] BYREF
  int *v61; // [rsp+198h] [rbp+90h]
  __int64 v62; // [rsp+1A0h] [rbp+98h]
  char v63[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  char v64[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 *v65; // [rsp+1C8h] [rbp+C0h]
  __int64 v66; // [rsp+1D0h] [rbp+C8h]
  char v67[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  char v68[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  DWORD *v69; // [rsp+1F8h] [rbp+F0h]
  __int64 v70; // [rsp+200h] [rbp+F8h]
  int *v71; // [rsp+208h] [rbp+100h]
  __int64 v72; // [rsp+210h] [rbp+108h]
  char v73[16]; // [rsp+218h] [rbp+110h] BYREF
  HWND *v74; // [rsp+228h] [rbp+120h]
  __int64 v75; // [rsp+230h] [rbp+128h]
  HWND *v76; // [rsp+238h] [rbp+130h]
  __int64 v77; // [rsp+240h] [rbp+138h]
  char *v78; // [rsp+248h] [rbp+140h]
  __int64 v79; // [rsp+250h] [rbp+148h]
  _QWORD *v80; // [rsp+258h] [rbp+150h]
  __int64 v81; // [rsp+260h] [rbp+158h]
  char v82; // [rsp+2C0h] [rbp+1B8h] BYREF

  v82 = a4;
  v5 = (int *)*((_QWORD *)this + 6);
  v9 = v5[19];
  if ( v9 < 0 && v9 == v5[21] )
    v10 = v5 + 20;
  else
    v10 = 0LL;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v12 = wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
          v11,
          (void (__cdecl *)())lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_);
  if ( v10 )
  {
    if ( *(_DWORD *)v12[1] > 5u )
    {
      v13 = (const CHAR *)*((_QWORD *)v10 + 6);
      v27 = v10[1];
      v49 = &v27;
      v50 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v13);
      v14 = (const CHAR *)*((_QWORD *)v10 + 15);
      v52 = v10 + 14;
      v53 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v14);
      v15 = (const WCHAR *)*((_QWORD *)v10 + 2);
      v28 = *v10;
      v55 = &v28;
      v56 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, v15);
      v16 = (const CHAR *)*((_QWORD *)v10 + 8);
      v29 = v10[6];
      v58 = &v29;
      v59 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v16);
      v17 = (const CHAR *)*((_QWORD *)v10 + 10);
      v30 = v10[18];
      v61 = &v30;
      v62 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v63, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v64, *((LPCWSTR *)v10 + 11));
      v18 = (const CHAR *)*((_QWORD *)v10 + 13);
      LODWORD(v31) = v10[24];
      v65 = &v31;
      v66 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v67, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, *((LPCWSTR *)v10 + 14));
      v19 = v10[2];
      v20 = (const CHAR *)*((_QWORD *)v10 + 5);
      v69 = &v25;
      v26 = v10[15];
      v25 = v19;
      v71 = &v26;
      v70 = 4LL;
      v72 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v73, v20);
      v32 = a2;
      v74 = &v32;
      v75 = 8LL;
      v76 = &v33;
      v78 = &v82;
      v34[0] = a5;
      v80 = v34;
      v33 = a3;
      v77 = 8LL;
      v79 = 1LL;
      v81 = 8LL;
      TlgWrite(v21, &unk_1804E3D76, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x17u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v22 = (const struct _TlgProvider_t *)v12[1];
    if ( *(_DWORD *)v22 > 5u )
    {
      v23 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v36 = &v26;
      v26 = v23;
      v37 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v39 = 4LL;
      v25 = CurrentThreadId;
      v38 = &v25;
      v40 = v34;
      v42 = &v33;
      v44 = &v82;
      v32 = a5;
      v46 = &v32;
      v34[0] = a2;
      v41 = 8LL;
      v33 = a3;
      v43 = 8LL;
      v45 = 1LL;
      v47 = 8LL;
      TlgWrite(v22, &unk_1804E3CEF, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)v35);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((InputDial::InputDialTelemetry::FindApplicationControllerActivity *)((char *)this + 8));
}
