/*
 * XREFs of ?s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z @ 0x180029A10
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?AddWindow@CBamThrottleSettings@@AEAAJPEAUHWND__@@HH@Z @ 0x18002A720 (-AddWindow@CBamThrottleSettings@@AEAAJPEAUHWND__@@HH@Z.c)
 *     ?AddProcess@CBamThrottleSettings@@AEAAJKHH@Z @ 0x1800659C8 (-AddProcess@CBamThrottleSettings@@AEAAJKHH@Z.c)
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAAXXZ @ 0x18006E13C (-_InitBuckets@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x18017B63C (-_Rehash@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBamThrottleSettings::s_EnumWindowsProc(HWND a1, CBamThrottleSettings *a2)
{
  unsigned int v4; // esi
  unsigned int v5; // r13d
  HMONITOR v6; // rax
  HWND ModernAppWindow; // rax
  int v9; // r10d
  DWORD v10; // r9d
  __int64 v11; // r8
  unsigned __int64 v12; // rdx
  _QWORD *v13; // rax
  _QWORD *v14; // r8
  unsigned __int64 v15; // rcx
  _DWORD *v16; // r13
  int v17; // eax
  int v18; // eax
  BOOL v19; // edx
  int v20; // eax
  unsigned __int64 v21; // r8
  _QWORD *v22; // rdx
  unsigned __int64 v23; // r10
  __int64 v24; // rcx
  _QWORD *v25; // rax
  _QWORD *v26; // r12
  unsigned __int64 v27; // rax
  __int64 v28; // r15
  _QWORD *v29; // rcx
  _QWORD *v30; // rax
  int v31; // ecx
  char v32; // al
  _QWORD *v33; // rcx
  unsigned __int64 v34; // rax
  void *v35; // rax
  signed int LastError; // eax
  int v37; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v38; // [rsp+3Ch] [rbp-CCh]
  DWORD dwProcessId; // [rsp+40h] [rbp-C8h] BYREF
  int v40; // [rsp+44h] [rbp-C4h] BYREF
  int v41; // [rsp+48h] [rbp-C0h] BYREF
  int v42; // [rsp+50h] [rbp-B8h]
  int v43; // [rsp+58h] [rbp-B0h] BYREF
  int v44; // [rsp+60h] [rbp-A8h] BYREF
  DWORD v45; // [rsp+64h] [rbp-A4h] BYREF
  DWORD v46[2]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v47; // [rsp+70h] [rbp-98h]
  DWORD v48; // [rsp+78h] [rbp-90h] BYREF
  RECT rcWindow; // [rsp+7Ch] [rbp-8Ch] BYREF
  RECT rcClient; // [rsp+8Ch] [rbp-7Ch] BYREF
  DWORD dwStyle; // [rsp+9Ch] [rbp-6Ch] BYREF
  DWORD dwExStyle; // [rsp+A0h] [rbp-68h] BYREF
  DWORD dwWindowStatus; // [rsp+A4h] [rbp-64h] BYREF
  DWORD v54; // [rsp+A8h] [rbp-60h] BYREF
  DWORD v55; // [rsp+ACh] [rbp-5Ch] BYREF
  DWORD v56; // [rsp+B0h] [rbp-58h] BYREF
  DWORD v57; // [rsp+B4h] [rbp-54h] BYREF
  int v58; // [rsp+B8h] [rbp-50h] BYREF
  int v59; // [rsp+BCh] [rbp-4Ch] BYREF
  DWORD v60; // [rsp+C0h] [rbp-48h]
  DWORD v61; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v62; // [rsp+D0h] [rbp-38h]
  HWND v63; // [rsp+D8h] [rbp-30h] BYREF
  HWND v64; // [rsp+E0h] [rbp-28h] BYREF
  _DWORD *v65; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v66; // [rsp+F0h] [rbp-18h]
  CBamThrottleSettings *v67; // [rsp+F8h] [rbp-10h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+100h] [rbp-8h] BYREF
  EVENT_DESCRIPTOR v69; // [rsp+110h] [rbp+8h] BYREF
  EVENT_DESCRIPTOR v70; // [rsp+120h] [rbp+18h] BYREF
  EVENT_DESCRIPTOR v71; // [rsp+130h] [rbp+28h] BYREF
  EVENT_DESCRIPTOR v72; // [rsp+140h] [rbp+38h] BYREF
  _QWORD *v73; // [rsp+150h] [rbp+48h]
  int v74; // [rsp+160h] [rbp+58h] BYREF
  int *v75; // [rsp+168h] [rbp+60h]
  int v76; // [rsp+170h] [rbp+68h]
  __int64 v77; // [rsp+178h] [rbp+70h]
  _QWORD *v78; // [rsp+180h] [rbp+78h]
  __int64 v79; // [rsp+188h] [rbp+80h]
  DWORD v80; // [rsp+190h] [rbp+88h]
  _DWORD *v81; // [rsp+198h] [rbp+90h]
  tagWINDOWINFO pwi; // [rsp+1A0h] [rbp+98h] BYREF
  tagMONITORINFO mi; // [rsp+1E0h] [rbp+D8h] BYREF
  void *v84; // [rsp+208h] [rbp+100h] BYREF
  int v85; // [rsp+210h] [rbp+108h]
  int v86; // [rsp+214h] [rbp+10Ch]
  void *v87; // [rsp+218h] [rbp+110h]
  int v88; // [rsp+220h] [rbp+118h]
  int v89; // [rsp+224h] [rbp+11Ch]
  DWORD *v90; // [rsp+228h] [rbp+120h]
  __int64 v91; // [rsp+230h] [rbp+128h]
  void *v92; // [rsp+238h] [rbp+130h] BYREF
  int v93; // [rsp+240h] [rbp+138h]
  int v94; // [rsp+244h] [rbp+13Ch]
  void *v95; // [rsp+248h] [rbp+140h]
  int v96; // [rsp+250h] [rbp+148h]
  int v97; // [rsp+254h] [rbp+14Ch]
  DWORD *v98; // [rsp+258h] [rbp+150h]
  __int64 v99; // [rsp+260h] [rbp+158h]
  HWND *v100; // [rsp+268h] [rbp+160h]
  __int64 v101; // [rsp+270h] [rbp+168h]
  void *v102; // [rsp+278h] [rbp+170h] BYREF
  int v103; // [rsp+280h] [rbp+178h]
  int v104; // [rsp+284h] [rbp+17Ch]
  void *v105; // [rsp+288h] [rbp+180h]
  int v106; // [rsp+290h] [rbp+188h]
  int v107; // [rsp+294h] [rbp+18Ch]
  DWORD *v108; // [rsp+298h] [rbp+190h]
  __int64 v109; // [rsp+2A0h] [rbp+198h]
  DWORD *v110; // [rsp+2A8h] [rbp+1A0h]
  __int64 v111; // [rsp+2B0h] [rbp+1A8h]
  void *v112; // [rsp+2B8h] [rbp+1B0h] BYREF
  int v113; // [rsp+2C0h] [rbp+1B8h]
  int v114; // [rsp+2C4h] [rbp+1BCh]
  void *v115; // [rsp+2C8h] [rbp+1C0h]
  int v116; // [rsp+2D0h] [rbp+1C8h]
  int v117; // [rsp+2D4h] [rbp+1CCh]
  DWORD *v118; // [rsp+2D8h] [rbp+1D0h]
  __int64 v119; // [rsp+2E0h] [rbp+1D8h]
  int *v120; // [rsp+2E8h] [rbp+1E0h]
  __int64 v121; // [rsp+2F0h] [rbp+1E8h]
  int *v122; // [rsp+2F8h] [rbp+1F0h]
  __int64 v123; // [rsp+300h] [rbp+1F8h]
  int *v124; // [rsp+308h] [rbp+200h]
  __int64 v125; // [rsp+310h] [rbp+208h]
  int *v126; // [rsp+318h] [rbp+210h]
  __int64 v127; // [rsp+320h] [rbp+218h]
  void *UserData; // [rsp+328h] [rbp+220h] BYREF
  int v129; // [rsp+330h] [rbp+228h]
  int v130; // [rsp+334h] [rbp+22Ch]
  void *v131; // [rsp+338h] [rbp+230h]
  int v132; // [rsp+340h] [rbp+238h]
  int v133; // [rsp+344h] [rbp+23Ch]
  DWORD *v134; // [rsp+348h] [rbp+240h]
  __int64 v135; // [rsp+350h] [rbp+248h]
  HWND *v136; // [rsp+358h] [rbp+250h]
  __int64 v137; // [rsp+360h] [rbp+258h]
  int *v138; // [rsp+368h] [rbp+260h]
  __int64 v139; // [rsp+370h] [rbp+268h]
  int *v140; // [rsp+378h] [rbp+270h]
  __int64 v141; // [rsp+380h] [rbp+278h]
  RECT *p_rcWindow; // [rsp+388h] [rbp+280h]
  __int64 v143; // [rsp+390h] [rbp+288h]
  LONG *p_top; // [rsp+398h] [rbp+290h]
  __int64 v145; // [rsp+3A0h] [rbp+298h]
  LONG *p_right; // [rsp+3A8h] [rbp+2A0h]
  __int64 v147; // [rsp+3B0h] [rbp+2A8h]
  LONG *p_bottom; // [rsp+3B8h] [rbp+2B0h]
  __int64 v149; // [rsp+3C0h] [rbp+2B8h]
  RECT *p_rcClient; // [rsp+3C8h] [rbp+2C0h]
  __int64 v151; // [rsp+3D0h] [rbp+2C8h]
  LONG *v152; // [rsp+3D8h] [rbp+2D0h]
  __int64 v153; // [rsp+3E0h] [rbp+2D8h]
  LONG *v154; // [rsp+3E8h] [rbp+2E0h]
  __int64 v155; // [rsp+3F0h] [rbp+2E8h]
  LONG *v156; // [rsp+3F8h] [rbp+2F0h]
  __int64 v157; // [rsp+400h] [rbp+2F8h]
  DWORD *p_dwStyle; // [rsp+408h] [rbp+300h]
  __int64 v159; // [rsp+410h] [rbp+308h]
  DWORD *p_dwExStyle; // [rsp+418h] [rbp+310h]
  __int64 v161; // [rsp+420h] [rbp+318h]
  DWORD *p_dwWindowStatus; // [rsp+428h] [rbp+320h]
  __int64 v163; // [rsp+430h] [rbp+328h]
  char v164[32]; // [rsp+438h] [rbp+330h] BYREF
  DWORD *v165; // [rsp+458h] [rbp+350h]
  __int64 v166; // [rsp+460h] [rbp+358h]
  DWORD *v167; // [rsp+468h] [rbp+360h]
  __int64 v168; // [rsp+470h] [rbp+368h]

  v77 = -2LL;
  GetWindowThreadProcessId(a1, &dwProcessId);
  v67 = a2;
  if ( a2 )
    (*(void (__fastcall **)(CBamThrottleSettings *))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = 1;
  v40 = *((_QWORD *)a2 + 38) == (_QWORD)a1;
  v37 = IsIconic(a1) || (v74 = 18, v75 = &v59, v76 = 4, (unsigned int)GetWindowCompositionAttribute(a1, &v74)) && v59;
  memset(&mi, 0, sizeof(mi));
  memset(&pwi.rcWindow, 0, 56);
  pwi.cbSize = 60;
  if ( !GetWindowInfo(a1, &pwi) )
  {
    if ( dword_1805CC778 > 5u )
    {
      v61 = dwProcessId;
      v165 = &v61;
      v166 = 4LL;
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      v46[0] = LastError;
      v167 = v46;
      v168 = 4LL;
      TlgWrite((TraceLoggingHProvider)&dword_1805CC778, &unk_1804F9F1D, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v164);
    }
    goto LABEL_15;
  }
  if ( dword_1805CC778 <= 5u )
  {
    v5 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    v62 = v5;
  }
  else
  {
    v48 = dwProcessId;
    v134 = &v48;
    v135 = 4LL;
    v63 = a1;
    v136 = &v63;
    v137 = 8LL;
    v138 = &v40;
    v139 = 4LL;
    v140 = &v37;
    v141 = 4LL;
    rcWindow = pwi.rcWindow;
    p_rcWindow = &rcWindow;
    v143 = 4LL;
    p_top = &rcWindow.top;
    v145 = 4LL;
    p_right = &rcWindow.right;
    v147 = 4LL;
    p_bottom = &rcWindow.bottom;
    v149 = 4LL;
    rcClient = pwi.rcClient;
    p_rcClient = &rcClient;
    v151 = 4LL;
    v152 = &rcClient.top;
    v153 = 4LL;
    v154 = &rcClient.right;
    v155 = 4LL;
    v156 = &rcClient.bottom;
    v157 = 4LL;
    dwStyle = pwi.dwStyle;
    p_dwStyle = &dwStyle;
    v159 = 4LL;
    dwExStyle = pwi.dwExStyle;
    p_dwExStyle = &dwExStyle;
    v161 = 4LL;
    dwWindowStatus = pwi.dwWindowStatus;
    p_dwWindowStatus = &dwWindowStatus;
    v163 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData = off_1805CC780;
    v129 = *(unsigned __int16 *)off_1805CC780;
    v130 = 2;
    v131 = &unk_1804F9F5B;
    v132 = 182;
    v133 = 1;
    v5 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    v62 = v5;
    v38 = v5;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0x11u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  mi.cbSize = 40;
  v6 = MonitorFromWindow(a1, 2u);
  GetMonitorInfoW(v6, &mi);
  if ( !v37
    && (pwi.rcWindow.left == pwi.rcWindow.right && pwi.rcWindow.top == pwi.rcWindow.bottom
     || pwi.rcWindow.right < 0
     || pwi.rcWindow.bottom < 0
     || pwi.rcWindow.top > mi.rcWork.bottom
     || pwi.rcWindow.left > mi.rcWork.right
     || !IsWindowVisible(a1)) )
  {
    if ( dword_1805CC778 > 5u )
    {
      v54 = dwProcessId;
      v98 = &v54;
      v99 = 4LL;
      v64 = a1;
      v100 = &v64;
      v101 = 8LL;
      *(_DWORD *)&v69.Id = 184549376;
      *(_DWORD *)&v69.Level = 5;
      v69.Keyword = 0LL;
      v92 = off_1805CC780;
      v93 = *(unsigned __int16 *)off_1805CC780;
      v94 = 2;
      v95 = &unk_1804F9EAD;
      v96 = 28;
      v97 = 1;
      v45 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &v69, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v92);
    }
    goto LABEL_15;
  }
  ModernAppWindow = (HWND)GetModernAppWindow(a1);
  if ( ModernAppWindow )
  {
    GetWindowThreadProcessId(ModernAppWindow, &v46[1]);
    CBamThrottleSettings::AddProcess(a2, v46[1], v40, v37);
    if ( dword_1805CC778 > 5u )
    {
      v55 = dwProcessId;
      v108 = &v55;
      v109 = 4LL;
      v56 = v46[1];
      v110 = &v56;
      v111 = 4LL;
      *(_DWORD *)&v70.Id = 184549376;
      *(_DWORD *)&v70.Level = 5;
      v70.Keyword = 0LL;
      v102 = off_1805CC780;
      v103 = *(unsigned __int16 *)off_1805CC780;
      v104 = 2;
      v105 = &unk_1804F9ED5;
      v106 = 37;
      v107 = 1;
      v41 = v5;
      EventWriteTransfer(RegHandle, &v70, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v102);
    }
  }
  v9 = v37;
  v41 = v37;
  v43 = v40;
  v10 = dwProcessId;
  v38 = dwProcessId;
  v60 = dwProcessId;
  v11 = *((_QWORD *)a2 + 25);
  if ( v11
    && (v12 = (0xC4CEB9FE1A85EC53uLL
             * ((0xFF51AFD7ED558CCDuLL * dwProcessId) ^ ((0xFF51AFD7ED558CCDuLL * dwProcessId) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * dwProcessId) ^ ((0xFF51AFD7ED558CCDuLL * dwProcessId) >> 33))) >> 33),
        (v13 = *(_QWORD **)(v11 + 16 * (v12 & ((8LL << *((_BYTE *)a2 + 216)) - 1)))) != 0LL)
    && (v14 = **(_QWORD ***)(v11 + 16 * (v12 & ((8LL << *((_BYTE *)a2 + 216)) - 1)) + 8), v13 != v14) )
  {
    while ( 1 )
    {
      v15 = v13[2];
      if ( v15 >= v12 )
      {
        if ( v15 > v12 )
          goto LABEL_69;
        if ( dwProcessId == *((_DWORD *)v13 + 6) )
          break;
      }
      v13 = (_QWORD *)*v13;
      if ( v13 == v14 )
        goto LABEL_69;
    }
  }
  else
  {
LABEL_69:
    v13 = (_QWORD *)((char *)a2 + 184);
  }
  v78 = (_QWORD *)((char *)a2 + 184);
  if ( v13 != (_QWORD *)((char *)a2 + 184) )
  {
    v16 = (_DWORD *)v13[4];
    v65 = v16;
    if ( !*((_DWORD *)a2 + 72) )
    {
      if ( v37 )
      {
LABEL_27:
        v16[1] = 1;
LABEL_28:
        if ( v43 )
          v16[3] = 1;
        goto LABEL_30;
      }
      v16[2] = 1;
      v9 = v41;
    }
    if ( !v9 )
      goto LABEL_28;
    goto LABEL_27;
  }
  v16 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v16 )
  {
    v19 = !*((_DWORD *)a2 + 72) && !v41;
    v20 = v43;
    v16[1] = v41;
    v16[2] = v19;
    v16[3] = v20;
  }
  else
  {
    v16 = 0LL;
  }
  v65 = v16;
  if ( !v16 )
  {
    v44 = -2147024882;
    v10 = v38;
    goto LABEL_31;
  }
  v10 = v38;
  v80 = v38;
  v81 = v16;
  LOBYTE(v42) = 0;
  v79 = 0LL;
  v73 = 0LL;
  v21 = (0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * v38) ^ ((0xFF51AFD7ED558CCDuLL * v38) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * v38) ^ ((0xFF51AFD7ED558CCDuLL * v38) >> 33))) >> 33);
  v66 = v21;
  v22 = 0LL;
  v47 = 0LL;
  v23 = 8LL << *((_BYTE *)a2 + 216);
  v24 = *((_QWORD *)a2 + 25);
  if ( !v24 )
  {
    if ( v23 > 0xFFFFFFFFFFFFFFFLL )
    {
      v35 = 0LL;
    }
    else
    {
      v35 = operator new(16 * v23, (const struct std::nothrow_t *)&std::nothrow);
      v10 = v38;
      v22 = v47;
    }
    *((_QWORD *)a2 + 25) = v35;
    if ( !v35 )
      goto LABEL_62;
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InitBuckets((char *)a2 + 184);
LABEL_55:
    v25 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v26 = v25;
    v10 = v38;
    if ( !v25 )
      goto LABEL_106;
    *((_DWORD *)v25 + 6) = v38;
    v25[4] = v16;
    v27 = v66;
    v26[2] = v66;
    v28 = *((_QWORD *)a2 + 25) + 16 * (v27 & ((8LL << *((_BYTE *)a2 + 216)) - 1));
    v29 = v47;
    if ( v47 )
    {
      if ( *(_QWORD **)v28 == v47 )
      {
        *(_QWORD *)v28 = v26;
        goto LABEL_59;
      }
      if ( **(_QWORD ***)(v28 + 8) != v47 )
        goto LABEL_59;
    }
    else
    {
      *(_QWORD *)v28 = v26;
      v29 = (_QWORD *)((char *)a2 + 184);
    }
    *(_QWORD *)(v28 + 8) = v26;
LABEL_59:
    v30 = (_QWORD *)v29[1];
    v26[1] = v30;
    *v26 = v29;
    *v30 = v26;
    v29[1] = v26;
    ++*((_QWORD *)a2 + 26);
    v31 = *((unsigned __int8 *)a2 + 216);
    if ( (unsigned __int64)*((unsigned __int8 *)a2 + 217) < *((_QWORD *)a2 + 26) >> v31 )
    {
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_Rehash(
        (char *)a2 + 184,
        (unsigned int)(v31 + 1));
      v10 = v38;
    }
    v22 = v26;
    goto LABEL_62;
  }
  v22 = *(_QWORD **)(v24 + 16 * (v21 & (v23 - 1)));
  if ( !v22 )
    goto LABEL_55;
  v47 = *(_QWORD **)(v24 + 16 * (v21 & (v23 - 1)));
  v33 = **(_QWORD ***)(v24 + 16 * (v21 & (v23 - 1)) + 8);
  if ( v22 == v33 )
    goto LABEL_55;
  while ( 1 )
  {
    v34 = v22[2];
    if ( v34 >= v21 )
    {
      if ( v34 > v21 )
        goto LABEL_55;
      if ( v38 == *((_DWORD *)v22 + 6) )
        break;
    }
    v22 = (_QWORD *)*v22;
    v47 = v22;
    if ( v22 == v33 )
      goto LABEL_55;
  }
LABEL_62:
  v73 = v22;
  if ( v22 )
  {
    v32 = 0;
    goto LABEL_64;
  }
LABEL_106:
  v32 = 1;
LABEL_64:
  if ( v32 )
  {
    v44 = -2147024882;
    goto LABEL_31;
  }
LABEL_30:
  v44 = 0;
LABEL_31:
  if ( dword_1805CC778 > 5u )
  {
    v57 = v10;
    v118 = &v57;
    v119 = 4LL;
    v120 = &v43;
    v121 = 4LL;
    v122 = &v41;
    v123 = 4LL;
    if ( v16 )
      v17 = v16[2];
    else
      v17 = 0;
    v58 = v17;
    v124 = &v58;
    v125 = 4LL;
    v126 = &v44;
    v127 = 4LL;
    *(_DWORD *)&v71.Id = 184549376;
    *(_DWORD *)&v71.Level = 5;
    v71.Keyword = 0LL;
    v112 = off_1805CC780;
    v113 = *(unsigned __int16 *)off_1805CC780;
    v114 = 2;
    v115 = &unk_1804F9E67;
    v116 = 58;
    v117 = 1;
    v45 = v62;
    EventWriteTransfer(RegHandle, &v71, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&v112);
  }
  if ( (pwi.dwStyle & 0x1000000) != 0
    && pwi.rcWindow.left <= mi.rcWork.left
    && pwi.rcWindow.top <= mi.rcWork.top
    && pwi.rcWindow.right >= mi.rcWork.right
    && pwi.rcWindow.bottom >= mi.rcWork.bottom )
  {
    *((_DWORD *)a2 + 72) = 1;
    if ( !*((_QWORD *)a2 + 37) )
      *((_QWORD *)a2 + 37) = a1;
    if ( dword_1805CC778 > 5u )
    {
      v45 = dwProcessId;
      v90 = &v45;
      v91 = 4LL;
      *(_DWORD *)&v72.Id = 184549376;
      *(_DWORD *)&v72.Level = 5;
      v72.Keyword = 0LL;
      v84 = off_1805CC780;
      v85 = *(unsigned __int16 *)off_1805CC780;
      v86 = 2;
      v87 = &unk_1804F9F06;
      v88 = 22;
      v89 = 1;
      v60 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &v72, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v84);
    }
    v18 = *((_DWORD *)a2 + 82);
    if ( v18 )
      goto LABEL_38;
    v4 = 0;
  }
  else
  {
    v18 = *((_DWORD *)a2 + 82);
  }
  if ( v18 )
LABEL_38:
    CBamThrottleSettings::AddWindow(a2, a1, v37, v40);
LABEL_15:
  v67 = 0LL;
  (*(void (__fastcall **)(CBamThrottleSettings *))(*(_QWORD *)a2 + 16LL))(a2);
  return v4;
}
