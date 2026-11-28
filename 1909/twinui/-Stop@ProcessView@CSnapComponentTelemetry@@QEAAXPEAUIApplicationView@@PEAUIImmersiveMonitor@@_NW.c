/*
 * XREFs of ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x180095080
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x180095B70 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800188A0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800954D8 (-zInternalStop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x180095560 (-GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x1800AF77C (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180114310 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x180198AF0 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall CSnapComponentTelemetry::ProcessView::Stop(
        __int64 a1,
        ApplicationViewTraceLoggingHelpers *a2,
        unsigned __int16 **a3,
        char a4,
        DWORD a5,
        char a6)
{
  __int64 v9; // rax
  unsigned __int16 *v10; // rax
  int v11; // eax
  unsigned __int16 *v12; // rax
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rax
  int *v17; // rax
  WCHAR *v18; // rsi
  int v19; // ecx
  __int64 v20; // rcx
  void (__cdecl *v21)(); // rax
  __int64 v22; // rcx
  _QWORD *v23; // rax
  const struct _TlgProvider_t *v24; // rbx
  int v25; // ecx
  DWORD CurrentThreadId; // eax
  const WCHAR *v27; // rdx
  const WCHAR *v28; // r14
  const WCHAR *FileNameW; // rax
  __int64 **v30; // rbx
  __int64 *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  int *v34; // rbx
  __int64 v35; // rcx
  void (__cdecl *v36)(); // rax
  __int64 v37; // rcx
  _QWORD *v38; // rax
  const struct _TlgProvider_t *v39; // r14
  const CHAR *v40; // rdx
  const CHAR *v41; // rdx
  const WCHAR *v42; // rdx
  const CHAR *v43; // rdx
  const CHAR *v44; // rdx
  const CHAR *v45; // rdx
  int v46; // ecx
  const CHAR *v47; // rdx
  const WCHAR *v48; // rdx
  const unsigned __int16 *v49; // rdx
  const WCHAR *v50; // rax
  int cData; // [rsp+28h] [rbp-E0h]
  int v52; // [rsp+38h] [rbp-D0h] BYREF
  int v53; // [rsp+3Ch] [rbp-CCh] BYREF
  int v54; // [rsp+40h] [rbp-C8h] BYREF
  DWORD v55; // [rsp+44h] [rbp-C4h] BYREF
  DWORD v56; // [rsp+48h] [rbp-C0h] BYREF
  int v57; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v58; // [rsp+50h] [rbp-B8h] BYREF
  int v59; // [rsp+58h] [rbp-B0h] BYREF
  int v60; // [rsp+5Ch] [rbp-ACh] BYREF
  int v61; // [rsp+60h] [rbp-A8h] BYREF
  int v62; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v63; // [rsp+68h] [rbp-A0h] BYREF
  LPCWSTR pszPath; // [rsp+70h] [rbp-98h] BYREF
  __int64 v65; // [rsp+78h] [rbp-90h]
  __int64 v66; // [rsp+80h] [rbp-88h]
  __int64 v67; // [rsp+88h] [rbp-80h] BYREF
  LPCWSTR pwsz[3]; // [rsp+90h] [rbp-78h] BYREF
  __int128 v69; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v70; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  double *v72; // [rsp+E8h] [rbp-20h]
  __int64 v73; // [rsp+F0h] [rbp-18h]
  __int64 *v74; // [rsp+F8h] [rbp-10h]
  __int64 v75; // [rsp+100h] [rbp-8h]
  DWORD *v76; // [rsp+108h] [rbp+0h]
  __int64 v77; // [rsp+110h] [rbp+8h]
  _BYTE v78[16]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v79[2]; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v80[2]; // [rsp+138h] [rbp+30h] BYREF
  __int128 *v81; // [rsp+148h] [rbp+40h]
  __int64 v82; // [rsp+150h] [rbp+48h]
  _QWORD v83[2]; // [rsp+158h] [rbp+50h] BYREF
  char *v84; // [rsp+168h] [rbp+60h]
  __int64 v85; // [rsp+170h] [rbp+68h]
  _QWORD v86[2]; // [rsp+178h] [rbp+70h] BYREF
  int *v87; // [rsp+188h] [rbp+80h]
  __int64 v88; // [rsp+190h] [rbp+88h]
  _QWORD v89[2]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v90[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 *v91; // [rsp+1B8h] [rbp+B0h]
  __int64 v92; // [rsp+1C0h] [rbp+B8h]
  _QWORD v93[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v94[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  char *v95; // [rsp+1E8h] [rbp+E0h]
  __int64 v96; // [rsp+1F0h] [rbp+E8h]
  DWORD *v97; // [rsp+1F8h] [rbp+F0h]
  __int64 v98; // [rsp+200h] [rbp+F8h]
  char v99[16]; // [rsp+208h] [rbp+100h] BYREF
  char v100[16]; // [rsp+218h] [rbp+110h] BYREF
  char v101[16]; // [rsp+228h] [rbp+120h] BYREF
  int *v102; // [rsp+238h] [rbp+130h]
  __int64 v103; // [rsp+240h] [rbp+138h]
  __int128 *v104; // [rsp+248h] [rbp+140h]
  __int64 v105; // [rsp+250h] [rbp+148h]
  char *v106; // [rsp+258h] [rbp+150h]
  __int64 v107; // [rsp+260h] [rbp+158h]
  char *v108; // [rsp+268h] [rbp+160h]
  __int64 v109; // [rsp+270h] [rbp+168h]
  char *v110; // [rsp+278h] [rbp+170h]
  __int64 v111; // [rsp+280h] [rbp+178h]
  char *v112; // [rsp+288h] [rbp+180h]
  __int64 v113; // [rsp+290h] [rbp+188h]
  DWORD *v114; // [rsp+298h] [rbp+190h]
  __int64 v115; // [rsp+2A0h] [rbp+198h]
  char *v116; // [rsp+2A8h] [rbp+1A0h]
  __int64 v117; // [rsp+2B0h] [rbp+1A8h]
  int *v118; // [rsp+2B8h] [rbp+1B0h]
  __int64 v119; // [rsp+2C0h] [rbp+1B8h]
  __int128 *v120; // [rsp+2C8h] [rbp+1C0h]
  __int64 v121; // [rsp+2D0h] [rbp+1C8h]
  char *v122; // [rsp+2D8h] [rbp+1D0h]
  __int64 v123; // [rsp+2E0h] [rbp+1D8h]
  char *v124; // [rsp+2E8h] [rbp+1E0h]
  __int64 v125; // [rsp+2F0h] [rbp+1E8h]
  char *v126; // [rsp+2F8h] [rbp+1F0h]
  __int64 v127; // [rsp+300h] [rbp+1F8h]
  wil::details::in1diag3 *retaddr; // [rsp+350h] [rbp+248h]
  char v129; // [rsp+370h] [rbp+268h] BYREF

  v129 = a4;
  pwsz[1] = (LPCWSTR)-1LL;
  pwsz[2] = (LPCWSTR)-1LL;
  pwsz[0] = 0LL;
  ApplicationViewTraceLoggingHelpers::GetViewName(a2, (struct IApplicationView *)pwsz, a3);
  v9 = *(_QWORD *)a2;
  pszPath = 0LL;
  v65 = -1LL;
  v66 = -1LL;
  (*(void (__fastcall **)(ApplicationViewTraceLoggingHelpers *, LPCWSTR *))(v9 + 136))(a2, &pszPath);
  v10 = *a3;
  v52 = 0;
  v11 = (*((__int64 (__fastcall **)(unsigned __int16 **, int *))v10 + 3))(a3, &v52);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x103,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      (const char *)(unsigned int)v11);
  v12 = *a3;
  v69 = 0LL;
  v13 = (*((__int64 (__fastcall **)(unsigned __int16 **, __int128 *))v12 + 11))(a3, &v69);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x106,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      (const char *)(unsigned int)v13);
  v14 = *(_QWORD *)a2;
  v70 = 0LL;
  v15 = (*(__int64 (__fastcall **)(ApplicationViewTraceLoggingHelpers *, __int128 *))(v14 + 128))(a2, &v70);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x109,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      (const char *)(unsigned int)v15);
  v16 = *(_QWORD *)a2;
  v53 = 0;
  v58 = 0LL;
  if ( (*(int (__fastcall **)(ApplicationViewTraceLoggingHelpers *, GUID *, __int64 *))(v16 + 104))(
         a2,
         &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
         &v58) >= 0 )
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v58 + 32LL))(v58, &v53);
  v17 = *(int **)(a1 + 48);
  v18 = (WCHAR *)pwsz[0];
  v19 = v17[19];
  if ( v19 >= 0 || v19 != v17[21] || (v34 = v17 + 20, v17 == (int *)-80LL) )
  {
    wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v21 = (void (__cdecl *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_(v20);
    v23 = wil::details::static_lazy<WindowManagementLogging>::get(v22, v21);
    v24 = (const struct _TlgProvider_t *)v23[1];
    if ( *(_DWORD *)v24 > 5u && TlgKeywordOn((TraceLoggingHProvider)v23[1], 0LL) )
    {
      v73 = 8LL;
      v72 = (double *)&`LauncherDesktopProvider::Execute::StopActivity'::`28'::_TlgActivityPrivacyTag;
      v25 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 76LL);
      v74 = (__int64 *)&v57;
      v57 = v25;
      v75 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v77 = 4LL;
      v56 = CurrentThreadId;
      v27 = &pszDefault;
      if ( v18 )
        v27 = v18;
      v76 = &v56;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v78, v27);
      v28 = pszPath;
      FileNameW = 0LL;
      if ( pszPath )
      {
        if ( PathIsFileSpecW(pszPath) )
          FileNameW = v28;
        else
          FileNameW = PathFindFileNameW(v28);
      }
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v79, FileNameW);
      v80[1] = 4LL;
      v81 = &v69;
      v80[0] = &v52;
      v83[0] = (char *)&v69 + 4;
      v82 = 4LL;
      v84 = (char *)&v69 + 8;
      v83[1] = 4LL;
      v86[0] = (char *)&v69 + 12;
      v87 = (int *)&v129;
      v55 = a5;
      v89[0] = &v55;
      v90[0] = &a6;
      v54 = v53;
      v91 = (__int64 *)&v54;
      v93[0] = &v70;
      v94[0] = (char *)&v70 + 4;
      v95 = (char *)&v70 + 8;
      v97 = (DWORD *)&v70 + 3;
      v85 = 4LL;
      v86[1] = 4LL;
      v88 = 1LL;
      v89[1] = 4LL;
      v90[1] = 1LL;
      v92 = 4LL;
      v93[1] = 4LL;
      v94[1] = 4LL;
      v96 = 4LL;
      v98 = 4LL;
      TlgWrite(v24, &unk_1805187B3, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v36 = (void (__cdecl *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_(v35);
    v38 = wil::details::static_lazy<WindowManagementLogging>::get(v37, v36);
    v39 = (const struct _TlgProvider_t *)v38[1];
    if ( *(_DWORD *)v39 > 5u && TlgKeywordOn((TraceLoggingHProvider)v38[1], 0LL) )
    {
      v40 = (const CHAR *)*((_QWORD *)v34 + 6);
      v72 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v73 = 8LL;
      v74 = &v67;
      v59 = v34[1];
      v76 = (DWORD *)&v59;
      v67 = 0x1000000LL;
      v75 = 8LL;
      v77 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v78, v40);
      v41 = (const CHAR *)*((_QWORD *)v34 + 15);
      v79[0] = v34 + 14;
      v79[1] = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v80, v41);
      v42 = (const WCHAR *)*((_QWORD *)v34 + 2);
      v60 = *v34;
      v81 = (__int128 *)&v60;
      v82 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v83, v42);
      v43 = (const CHAR *)*((_QWORD *)v34 + 8);
      v61 = v34[6];
      v84 = (char *)&v61;
      v85 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v86, v43);
      v44 = (const CHAR *)*((_QWORD *)v34 + 10);
      v62 = v34[18];
      v87 = &v62;
      v88 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v89, v44);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v90, *((LPCWSTR *)v34 + 11));
      v45 = (const CHAR *)*((_QWORD *)v34 + 13);
      LODWORD(v63) = v34[24];
      v91 = &v63;
      v92 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v93, v45);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v94, *((LPCWSTR *)v34 + 14));
      v46 = v34[2];
      v47 = (const CHAR *)*((_QWORD *)v34 + 5);
      v95 = (char *)&v54;
      v55 = v34[15];
      v54 = v46;
      v97 = &v55;
      v96 = 4LL;
      v98 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v99, v47);
      v48 = &pszDefault;
      if ( v18 )
        v48 = v18;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v100, v48);
      v50 = (const WCHAR *)SQM::CensorAppID(pszPath, v49);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v101, v50);
      v103 = 4LL;
      v104 = &v69;
      v102 = &v52;
      v106 = (char *)&v69 + 4;
      v105 = 4LL;
      v108 = (char *)&v69 + 8;
      v107 = 4LL;
      v110 = (char *)&v69 + 12;
      v112 = &v129;
      v56 = a5;
      v114 = &v56;
      v116 = &a6;
      v57 = v53;
      v118 = &v57;
      v120 = &v70;
      v122 = (char *)&v70 + 4;
      v124 = (char *)&v70 + 8;
      v126 = (char *)&v70 + 12;
      v109 = 4LL;
      v111 = 4LL;
      v113 = 1LL;
      v115 = 4LL;
      v117 = 1LL;
      v119 = 4LL;
      v121 = 4LL;
      v123 = 4LL;
      v125 = 4LL;
      v127 = 4LL;
      TlgWrite(v39, &unk_180518457, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 0x24u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
  {
    v30 = (__int64 **)(a1 + 8);
    if ( *(_DWORD *)(a1 + 32) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3A9,
        (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\result.h",
        (const char *)0x8007029CLL,
        cData);
    v31 = *v30;
    *(_DWORD *)(a1 + 32) = 0;
    v32 = *v31;
    if ( *v31 )
    {
      while ( (__int64 **)v32 != v30 )
      {
        v31 = (__int64 *)(v32 + 16);
        *v30 = (__int64 *)(v32 + 16);
        v32 = *(_QWORD *)(v32 + 16);
        if ( !v32 )
          goto LABEL_24;
      }
      *v31 = *(_QWORD *)(a1 + 24);
    }
LABEL_24:
    *v30 = 0LL;
  }
  v33 = v58;
  if ( v58 )
  {
    v58 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  if ( pszPath )
  {
    CoTaskMemFree((LPVOID)pszPath);
    pszPath = 0LL;
  }
  v65 = 0LL;
  v66 = 0LL;
  if ( v18 )
    CoTaskMemFree(v18);
}
