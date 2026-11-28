/*
 * XREFs of ?Stop@IsFileTrustedCheck@HvsiFileTrustTelemetry@@QEAAXPEBG_N11111HJ@Z @ 0x1805590B8
 * Callers:
 *     ?IsFileTrusted@@YAJPEBGPEAW4_FileTrustStatus@@W4_FileApplicationType@@PEAW4_FileMarkType@@@Z @ 0x1805587A8 (-IsFileTrusted@@YAJPEBGPEAW4_FileTrustStatus@@W4_FileApplicationType@@PEAW4_FileMarkType@@@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180046BA4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18006B6B0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18006B6E8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801A51D0 (-zInternalStop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?get@?$static_lazy@VHvsiFileTrustTelemetry@@@details@wil@@QEAAPEAVHvsiFileTrustTelemetry@@P6AXXZ@Z @ 0x180559760 (-get@-$static_lazy@VHvsiFileTrustTelemetry@@@details@wil@@QEAAPEAVHvsiFileTrustTelemetry@@P6AXXZ.c)
 */

void __fastcall HvsiFileTrustTelemetry::IsFileTrustedCheck::Stop(
        HvsiFileTrustTelemetry::IsFileTrustedCheck *this,
        const unsigned __int16 *a2,
        char a3,
        char a4,
        bool a5,
        bool a6,
        bool a7,
        bool a8,
        int a9,
        int a10)
{
  int *v10; // rdi
  int v13; // eax
  int *v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rax
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  const WCHAR *v19; // rdx
  const CHAR *v20; // rdx
  const CHAR *v21; // rdx
  const CHAR *v22; // rdx
  DWORD v23; // ecx
  const CHAR *v24; // rdx
  TraceLoggingHProvider v25; // r10
  const struct _TlgProvider_t *v26; // rdi
  int v27; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v29; // [rsp+30h] [rbp-D0h] BYREF
  int v30; // [rsp+34h] [rbp-CCh] BYREF
  int v31; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+3Ch] [rbp-C4h] BYREF
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+44h] [rbp-BCh] BYREF
  int v35; // [rsp+48h] [rbp-B8h] BYREF
  char v36[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v37; // [rsp+70h] [rbp-90h]
  __int64 v38; // [rsp+78h] [rbp-88h]
  DWORD *v39; // [rsp+80h] [rbp-80h]
  __int64 v40; // [rsp+88h] [rbp-78h]
  char v41[16]; // [rsp+90h] [rbp-70h] BYREF
  char *v42; // [rsp+A0h] [rbp-60h]
  __int64 v43; // [rsp+A8h] [rbp-58h]
  bool *v44; // [rsp+B0h] [rbp-50h]
  __int64 v45; // [rsp+B8h] [rbp-48h]
  char *v46; // [rsp+C0h] [rbp-40h]
  __int64 v47; // [rsp+C8h] [rbp-38h]
  bool *v48; // [rsp+D0h] [rbp-30h]
  __int64 v49; // [rsp+D8h] [rbp-28h]
  bool *v50; // [rsp+E0h] [rbp-20h]
  __int64 v51; // [rsp+E8h] [rbp-18h]
  bool *v52; // [rsp+F0h] [rbp-10h]
  __int64 v53; // [rsp+F8h] [rbp-8h]
  int *v54; // [rsp+100h] [rbp+0h]
  __int64 v55; // [rsp+108h] [rbp+8h]
  int *v56; // [rsp+110h] [rbp+10h]
  __int64 v57; // [rsp+118h] [rbp+18h]
  char pData[32]; // [rsp+120h] [rbp+20h] BYREF
  int *v59; // [rsp+140h] [rbp+40h]
  __int64 v60; // [rsp+148h] [rbp+48h]
  char v61[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v62; // [rsp+160h] [rbp+60h]
  __int64 v63; // [rsp+168h] [rbp+68h]
  char v64[16]; // [rsp+170h] [rbp+70h] BYREF
  int *v65; // [rsp+180h] [rbp+80h]
  __int64 v66; // [rsp+188h] [rbp+88h]
  char v67[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v68; // [rsp+1A0h] [rbp+A0h]
  __int64 v69; // [rsp+1A8h] [rbp+A8h]
  char v70[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  int *v71; // [rsp+1C0h] [rbp+C0h]
  __int64 v72; // [rsp+1C8h] [rbp+C8h]
  char v73[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v74[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  int *v75; // [rsp+1F0h] [rbp+F0h]
  __int64 v76; // [rsp+1F8h] [rbp+F8h]
  char v77[16]; // [rsp+200h] [rbp+100h] BYREF
  char v78[16]; // [rsp+210h] [rbp+110h] BYREF
  DWORD *v79; // [rsp+220h] [rbp+120h]
  __int64 v80; // [rsp+228h] [rbp+128h]
  int *v81; // [rsp+230h] [rbp+130h]
  __int64 v82; // [rsp+238h] [rbp+138h]
  char v83[16]; // [rsp+240h] [rbp+140h] BYREF
  char v84[16]; // [rsp+250h] [rbp+150h] BYREF
  char *v85; // [rsp+260h] [rbp+160h]
  __int64 v86; // [rsp+268h] [rbp+168h]
  bool *v87; // [rsp+270h] [rbp+170h]
  __int64 v88; // [rsp+278h] [rbp+178h]
  char *v89; // [rsp+280h] [rbp+180h]
  __int64 v90; // [rsp+288h] [rbp+188h]
  bool *v91; // [rsp+290h] [rbp+190h]
  __int64 v92; // [rsp+298h] [rbp+198h]
  bool *v93; // [rsp+2A0h] [rbp+1A0h]
  __int64 v94; // [rsp+2A8h] [rbp+1A8h]
  bool *v95; // [rsp+2B0h] [rbp+1B0h]
  __int64 v96; // [rsp+2B8h] [rbp+1B8h]
  int *v97; // [rsp+2C0h] [rbp+1C0h]
  __int64 v98; // [rsp+2C8h] [rbp+1C8h]
  int *v99; // [rsp+2D0h] [rbp+1D0h]
  __int64 v100; // [rsp+2D8h] [rbp+1D8h]
  char v101; // [rsp+340h] [rbp+240h] BYREF
  char v102; // [rsp+348h] [rbp+248h] BYREF

  v102 = a4;
  v101 = a3;
  v10 = (int *)*((_QWORD *)this + 6);
  v13 = v10[19];
  if ( v13 < 0 && v13 == v10[21] )
    v14 = v10 + 20;
  else
    v14 = 0LL;
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v16 = wil::details::static_lazy<HvsiFileTrustTelemetry>::get(
          v15,
          lambda_0f9c15572e6f8ff92450ec9448601251_::_lambda_invoker_cdecl_);
  if ( v14 )
  {
    if ( **(_DWORD **)(v16 + 8) > 5u )
    {
      v17 = (const CHAR *)*((_QWORD *)v14 + 6);
      v31 = v14[1];
      v59 = &v31;
      v60 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v17);
      v18 = (const CHAR *)*((_QWORD *)v14 + 15);
      v62 = v14 + 14;
      v63 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, v18);
      v19 = (const WCHAR *)*((_QWORD *)v14 + 2);
      v32 = *v14;
      v65 = &v32;
      v66 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, v19);
      v20 = (const CHAR *)*((_QWORD *)v14 + 8);
      v33 = v14[6];
      v68 = &v33;
      v69 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v70, v20);
      v21 = (const CHAR *)*((_QWORD *)v14 + 10);
      v34 = v14[18];
      v71 = &v34;
      v72 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v73, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v74, *((LPCWSTR *)v14 + 11));
      v22 = (const CHAR *)*((_QWORD *)v14 + 13);
      v35 = v14[24];
      v75 = &v35;
      v76 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v77, v22);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v78, *((LPCWSTR *)v14 + 14));
      v23 = v14[2];
      v24 = (const CHAR *)*((_QWORD *)v14 + 5);
      v79 = &v29;
      v30 = v14[15];
      v29 = v23;
      v81 = &v30;
      v80 = 4LL;
      v82 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v83, v24);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v84, a2);
      v86 = 1LL;
      v85 = &v102;
      v87 = &a5;
      v89 = &v101;
      v91 = &a6;
      v88 = 1LL;
      v90 = 1LL;
      v92 = 1LL;
      v93 = &a7;
      v97 = &a9;
      v95 = &a8;
      v99 = &a10;
      v94 = 1LL;
      v96 = 1LL;
      v98 = 4LL;
      v100 = 4LL;
      TlgWrite(v25, &unk_1805F1547, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x1Cu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v26 = *(const struct _TlgProvider_t **)(v16 + 8);
    if ( *(_DWORD *)v26 > 5u )
    {
      v27 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v37 = &v30;
      v30 = v27;
      v38 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v40 = 4LL;
      v29 = CurrentThreadId;
      v39 = &v29;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, a2);
      v43 = 1LL;
      v42 = &v102;
      v54 = &a9;
      v44 = &a5;
      v56 = &a10;
      v46 = &v101;
      v48 = &a6;
      v45 = 1LL;
      v50 = &a7;
      v52 = &a8;
      v47 = 1LL;
      v49 = 1LL;
      v51 = 1LL;
      v53 = 1LL;
      v55 = 4LL;
      v57 = 4LL;
      TlgWrite(v26, &unk_1805F1701, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0xDu, (EVENT_DATA_DESCRIPTOR *)v36);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((HvsiFileTrustTelemetry::IsFileTrustedCheck *)((char *)this + 8));
}
