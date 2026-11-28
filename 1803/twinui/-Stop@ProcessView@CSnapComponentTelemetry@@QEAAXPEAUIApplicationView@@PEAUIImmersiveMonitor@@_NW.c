/*
 * XREFs of ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x180046140
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x180046970 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 * Callees:
 *     _TlgCreateSz @ 0x180020528 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x18002CFF0 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x18002D150 (-GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800423CC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x180045960 (-GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800467A4 (-zInternalStop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPro.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x180065C18 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18009C708 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x180129248 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall CSnapComponentTelemetry::ProcessView::Stop(
        __int64 a1,
        int (__fastcall ***a2)(ApplicationViewTraceLoggingHelpers *, GUID *, __int64 *),
        unsigned __int16 **a3,
        char a4,
        int a5,
        char a6)
{
  int (__fastcall **v9)(ApplicationViewTraceLoggingHelpers *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v10)(CImmersiveMonitor *, unsigned int *); // rax
  unsigned __int16 *v11; // rax
  __int64 (__fastcall *v12)(CImmersiveMonitor *, struct tagRECT *); // rax
  int (__fastcall **v13)(ApplicationViewTraceLoggingHelpers *, GUID *, __int64 *); // rax
  int (__fastcall **v14)(ApplicationViewTraceLoggingHelpers *, GUID *, __int64 *); // rax
  int *v15; // rax
  int v16; // ecx
  void (__cdecl *v17)(); // rax
  __int64 v18; // rcx
  __int64 v19; // rsi
  int v20; // ecx
  DWORD CurrentThreadId; // eax
  const char *v22; // r14
  const char *v23; // rcx
  const char *v24; // rdx
  __int64 v25; // rax
  const WCHAR *v26; // rbx
  LPWSTR FileNameW; // rdx
  __int64 v28; // rax
  const GUID *v29; // r8
  REGHANDLE v30; // rcx
  void *v31; // rsi
  __int64 **v32; // rbx
  __int64 *v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  int *v36; // rbx
  void (__cdecl *v37)(); // rax
  __int64 v38; // rcx
  const struct _TlgProvider_t *v39; // r15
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
  int UserDataCount; // [rsp+28h] [rbp-E0h]
  unsigned int v52[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v53; // [rsp+40h] [rbp-C8h] BYREF
  int v54; // [rsp+48h] [rbp-C0h] BYREF
  int v55; // [rsp+4Ch] [rbp-BCh] BYREF
  int v56; // [rsp+50h] [rbp-B8h] BYREF
  int v57; // [rsp+54h] [rbp-B4h] BYREF
  int v58; // [rsp+58h] [rbp-B0h] BYREF
  int v59; // [rsp+5Ch] [rbp-ACh] BYREF
  int v60; // [rsp+60h] [rbp-A8h] BYREF
  int v61; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v62; // [rsp+68h] [rbp-A0h] BYREF
  int v63; // [rsp+6Ch] [rbp-9Ch] BYREF
  DWORD v64; // [rsp+70h] [rbp-98h] BYREF
  int v65; // [rsp+74h] [rbp-94h] BYREF
  __int64 v66; // [rsp+78h] [rbp-90h] BYREF
  WCHAR *v67; // [rsp+80h] [rbp-88h] BYREF
  __int64 v68; // [rsp+88h] [rbp-80h]
  __int64 v69; // [rsp+90h] [rbp-78h]
  LPVOID pv[3]; // [rsp+98h] [rbp-70h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+B0h] [rbp-58h] BYREF
  struct tagRECT v72; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v73; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v74[2]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int16 *UserData; // [rsp+E8h] [rbp-20h] BYREF
  int v76; // [rsp+F0h] [rbp-18h]
  int v77; // [rsp+F4h] [rbp-14h]
  void *v78; // [rsp+F8h] [rbp-10h]
  int v79; // [rsp+100h] [rbp-8h]
  int v80; // [rsp+104h] [rbp-4h]
  int *v81; // [rsp+108h] [rbp+0h]
  __int64 v82; // [rsp+110h] [rbp+8h]
  DWORD *v83; // [rsp+118h] [rbp+10h]
  __int64 v84; // [rsp+120h] [rbp+18h]
  const char *v85; // [rsp+128h] [rbp+20h]
  int v86; // [rsp+130h] [rbp+28h]
  int v87; // [rsp+134h] [rbp+2Ch]
  const char *v88; // [rsp+138h] [rbp+30h]
  int v89; // [rsp+140h] [rbp+38h]
  int v90; // [rsp+144h] [rbp+3Ch]
  unsigned int *v91; // [rsp+148h] [rbp+40h]
  __int64 v92; // [rsp+150h] [rbp+48h]
  struct tagRECT *v93; // [rsp+158h] [rbp+50h]
  __int64 v94; // [rsp+160h] [rbp+58h]
  LONG *p_top; // [rsp+168h] [rbp+60h]
  __int64 v96; // [rsp+170h] [rbp+68h]
  LONG *p_right; // [rsp+178h] [rbp+70h]
  __int64 v98; // [rsp+180h] [rbp+78h]
  LONG *p_bottom; // [rsp+188h] [rbp+80h]
  __int64 v100; // [rsp+190h] [rbp+88h]
  char *v101; // [rsp+198h] [rbp+90h]
  __int64 v102; // [rsp+1A0h] [rbp+98h]
  int *v103; // [rsp+1A8h] [rbp+A0h]
  __int64 v104; // [rsp+1B0h] [rbp+A8h]
  char *v105; // [rsp+1B8h] [rbp+B0h]
  __int64 v106; // [rsp+1C0h] [rbp+B8h]
  __int64 *v107; // [rsp+1C8h] [rbp+C0h]
  __int64 v108; // [rsp+1D0h] [rbp+C8h]
  __int64 *v109; // [rsp+1D8h] [rbp+D0h]
  __int64 v110; // [rsp+1E0h] [rbp+D8h]
  char *v111; // [rsp+1E8h] [rbp+E0h]
  __int64 v112; // [rsp+1F0h] [rbp+E8h]
  _QWORD *v113; // [rsp+1F8h] [rbp+F0h]
  __int64 v114; // [rsp+200h] [rbp+F8h]
  char *v115; // [rsp+208h] [rbp+100h]
  __int64 v116; // [rsp+210h] [rbp+108h]
  char v117[32]; // [rsp+218h] [rbp+110h] BYREF
  int *v118; // [rsp+238h] [rbp+130h]
  __int64 v119; // [rsp+240h] [rbp+138h]
  char v120[16]; // [rsp+248h] [rbp+140h] BYREF
  int *v121; // [rsp+258h] [rbp+150h]
  __int64 v122; // [rsp+260h] [rbp+158h]
  char v123[16]; // [rsp+268h] [rbp+160h] BYREF
  int *v124; // [rsp+278h] [rbp+170h]
  __int64 v125; // [rsp+280h] [rbp+178h]
  char v126[16]; // [rsp+288h] [rbp+180h] BYREF
  int *v127; // [rsp+298h] [rbp+190h]
  __int64 v128; // [rsp+2A0h] [rbp+198h]
  char v129[16]; // [rsp+2A8h] [rbp+1A0h] BYREF
  int *v130; // [rsp+2B8h] [rbp+1B0h]
  __int64 v131; // [rsp+2C0h] [rbp+1B8h]
  char v132[16]; // [rsp+2C8h] [rbp+1C0h] BYREF
  char v133[16]; // [rsp+2D8h] [rbp+1D0h] BYREF
  int *v134; // [rsp+2E8h] [rbp+1E0h]
  __int64 v135; // [rsp+2F0h] [rbp+1E8h]
  char v136[16]; // [rsp+2F8h] [rbp+1F0h] BYREF
  char v137[16]; // [rsp+308h] [rbp+200h] BYREF
  int *v138; // [rsp+318h] [rbp+210h]
  __int64 v139; // [rsp+320h] [rbp+218h]
  int *v140; // [rsp+328h] [rbp+220h]
  __int64 v141; // [rsp+330h] [rbp+228h]
  char v142[16]; // [rsp+338h] [rbp+230h] BYREF
  char v143[16]; // [rsp+348h] [rbp+240h] BYREF
  char v144[16]; // [rsp+358h] [rbp+250h] BYREF
  unsigned int *v145; // [rsp+368h] [rbp+260h]
  __int64 v146; // [rsp+370h] [rbp+268h]
  struct tagRECT *v147; // [rsp+378h] [rbp+270h]
  __int64 v148; // [rsp+380h] [rbp+278h]
  LONG *v149; // [rsp+388h] [rbp+280h]
  __int64 v150; // [rsp+390h] [rbp+288h]
  LONG *v151; // [rsp+398h] [rbp+290h]
  __int64 v152; // [rsp+3A0h] [rbp+298h]
  LONG *v153; // [rsp+3A8h] [rbp+2A0h]
  __int64 v154; // [rsp+3B0h] [rbp+2A8h]
  char *v155; // [rsp+3B8h] [rbp+2B0h]
  __int64 v156; // [rsp+3C0h] [rbp+2B8h]
  int *v157; // [rsp+3C8h] [rbp+2C0h]
  __int64 v158; // [rsp+3D0h] [rbp+2C8h]
  char *v159; // [rsp+3D8h] [rbp+2D0h]
  __int64 v160; // [rsp+3E0h] [rbp+2D8h]
  unsigned int *v161; // [rsp+3E8h] [rbp+2E0h]
  __int64 v162; // [rsp+3F0h] [rbp+2E8h]
  __int64 *v163; // [rsp+3F8h] [rbp+2F0h]
  __int64 v164; // [rsp+400h] [rbp+2F8h]
  char *v165; // [rsp+408h] [rbp+300h]
  __int64 v166; // [rsp+410h] [rbp+308h]
  _QWORD *v167; // [rsp+418h] [rbp+310h]
  __int64 v168; // [rsp+420h] [rbp+318h]
  char *v169; // [rsp+428h] [rbp+320h]
  __int64 v170; // [rsp+430h] [rbp+328h]
  wil::details::in1diag3 *retaddr; // [rsp+480h] [rbp+378h]
  char v172; // [rsp+4A0h] [rbp+398h] BYREF

  v172 = a4;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  pv[0] = 0LL;
  ApplicationViewTraceLoggingHelpers::GetViewName(a2, (struct IApplicationView *)pv, a3);
  v9 = *a2;
  v67 = 0LL;
  v68 = -1LL;
  v69 = -1LL;
  ((void (__fastcall *)(int (__fastcall ***)(ApplicationViewTraceLoggingHelpers *, GUID *, __int64 *), WCHAR **))v9[17])(
    a2,
    &v67);
  v10 = (__int64 (__fastcall *)(CImmersiveMonitor *, unsigned int *))*((_QWORD *)*a3 + 3);
  if ( v10 == CImmersiveMonitor::GetIdentity )
    CImmersiveMonitor::GetIdentity((CImmersiveMonitor *)a3, v52);
  else
    v10((CImmersiveMonitor *)a3, v52);
  v11 = *a3;
  *(_QWORD *)&v72.left = 0LL;
  *(_QWORD *)&v72.right = 0LL;
  v12 = (__int64 (__fastcall *)(CImmersiveMonitor *, struct tagRECT *))*((_QWORD *)v11 + 11);
  if ( v12 == CImmersiveMonitor::GetWorkArea )
    CImmersiveMonitor::GetWorkArea((CImmersiveMonitor *)a3, &v72);
  else
    v12((CImmersiveMonitor *)a3, &v72);
  v13 = *a2;
  v73 = 0LL;
  v74[0] = 0LL;
  ((void (__fastcall *)(int (__fastcall ***)(ApplicationViewTraceLoggingHelpers *, GUID *, __int64 *), __int64 *))v13[16])(
    a2,
    &v73);
  v14 = *a2;
  v52[1] = 0;
  v53 = 0LL;
  if ( v14[13]((ApplicationViewTraceLoggingHelpers *)a2, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, &v53) >= 0 )
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v53 + 32LL))(v53, &v52[1]);
  v15 = *(int **)(a1 + 48);
  v16 = v15[19];
  if ( v16 >= 0 || v16 != v15[21] || (v36 = v15 + 20, v15 == (int *)-80LL) )
  {
    wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v17 = (void (__cdecl *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
    v19 = wil::details::static_lazy<WindowManagementLogging>::get(v18, v17)[1];
    if ( *(_DWORD *)v19 > 5u )
    {
      v20 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 76LL);
      v81 = &v63;
      v63 = v20;
      v82 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v22 = &word_180453F83[1];
      v84 = 4LL;
      v64 = CurrentThreadId;
      v23 = &word_180453F83[1];
      v24 = &word_180453F83[1];
      v83 = &v64;
      if ( pv[0] )
        v23 = (const char *)pv[0];
      LODWORD(v25) = 0;
      if ( v23 )
      {
        v24 = v23;
        v25 = -1LL;
        do
          ++v25;
        while ( *(_WORD *)&v23[2 * v25] );
      }
      v26 = v67;
      v85 = v24;
      FileNameW = 0LL;
      v86 = 2 * v25 + 2;
      v87 = 0;
      if ( v67 )
      {
        if ( PathIsFileSpecW(v67) )
          FileNameW = (LPWSTR)v26;
        else
          FileNameW = PathFindFileNameW(v26);
      }
      LODWORD(v28) = 0;
      if ( FileNameW )
      {
        v22 = (const char *)FileNameW;
        v28 = -1LL;
        do
          ++v28;
        while ( FileNameW[v28] );
      }
      v88 = v22;
      v89 = 2 * v28 + 2;
      v91 = v52;
      v93 = &v72;
      p_top = &v72.top;
      p_right = &v72.right;
      p_bottom = &v72.bottom;
      v101 = &v172;
      v65 = a5;
      v103 = &v65;
      v105 = &a6;
      LODWORD(v66) = v52[1];
      v107 = &v66;
      v109 = &v73;
      v111 = (char *)&v73 + 4;
      v113 = v74;
      v115 = (char *)v74 + 4;
      v90 = 0;
      v92 = 4LL;
      v94 = 4LL;
      v96 = 4LL;
      v98 = 4LL;
      v100 = 4LL;
      v102 = 1LL;
      v104 = 4LL;
      v106 = 1LL;
      v108 = 4LL;
      v110 = 4LL;
      v112 = 4LL;
      v114 = 4LL;
      v116 = 4LL;
      v29 = (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v19 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18049F1BE - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v30 = *(_QWORD *)(v19 + 32);
      EventDescriptor.Keyword = 0LL;
      v76 = *UserData;
      v78 = &unk_18049F1C9;
      v77 = 2;
      v79 = 256;
      v80 = 1;
      EventWriteTransfer(v30, &EventDescriptor, v29, 0LL, 0x13u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    goto LABEL_21;
  }
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
  v37 = (void (__cdecl *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  v39 = (const struct _TlgProvider_t *)wil::details::static_lazy<WindowManagementLogging>::get(v38, v37)[1];
  if ( *(_DWORD *)v39 <= 5u )
  {
LABEL_21:
    v31 = pv[0];
    goto LABEL_22;
  }
  v40 = (const CHAR *)*((_QWORD *)v36 + 6);
  v54 = v36[1];
  v118 = &v54;
  v119 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v120, v40);
  v41 = (const CHAR *)*((_QWORD *)v36 + 15);
  v121 = v36 + 14;
  v122 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v123, v41);
  v42 = (const WCHAR *)*((_QWORD *)v36 + 2);
  v55 = *v36;
  v124 = &v55;
  v125 = 4LL;
  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v126, v42);
  v43 = (const CHAR *)*((_QWORD *)v36 + 8);
  v56 = v36[6];
  v127 = &v56;
  v128 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v129, v43);
  v44 = (const CHAR *)*((_QWORD *)v36 + 10);
  v57 = v36[18];
  v130 = &v57;
  v131 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v132, v44);
  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v133, *((LPCWSTR *)v36 + 11));
  v45 = (const CHAR *)*((_QWORD *)v36 + 13);
  v58 = v36[24];
  v134 = &v58;
  v135 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v136, v45);
  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v137, *((LPCWSTR *)v36 + 14));
  v46 = v36[2];
  v47 = (const CHAR *)*((_QWORD *)v36 + 5);
  v138 = &v59;
  v60 = v36[15];
  v59 = v46;
  v140 = &v60;
  v139 = 4LL;
  v141 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v142, v47);
  v31 = pv[0];
  v48 = (const WCHAR *)&word_180453F83[1];
  if ( pv[0] )
    v48 = (const WCHAR *)pv[0];
  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v143, v48);
  v50 = (const WCHAR *)SQM::CensorAppID(v67, v49);
  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v144, v50);
  v146 = 4LL;
  v147 = &v72;
  v145 = v52;
  v148 = 4LL;
  v149 = &v72.top;
  v151 = &v72.right;
  v153 = &v72.bottom;
  v155 = &v172;
  v61 = a5;
  v157 = &v61;
  v159 = &a6;
  v62 = v52[1];
  v161 = &v62;
  v163 = &v73;
  v165 = (char *)&v73 + 4;
  v167 = v74;
  v169 = (char *)v74 + 4;
  v150 = 4LL;
  v152 = 4LL;
  v154 = 4LL;
  v156 = 1LL;
  v158 = 4LL;
  v160 = 1LL;
  v162 = 4LL;
  v164 = 4LL;
  v166 = 4LL;
  v168 = 4LL;
  v170 = 4LL;
  TlgWrite(v39, &unk_18049EE66, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 0x22u, (EVENT_DATA_DESCRIPTOR *)v117);
LABEL_22:
  if ( *(_DWORD *)(a1 + 32) )
  {
    v32 = (__int64 **)(a1 + 8);
    if ( *(_DWORD *)(a1 + 32) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3B1,
        (unsigned int)"internal\\sdk\\inc\\wil\\Result.h",
        (const char *)0x8007029CLL,
        UserDataCount);
    v33 = *v32;
    *(_DWORD *)(a1 + 32) = 0;
    v34 = *v33;
    if ( *v33 )
    {
      while ( (__int64 **)v34 != v32 )
      {
        v33 = (__int64 *)(v34 + 16);
        *v32 = (__int64 *)(v34 + 16);
        v34 = *(_QWORD *)(v34 + 16);
        if ( !v34 )
          goto LABEL_28;
      }
      *v33 = *(_QWORD *)(a1 + 24);
    }
LABEL_28:
    *v32 = 0LL;
  }
  v35 = v53;
  if ( v53 )
  {
    v53 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  }
  if ( v67 )
  {
    CoTaskMemFree(v67);
    v67 = 0LL;
  }
  v68 = 0LL;
  v69 = 0LL;
  if ( v31 )
    CoTaskMemFree(v31);
}
