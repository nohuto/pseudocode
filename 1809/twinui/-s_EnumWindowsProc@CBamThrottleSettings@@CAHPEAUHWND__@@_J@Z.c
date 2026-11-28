/*
 * XREFs of ?s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z @ 0x180058980
 * Callers:
 *     <none>
 * Callees:
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x18000C108 (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?AddWindow@CBamThrottleSettings@@AEAAJPEAUHWND__@@HH@Z @ 0x180059610 (-AddWindow@CBamThrottleSettings@@AEAAJPEAUHWND__@@HH@Z.c)
 *     ?AddProcess@CBamThrottleSettings@@AEAAJKHH@Z @ 0x1800596F0 (-AddProcess@CBamThrottleSettings@@AEAAJKHH@Z.c)
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAAXXZ @ 0x180059B04 (-_InitBuckets@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBamThrottleSettings::s_EnumWindowsProc(HWND a1, CBamThrottleSettings *a2)
{
  unsigned int v4; // esi
  int v5; // eax
  HMONITOR v6; // rax
  HWND ModernAppWindow; // rax
  int v9; // r9d
  unsigned __int64 v10; // r12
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
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r9
  __int64 v24; // rcx
  _QWORD *v25; // rax
  HWND v26; // rax
  __int64 v27; // r14
  _QWORD *v28; // rcx
  unsigned __int64 *v29; // rax
  char v30; // cl
  char v31; // al
  __int64 i; // rcx
  unsigned __int64 v33; // rax
  void *v34; // rax
  signed int LastError; // eax
  DWORD dwProcessId; // [rsp+38h] [rbp-D0h] BYREF
  int v37; // [rsp+3Ch] [rbp-CCh] BYREF
  DWORD v38; // [rsp+40h] [rbp-C8h] BYREF
  int v39; // [rsp+44h] [rbp-C4h] BYREF
  int v40; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD *v42; // [rsp+58h] [rbp-B0h] BYREF
  DWORD v43; // [rsp+60h] [rbp-A8h] BYREF
  int v44; // [rsp+64h] [rbp-A4h] BYREF
  signed int v45; // [rsp+68h] [rbp-A0h] BYREF
  DWORD v46; // [rsp+6Ch] [rbp-9Ch] BYREF
  RECT rcWindow; // [rsp+70h] [rbp-98h] BYREF
  RECT rcClient; // [rsp+80h] [rbp-88h] BYREF
  DWORD dwStyle; // [rsp+90h] [rbp-78h] BYREF
  DWORD dwExStyle; // [rsp+94h] [rbp-74h] BYREF
  DWORD dwWindowStatus; // [rsp+98h] [rbp-70h] BYREF
  DWORD v52; // [rsp+9Ch] [rbp-6Ch] BYREF
  DWORD v53; // [rsp+A0h] [rbp-68h] BYREF
  DWORD v54; // [rsp+A4h] [rbp-64h] BYREF
  int v55; // [rsp+A8h] [rbp-60h] BYREF
  int v56; // [rsp+ACh] [rbp-5Ch] BYREF
  DWORD v57; // [rsp+B0h] [rbp-58h] BYREF
  HWND v58; // [rsp+B8h] [rbp-50h] BYREF
  HWND v59; // [rsp+C0h] [rbp-48h] BYREF
  CBamThrottleSettings *v60; // [rsp+C8h] [rbp-40h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+D0h] [rbp-38h] BYREF
  EVENT_DESCRIPTOR v62; // [rsp+E0h] [rbp-28h] BYREF
  EVENT_DESCRIPTOR v63; // [rsp+F0h] [rbp-18h] BYREF
  EVENT_DESCRIPTOR v64; // [rsp+100h] [rbp-8h] BYREF
  EVENT_DESCRIPTOR v65; // [rsp+110h] [rbp+8h] BYREF
  int v66; // [rsp+120h] [rbp+18h] BYREF
  DWORD *v67; // [rsp+128h] [rbp+20h]
  int v68; // [rsp+130h] [rbp+28h]
  __int64 v69; // [rsp+138h] [rbp+30h]
  tagWINDOWINFO pwi; // [rsp+140h] [rbp+38h] BYREF
  tagMONITORINFO mi; // [rsp+180h] [rbp+78h] BYREF
  void *v72; // [rsp+1A8h] [rbp+A0h] BYREF
  int v73; // [rsp+1B0h] [rbp+A8h]
  int v74; // [rsp+1B4h] [rbp+ACh]
  void *v75; // [rsp+1B8h] [rbp+B0h]
  int v76; // [rsp+1C0h] [rbp+B8h]
  int v77; // [rsp+1C4h] [rbp+BCh]
  _QWORD *v78; // [rsp+1C8h] [rbp+C0h]
  __int64 v79; // [rsp+1D0h] [rbp+C8h]
  void *v80; // [rsp+1D8h] [rbp+D0h] BYREF
  int v81; // [rsp+1E0h] [rbp+D8h]
  int v82; // [rsp+1E4h] [rbp+DCh]
  void *v83; // [rsp+1E8h] [rbp+E0h]
  int v84; // [rsp+1F0h] [rbp+E8h]
  int v85; // [rsp+1F4h] [rbp+ECh]
  DWORD *v86; // [rsp+1F8h] [rbp+F0h]
  __int64 v87; // [rsp+200h] [rbp+F8h]
  HWND *v88; // [rsp+208h] [rbp+100h]
  __int64 v89; // [rsp+210h] [rbp+108h]
  void *v90; // [rsp+218h] [rbp+110h] BYREF
  int v91; // [rsp+220h] [rbp+118h]
  int v92; // [rsp+224h] [rbp+11Ch]
  void *v93; // [rsp+228h] [rbp+120h]
  int v94; // [rsp+230h] [rbp+128h]
  int v95; // [rsp+234h] [rbp+12Ch]
  DWORD *v96; // [rsp+238h] [rbp+130h]
  __int64 v97; // [rsp+240h] [rbp+138h]
  DWORD *v98; // [rsp+248h] [rbp+140h]
  __int64 v99; // [rsp+250h] [rbp+148h]
  void *v100; // [rsp+258h] [rbp+150h] BYREF
  int v101; // [rsp+260h] [rbp+158h]
  int v102; // [rsp+264h] [rbp+15Ch]
  void *v103; // [rsp+268h] [rbp+160h]
  int v104; // [rsp+270h] [rbp+168h]
  int v105; // [rsp+274h] [rbp+16Ch]
  int *v106; // [rsp+278h] [rbp+170h]
  __int64 v107; // [rsp+280h] [rbp+178h]
  int *v108; // [rsp+288h] [rbp+180h]
  __int64 v109; // [rsp+290h] [rbp+188h]
  __int64 *v110; // [rsp+298h] [rbp+190h]
  __int64 v111; // [rsp+2A0h] [rbp+198h]
  int *v112; // [rsp+2A8h] [rbp+1A0h]
  __int64 v113; // [rsp+2B0h] [rbp+1A8h]
  int *v114; // [rsp+2B8h] [rbp+1B0h]
  __int64 v115; // [rsp+2C0h] [rbp+1B8h]
  void *UserData; // [rsp+2C8h] [rbp+1C0h] BYREF
  int v117; // [rsp+2D0h] [rbp+1C8h]
  int v118; // [rsp+2D4h] [rbp+1CCh]
  void *v119; // [rsp+2D8h] [rbp+1D0h]
  int v120; // [rsp+2E0h] [rbp+1D8h]
  int v121; // [rsp+2E4h] [rbp+1DCh]
  DWORD *v122; // [rsp+2E8h] [rbp+1E0h]
  __int64 v123; // [rsp+2F0h] [rbp+1E8h]
  HWND *v124; // [rsp+2F8h] [rbp+1F0h]
  __int64 v125; // [rsp+300h] [rbp+1F8h]
  int *v126; // [rsp+308h] [rbp+200h]
  __int64 v127; // [rsp+310h] [rbp+208h]
  int *v128; // [rsp+318h] [rbp+210h]
  __int64 v129; // [rsp+320h] [rbp+218h]
  RECT *p_rcWindow; // [rsp+328h] [rbp+220h]
  __int64 v131; // [rsp+330h] [rbp+228h]
  LONG *p_top; // [rsp+338h] [rbp+230h]
  __int64 v133; // [rsp+340h] [rbp+238h]
  LONG *p_right; // [rsp+348h] [rbp+240h]
  __int64 v135; // [rsp+350h] [rbp+248h]
  LONG *p_bottom; // [rsp+358h] [rbp+250h]
  __int64 v137; // [rsp+360h] [rbp+258h]
  RECT *p_rcClient; // [rsp+368h] [rbp+260h]
  __int64 v139; // [rsp+370h] [rbp+268h]
  LONG *v140; // [rsp+378h] [rbp+270h]
  __int64 v141; // [rsp+380h] [rbp+278h]
  LONG *v142; // [rsp+388h] [rbp+280h]
  __int64 v143; // [rsp+390h] [rbp+288h]
  LONG *v144; // [rsp+398h] [rbp+290h]
  __int64 v145; // [rsp+3A0h] [rbp+298h]
  DWORD *p_dwStyle; // [rsp+3A8h] [rbp+2A0h]
  __int64 v147; // [rsp+3B0h] [rbp+2A8h]
  DWORD *p_dwExStyle; // [rsp+3B8h] [rbp+2B0h]
  __int64 v149; // [rsp+3C0h] [rbp+2B8h]
  DWORD *p_dwWindowStatus; // [rsp+3C8h] [rbp+2C0h]
  __int64 v151; // [rsp+3D0h] [rbp+2C8h]
  char v152[32]; // [rsp+3D8h] [rbp+2D0h] BYREF
  DWORD *v153; // [rsp+3F8h] [rbp+2F0h]
  __int64 v154; // [rsp+400h] [rbp+2F8h]
  signed int *v155; // [rsp+408h] [rbp+300h]
  __int64 v156; // [rsp+410h] [rbp+308h]

  v69 = -2LL;
  GetWindowThreadProcessId(a1, &dwProcessId);
  v60 = a2;
  if ( a2 )
    (*(void (__fastcall **)(CBamThrottleSettings *))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = 1;
  v39 = *((_QWORD *)a2 + 38) == (_QWORD)a1;
  v5 = 1;
  if ( !IsIconic(a1) )
  {
    v66 = 18;
    v67 = &v38;
    v68 = 4;
    if ( !(unsigned int)GetWindowCompositionAttribute(a1, &v66) || !v38 )
      v5 = 0;
  }
  v37 = v5;
  memset(&mi, 0, sizeof(mi));
  memset(&pwi.rcWindow, 0, 56);
  pwi.cbSize = 60;
  if ( !GetWindowInfo(a1, &pwi) )
  {
    if ( dword_1805A4828 > 5u )
    {
      v57 = dwProcessId;
      v153 = &v57;
      v154 = 4LL;
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      v45 = LastError;
      v155 = &v45;
      v156 = 4LL;
      TlgWrite((TraceLoggingHProvider)&dword_1805A4828, &unk_1804DC17D, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v152);
    }
    goto LABEL_15;
  }
  if ( dword_1805A4828 > 5u )
  {
    v46 = dwProcessId;
    v122 = &v46;
    v123 = 4LL;
    v59 = a1;
    v124 = &v59;
    v125 = 8LL;
    v126 = &v39;
    v127 = 4LL;
    v128 = &v37;
    v129 = 4LL;
    rcWindow = pwi.rcWindow;
    p_rcWindow = &rcWindow;
    v131 = 4LL;
    p_top = &rcWindow.top;
    v133 = 4LL;
    p_right = &rcWindow.right;
    v135 = 4LL;
    p_bottom = &rcWindow.bottom;
    v137 = 4LL;
    rcClient = pwi.rcClient;
    p_rcClient = &rcClient;
    v139 = 4LL;
    v140 = &rcClient.top;
    v141 = 4LL;
    v142 = &rcClient.right;
    v143 = 4LL;
    v144 = &rcClient.bottom;
    v145 = 4LL;
    dwStyle = pwi.dwStyle;
    p_dwStyle = &dwStyle;
    v147 = 4LL;
    dwExStyle = pwi.dwExStyle;
    p_dwExStyle = &dwExStyle;
    v149 = 4LL;
    dwWindowStatus = pwi.dwWindowStatus;
    p_dwWindowStatus = &dwWindowStatus;
    v151 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1804DC1B0 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData = off_1805A4830;
    v117 = *(unsigned __int16 *)off_1805A4830;
    v118 = 2;
    v119 = &unk_1804DC1BB;
    v120 = 182;
    v121 = 1;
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
    if ( dword_1805A4828 > 5u )
    {
      v52 = dwProcessId;
      v86 = &v52;
      v87 = 4LL;
      v58 = a1;
      v88 = &v58;
      v89 = 8LL;
      *(_DWORD *)&v62.Id = ((unsigned int)&unk_1804DC124 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      *(_DWORD *)&v62.Level = 5;
      v62.Keyword = 0LL;
      v80 = off_1805A4830;
      v81 = *(unsigned __int16 *)off_1805A4830;
      v82 = 2;
      v83 = &unk_1804DC12F;
      v84 = 28;
      v85 = 1;
      EventWriteTransfer(RegHandle, &v62, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v80);
    }
    goto LABEL_15;
  }
  ModernAppWindow = (HWND)GetModernAppWindow(a1);
  if ( ModernAppWindow )
  {
    GetWindowThreadProcessId(ModernAppWindow, &v43);
    CBamThrottleSettings::AddProcess(a2, v43, v39, v37);
    if ( dword_1805A4828 > 5u )
    {
      v53 = dwProcessId;
      v96 = &v53;
      v97 = 4LL;
      v54 = v43;
      v98 = &v54;
      v99 = 4LL;
      *(_DWORD *)&v63.Id = ((unsigned int)&unk_1804DC14C - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      *(_DWORD *)&v63.Level = 5;
      v63.Keyword = 0LL;
      v90 = off_1805A4830;
      v91 = *(unsigned __int16 *)off_1805A4830;
      v92 = 2;
      v93 = &unk_1804DC157;
      v94 = 37;
      v95 = 1;
      EventWriteTransfer(RegHandle, &v63, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v90);
    }
  }
  v9 = v37;
  LODWORD(v41) = v37;
  v40 = v39;
  v10 = dwProcessId;
  v38 = dwProcessId;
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
          goto LABEL_66;
        if ( dwProcessId == *((_DWORD *)v13 + 6) )
          break;
      }
      v13 = (_QWORD *)*v13;
      if ( v13 == v14 )
        goto LABEL_66;
    }
  }
  else
  {
LABEL_66:
    v13 = (_QWORD *)((char *)a2 + 184);
  }
  if ( v13 != (_QWORD *)((char *)a2 + 184) )
  {
    v16 = (_DWORD *)v13[4];
    if ( !*((_DWORD *)a2 + 72) )
    {
      if ( v37 )
      {
LABEL_26:
        v16[1] = 1;
LABEL_27:
        if ( v40 )
          v16[3] = 1;
        goto LABEL_29;
      }
      v16[2] = 1;
      v9 = v41;
    }
    if ( !v9 )
      goto LABEL_27;
    goto LABEL_26;
  }
  v16 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v16 )
  {
    v19 = !*((_DWORD *)a2 + 72) && !(_DWORD)v41;
    v20 = v40;
    v16[1] = v41;
    v16[2] = v19;
    v16[3] = v20;
  }
  else
  {
    v16 = 0LL;
  }
  if ( !v16 )
  {
LABEL_104:
    v44 = -2147024882;
    goto LABEL_30;
  }
  v21 = (0xC4CEB9FE1A85EC53uLL
       * ((0xFF51AFD7ED558CCDuLL * (v10 ^ (v10 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v10 ^ (v10 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (v10 ^ (v10 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v10 ^ (v10 >> 33))) >> 33))) >> 33);
  v58 = (HWND)v21;
  v22 = 0LL;
  v42 = 0LL;
  v23 = 8LL << *((_BYTE *)a2 + 216);
  v24 = *((_QWORD *)a2 + 25);
  if ( v24 )
  {
    v22 = *(_QWORD *)(v24 + 16 * (v21 & (v23 - 1)));
    if ( v22 )
    {
      v42 = *(_QWORD **)(v24 + 16 * (v21 & (v23 - 1)));
      for ( i = **(_QWORD **)(v24 + 16 * (v21 & (v23 - 1)) + 8); v22 != i; v42 = (_QWORD *)v22 )
      {
        v33 = *(_QWORD *)(v22 + 16);
        if ( v33 > v21 )
          break;
        if ( v33 >= v21 && (_DWORD)v10 == *(_DWORD *)(v22 + 24) )
          goto LABEL_61;
        v22 = *(_QWORD *)v22;
      }
    }
  }
  else
  {
    if ( v23 > 0xFFFFFFFFFFFFFFFLL )
    {
      v34 = 0LL;
    }
    else
    {
      v34 = operator new(16 * v23, (const struct std::nothrow_t *)&std::nothrow);
      v22 = (unsigned __int64)v42;
    }
    *((_QWORD *)a2 + 25) = v34;
    if ( !v34 )
      goto LABEL_61;
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InitBuckets((char *)a2 + 184);
  }
  v25 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = (unsigned __int64)v25;
  if ( !v25 )
    goto LABEL_103;
  *((_DWORD *)v25 + 6) = v38;
  v25[4] = v16;
  v26 = v58;
  *(_QWORD *)(v10 + 16) = v58;
  v27 = *((_QWORD *)a2 + 25) + 16 * ((unsigned __int64)v26 & ((8LL << *((_BYTE *)a2 + 216)) - 1));
  v28 = v42;
  if ( v42 )
  {
    if ( *(_QWORD **)v27 == v42 )
    {
      *(_QWORD *)v27 = v10;
      goto LABEL_58;
    }
    if ( **(_QWORD ***)(v27 + 8) != v42 )
      goto LABEL_58;
  }
  else
  {
    *(_QWORD *)v27 = v10;
    v28 = (_QWORD *)((char *)a2 + 184);
  }
  *(_QWORD *)(v27 + 8) = v10;
LABEL_58:
  v29 = (unsigned __int64 *)v28[1];
  *(_QWORD *)(v10 + 8) = v29;
  *(_QWORD *)v10 = v28;
  *v29 = v10;
  v28[1] = v10;
  ++*((_QWORD *)a2 + 26);
  v30 = *((_BYTE *)a2 + 216);
  if ( (unsigned __int64)*((unsigned __int8 *)a2 + 217) < *((_QWORD *)a2 + 26) >> v30 )
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
      (__int64)a2 + 184,
      v30 + 1);
  v22 = v10;
  LODWORD(v10) = v38;
LABEL_61:
  if ( v22 )
  {
    v31 = 0;
    goto LABEL_63;
  }
LABEL_103:
  v31 = 1;
  LODWORD(v10) = v38;
LABEL_63:
  if ( v31 )
    goto LABEL_104;
LABEL_29:
  v44 = 0;
LABEL_30:
  if ( dword_1805A4828 > 5u )
  {
    v55 = v10;
    v106 = &v55;
    v107 = 4LL;
    v108 = &v40;
    v109 = 4LL;
    v110 = &v41;
    v111 = 4LL;
    if ( v16 )
      v17 = v16[2];
    else
      v17 = 0;
    v56 = v17;
    v112 = &v56;
    v113 = 4LL;
    v114 = &v44;
    v115 = 4LL;
    *(_DWORD *)&v64.Id = ((unsigned int)&unk_1804DC0DE - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&v64.Level = 5;
    v64.Keyword = 0LL;
    v100 = off_1805A4830;
    v101 = *(unsigned __int16 *)off_1805A4830;
    v102 = 2;
    v103 = &unk_1804DC0E9;
    v104 = 58;
    v105 = 1;
    EventWriteTransfer(RegHandle, &v64, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&v100);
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
    if ( dword_1805A4828 > 5u )
    {
      LODWORD(v42) = dwProcessId;
      v78 = &v42;
      v79 = 4LL;
      *(_DWORD *)&v65.Id = ((unsigned int)&unk_1804DC0BC - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      *(_DWORD *)&v65.Level = 5;
      v65.Keyword = 0LL;
      v72 = off_1805A4830;
      v73 = *(unsigned __int16 *)off_1805A4830;
      v74 = 2;
      v75 = &unk_1804DC0C7;
      v76 = 22;
      v77 = 1;
      EventWriteTransfer(RegHandle, &v65, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v72);
    }
    v18 = *((_DWORD *)a2 + 82);
    if ( v18 )
      goto LABEL_37;
    v4 = 0;
  }
  else
  {
    v18 = *((_DWORD *)a2 + 82);
  }
  if ( v18 )
LABEL_37:
    CBamThrottleSettings::AddWindow(a2, a1, v37, v39);
LABEL_15:
  v60 = 0LL;
  (*(void (__fastcall **)(CBamThrottleSettings *))(*(_QWORD *)a2 + 16LL))(a2);
  return v4;
}
