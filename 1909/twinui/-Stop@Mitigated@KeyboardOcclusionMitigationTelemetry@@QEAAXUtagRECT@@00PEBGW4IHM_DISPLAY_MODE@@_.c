/*
 * XREFs of ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@00PEBGW4IHM_DISPLAY_MODE@@_N333@Z @ 0x1802A3870
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800709CC (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180118214 (-zInternalStop@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?get@?$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionMitigationLogging@@P6AXXZ@Z @ 0x1802A4C70 (-get@-$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionM.c)
 */

void __fastcall KeyboardOcclusionMitigationTelemetry::Mitigated::Stop(
        __int64 a1,
        int *a2,
        int *a3,
        __int64 a4,
        const WCHAR *pwsz,
        int a6,
        char a7,
        char a8,
        char a9,
        char a10)
{
  int *v10; // rax
  int v15; // ecx
  int *v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rax
  const CHAR *v19; // rdx
  const CHAR *v20; // rdx
  const WCHAR *v21; // rdx
  const CHAR *v22; // rdx
  const CHAR *v23; // rdx
  const CHAR *v24; // rdx
  float v25; // xmm0_4
  float v26; // xmm0_4
  float v27; // xmm0_4
  float v28; // xmm0_4
  float v29; // xmm0_4
  float v30; // xmm0_4
  TraceLoggingHProvider v31; // r10
  const struct _TlgProvider_t *v32; // rsi
  int v33; // ecx
  DWORD v34; // eax
  float v35; // xmm0_4
  float v36; // xmm0_4
  float v37; // xmm0_4
  float v38; // xmm0_4
  float v39; // xmm0_4
  float v40; // xmm0_4
  __m128i v41; // xmm0
  int v42; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int32 v43; // [rsp+3Ch] [rbp-CCh] BYREF
  float v44; // [rsp+40h] [rbp-C8h] BYREF
  float v45; // [rsp+44h] [rbp-C4h] BYREF
  float v46; // [rsp+48h] [rbp-C0h] BYREF
  float v47; // [rsp+4Ch] [rbp-BCh] BYREF
  float v48; // [rsp+50h] [rbp-B8h] BYREF
  float v49; // [rsp+54h] [rbp-B4h] BYREF
  float v50; // [rsp+58h] [rbp-B0h] BYREF
  float v51; // [rsp+5Ch] [rbp-ACh] BYREF
  float v52; // [rsp+60h] [rbp-A8h] BYREF
  float v53; // [rsp+64h] [rbp-A4h] BYREF
  float v54; // [rsp+68h] [rbp-A0h] BYREF
  float v55; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v56; // [rsp+70h] [rbp-98h] BYREF
  int v57; // [rsp+74h] [rbp-94h] BYREF
  int v58; // [rsp+78h] [rbp-90h] BYREF
  int v59; // [rsp+7Ch] [rbp-8Ch] BYREF
  __int64 v60; // [rsp+80h] [rbp-88h] BYREF
  __int64 v61; // [rsp+88h] [rbp-80h] BYREF
  _BYTE pData[32]; // [rsp+98h] [rbp-70h] BYREF
  double *v63; // [rsp+B8h] [rbp-50h]
  __int64 v64; // [rsp+C0h] [rbp-48h]
  __int64 *v65; // [rsp+C8h] [rbp-40h]
  __int64 v66; // [rsp+D0h] [rbp-38h]
  float *v67; // [rsp+D8h] [rbp-30h]
  __int64 v68; // [rsp+E0h] [rbp-28h]
  _QWORD v69[2]; // [rsp+E8h] [rbp-20h] BYREF
  float *v70; // [rsp+F8h] [rbp-10h]
  __int64 v71; // [rsp+100h] [rbp-8h]
  _QWORD v72[2]; // [rsp+108h] [rbp+0h] BYREF
  float *v73; // [rsp+118h] [rbp+10h]
  __int64 v74; // [rsp+120h] [rbp+18h]
  _QWORD v75[2]; // [rsp+128h] [rbp+20h] BYREF
  float *v76; // [rsp+138h] [rbp+30h]
  __int64 v77; // [rsp+140h] [rbp+38h]
  _QWORD v78[2]; // [rsp+148h] [rbp+40h] BYREF
  float *v79; // [rsp+158h] [rbp+50h]
  __int64 v80; // [rsp+160h] [rbp+58h]
  _QWORD v81[2]; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v82[2]; // [rsp+178h] [rbp+70h] BYREF
  float *v83; // [rsp+188h] [rbp+80h]
  __int64 v84; // [rsp+190h] [rbp+88h]
  _QWORD v85[2]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v86[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD v87[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  float *v88; // [rsp+1C8h] [rbp+C0h]
  __int64 v89; // [rsp+1D0h] [rbp+C8h]
  float *v90; // [rsp+1D8h] [rbp+D0h]
  __int64 v91; // [rsp+1E0h] [rbp+D8h]
  float *v92; // [rsp+1E8h] [rbp+E0h]
  __int64 v93; // [rsp+1F0h] [rbp+E8h]
  float *v94; // [rsp+1F8h] [rbp+F0h]
  __int64 v95; // [rsp+200h] [rbp+F8h]
  float *v96; // [rsp+208h] [rbp+100h]
  __int64 v97; // [rsp+210h] [rbp+108h]
  float *v98; // [rsp+218h] [rbp+110h]
  __int64 v99; // [rsp+220h] [rbp+118h]
  float *v100; // [rsp+228h] [rbp+120h]
  __int64 v101; // [rsp+230h] [rbp+128h]
  float *v102; // [rsp+238h] [rbp+130h]
  __int64 v103; // [rsp+240h] [rbp+138h]
  float *v104; // [rsp+248h] [rbp+140h]
  __int64 v105; // [rsp+250h] [rbp+148h]
  float *v106; // [rsp+258h] [rbp+150h]
  __int64 v107; // [rsp+260h] [rbp+158h]
  float *v108; // [rsp+268h] [rbp+160h]
  __int64 v109; // [rsp+270h] [rbp+168h]
  float *v110; // [rsp+278h] [rbp+170h]
  __int64 v111; // [rsp+280h] [rbp+178h]
  _BYTE v112[16]; // [rsp+288h] [rbp+180h] BYREF
  int *v113; // [rsp+298h] [rbp+190h]
  __int64 v114; // [rsp+2A0h] [rbp+198h]
  char *v115; // [rsp+2A8h] [rbp+1A0h]
  __int64 v116; // [rsp+2B0h] [rbp+1A8h]
  char *v117; // [rsp+2B8h] [rbp+1B0h]
  __int64 v118; // [rsp+2C0h] [rbp+1B8h]
  char *v119; // [rsp+2C8h] [rbp+1C0h]
  __int64 v120; // [rsp+2D0h] [rbp+1C8h]
  char *v121; // [rsp+2D8h] [rbp+1D0h]
  __int64 v122; // [rsp+2E0h] [rbp+1D8h]

  v10 = *(int **)(a1 + 48);
  v15 = v10[19];
  if ( v15 < 0 && v15 == v10[21] )
    v16 = v10 + 20;
  else
    v16 = 0LL;
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
  v18 = wil::details::static_lazy<KeyboardOcclusionMitigationLogging>::get(
          v17,
          lambda_24b97ecbfe38ab0aee408a4705882b7f_::_lambda_invoker_cdecl_);
  if ( v16 )
  {
    if ( **(_DWORD **)(v18 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v18 + 8), 0x400000000000uLL) )
    {
      v19 = (const CHAR *)*((_QWORD *)v16 + 6);
      v63 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v64 = 8LL;
      v65 = &v61;
      v57 = v16[1];
      v67 = (float *)&v57;
      v61 = 0x1000000LL;
      v66 = 8LL;
      v68 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v69, v19);
      v20 = (const CHAR *)*((_QWORD *)v16 + 15);
      v70 = (float *)(v16 + 14);
      v71 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v72, v20);
      v21 = (const WCHAR *)*((_QWORD *)v16 + 2);
      v58 = *v16;
      v73 = (float *)&v58;
      v74 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v75, v21);
      v22 = (const CHAR *)*((_QWORD *)v16 + 8);
      v59 = v16[6];
      v76 = (float *)&v59;
      v77 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v78, v22);
      v23 = (const CHAR *)*((_QWORD *)v16 + 10);
      v42 = v16[18];
      v79 = (float *)&v42;
      v80 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v81, v23);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v82, *((LPCWSTR *)v16 + 11));
      v24 = (const CHAR *)*((_QWORD *)v16 + 13);
      v43 = v16[24];
      v83 = (float *)&v43;
      v84 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v85, v24);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v86, *((LPCWSTR *)v16 + 14));
      v25 = (float)*a2;
      v87[0] = &v60;
      v88 = &v44;
      v90 = &v45;
      v60 = 50331648LL;
      v87[1] = 8LL;
      v44 = v25;
      v26 = (float)a2[1];
      v89 = 4LL;
      v91 = 4LL;
      v92 = &v46;
      v93 = 4LL;
      v45 = v26;
      v46 = (float)a2[2];
      v27 = (float)a2[3];
      v94 = &v47;
      v95 = 4LL;
      v96 = &v48;
      v97 = 4LL;
      v98 = &v49;
      v47 = v27;
      v28 = (float)*a3;
      v100 = &v50;
      v102 = &v51;
      v104 = &v52;
      v106 = &v53;
      v108 = &v54;
      v48 = v28;
      v29 = (float)a3[1];
      v99 = 4LL;
      v101 = 4LL;
      v103 = 4LL;
      v105 = 4LL;
      v107 = 4LL;
      v49 = v29;
      v30 = (float)a3[2];
      v109 = 4LL;
      v110 = &v55;
      v111 = 4LL;
      v50 = v30;
      v51 = (float)a3[3];
      v52 = (float)*(int *)a4;
      v53 = (float)*(int *)(a4 + 4);
      v54 = (float)*(int *)(a4 + 8);
      v55 = (float)*(int *)(a4 + 12);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v112, pwsz);
      v56 = a6;
      v113 = &v56;
      v117 = &a8;
      v115 = &a7;
      v119 = &a9;
      v121 = &a10;
      v114 = 4LL;
      v116 = 1LL;
      v118 = 1LL;
      v120 = 1LL;
      v122 = 1LL;
      TlgWrite(v31, &unk_180504A55, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 0x25u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v32 = *(const struct _TlgProvider_t **)(v18 + 8);
    if ( *(_DWORD *)v32 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v18 + 8), 0x400000000000uLL) )
    {
      v64 = 8LL;
      v63 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v33 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 76LL);
      v65 = (__int64 *)&v56;
      v56 = v33;
      v66 = 4LL;
      *(float *)&v34 = COERCE_FLOAT(GetCurrentThreadId());
      v35 = (float)*a2;
      v55 = *(float *)&v34;
      v67 = &v55;
      v69[0] = &v60;
      v70 = &v54;
      v72[0] = &v53;
      v54 = v35;
      v36 = (float)a2[1];
      v73 = &v52;
      v75[0] = &v51;
      v76 = &v50;
      v78[0] = &v49;
      v79 = &v48;
      v53 = v36;
      v37 = (float)a2[2];
      v81[0] = &v47;
      v82[0] = &v46;
      v68 = 4LL;
      v60 = 50331648LL;
      v69[1] = 8LL;
      v52 = v37;
      v38 = (float)a2[3];
      v71 = 4LL;
      v72[1] = 4LL;
      v74 = 4LL;
      v75[1] = 4LL;
      v77 = 4LL;
      v51 = v38;
      v39 = (float)*a3;
      v78[1] = 4LL;
      v80 = 4LL;
      v81[1] = 4LL;
      v82[1] = 4LL;
      v83 = &v45;
      v50 = v39;
      v40 = (float)a3[1];
      v84 = 4LL;
      v49 = v40;
      v48 = (float)a3[2];
      v47 = (float)a3[3];
      v46 = (float)*(int *)a4;
      v45 = (float)*(int *)(a4 + 4);
      v44 = (float)*(int *)(a4 + 8);
      v41 = _mm_cvtsi32_si128(*(_DWORD *)(a4 + 12));
      v85[0] = &v44;
      v85[1] = 4LL;
      v86[0] = &v43;
      v86[1] = 4LL;
      v43 = _mm_cvtepi32_ps(v41).m128_u32[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v87, pwsz);
      v42 = a6;
      v88 = (float *)&v42;
      v92 = (float *)&a8;
      v90 = (float *)&a7;
      v94 = (float *)&a9;
      v96 = (float *)&a10;
      v89 = 4LL;
      v91 = 1LL;
      v93 = 1LL;
      v95 = 1LL;
      v97 = 1LL;
      TlgWrite(v32, &unk_180504906, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 0x18u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
