/*
 * XREFs of ?s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z @ 0x1800314F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x18001446C (-_Rehash@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$al.c)
 *     ?AddWindow@CBamThrottleSettings@@AEAAJPEAUHWND__@@HH@Z @ 0x1800321F0 (-AddWindow@CBamThrottleSettings@@AEAAJPEAUHWND__@@HH@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x18007157C (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?AddProcess@CBamThrottleSettings@@AEAAJKHH@Z @ 0x1800747B8 (-AddProcess@CBamThrottleSettings@@AEAAJKHH@Z.c)
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAAXXZ @ 0x18007D294 (-_InitBuckets@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBamThrottleSettings::s_EnumWindowsProc(HWND a1, CBamThrottleSettings *a2)
{
  unsigned int v4; // r14d
  HWND v5; // r13
  BOOL v6; // r12d
  HMONITOR v7; // rax
  HWND ModernAppWindow; // rax
  DWORD v10; // r10d
  __int64 v11; // r9
  unsigned __int64 v12; // r8
  _QWORD *v13; // rax
  _QWORD *v14; // r9
  _DWORD *v15; // rax
  bool v16; // zf
  int v17; // r13d
  int v18; // ecx
  int v19; // edx
  int v20; // eax
  BOOL v21; // ecx
  unsigned __int64 v22; // r9
  _DWORD *v23; // rdx
  _QWORD *v24; // rax
  unsigned __int64 v25; // r11
  __int64 v26; // r10
  _DWORD *v27; // rax
  unsigned __int64 v28; // r10
  _QWORD *v29; // r8
  _QWORD *v30; // rcx
  _QWORD *v31; // rax
  char v32; // cl
  char v33; // al
  _DWORD *v34; // rcx
  void *v35; // rcx
  signed int LastError; // eax
  int v37; // r9d
  BOOL v38; // [rsp+38h] [rbp-D0h]
  _QWORD *v39; // [rsp+38h] [rbp-D0h]
  DWORD v40; // [rsp+40h] [rbp-C8h]
  DWORD dwProcessId; // [rsp+44h] [rbp-C4h] BYREF
  int v42; // [rsp+48h] [rbp-C0h]
  DWORD v43; // [rsp+4Ch] [rbp-BCh] BYREF
  DWORD v44[2]; // [rsp+50h] [rbp-B8h] BYREF
  _DWORD *v45; // [rsp+58h] [rbp-B0h]
  DWORD v46; // [rsp+60h] [rbp-A8h] BYREF
  DWORD dwWindowStatus; // [rsp+64h] [rbp-A4h] BYREF
  DWORD dwExStyle; // [rsp+68h] [rbp-A0h] BYREF
  DWORD dwStyle; // [rsp+6Ch] [rbp-9Ch] BYREF
  LONG bottom; // [rsp+70h] [rbp-98h] BYREF
  LONG right; // [rsp+74h] [rbp-94h] BYREF
  LONG top; // [rsp+78h] [rbp-90h] BYREF
  LONG left; // [rsp+7Ch] [rbp-8Ch] BYREF
  LONG v54; // [rsp+80h] [rbp-88h] BYREF
  LONG v55; // [rsp+84h] [rbp-84h] BYREF
  LONG v56; // [rsp+88h] [rbp-80h] BYREF
  LONG v57; // [rsp+8Ch] [rbp-7Ch] BYREF
  BOOL v58; // [rsp+90h] [rbp-78h] BYREF
  BOOL v59; // [rsp+94h] [rbp-74h] BYREF
  DWORD v60; // [rsp+98h] [rbp-70h] BYREF
  DWORD v61; // [rsp+9Ch] [rbp-6Ch] BYREF
  DWORD v62; // [rsp+A0h] [rbp-68h] BYREF
  DWORD v63; // [rsp+A4h] [rbp-64h] BYREF
  int v64; // [rsp+A8h] [rbp-60h] BYREF
  int v65; // [rsp+ACh] [rbp-5Ch] BYREF
  int v66; // [rsp+B0h] [rbp-58h] BYREF
  BOOL v67; // [rsp+B4h] [rbp-54h] BYREF
  DWORD v68; // [rsp+B8h] [rbp-50h] BYREF
  int v69; // [rsp+BCh] [rbp-4Ch] BYREF
  DWORD v70; // [rsp+C0h] [rbp-48h]
  signed int v71; // [rsp+C8h] [rbp-40h] BYREF
  HWND v72; // [rsp+D0h] [rbp-38h] BYREF
  HWND v73; // [rsp+D8h] [rbp-30h] BYREF
  _DWORD *v74; // [rsp+E0h] [rbp-28h]
  unsigned __int64 v75; // [rsp+E8h] [rbp-20h]
  _DWORD *v76; // [rsp+F0h] [rbp-18h]
  CBamThrottleSettings *v77; // [rsp+F8h] [rbp-10h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+100h] [rbp-8h] BYREF
  EVENT_DESCRIPTOR v79; // [rsp+110h] [rbp+8h] BYREF
  EVENT_DESCRIPTOR v80; // [rsp+120h] [rbp+18h] BYREF
  EVENT_DESCRIPTOR v81; // [rsp+130h] [rbp+28h] BYREF
  EVENT_DESCRIPTOR v82; // [rsp+140h] [rbp+38h] BYREF
  _DWORD *v83; // [rsp+150h] [rbp+48h]
  int v84; // [rsp+160h] [rbp+58h] BYREF
  int *v85; // [rsp+168h] [rbp+60h]
  int v86; // [rsp+170h] [rbp+68h]
  __int64 v87; // [rsp+178h] [rbp+70h]
  _QWORD *v88; // [rsp+180h] [rbp+78h]
  __int64 v89; // [rsp+188h] [rbp+80h]
  DWORD v90; // [rsp+190h] [rbp+88h]
  _DWORD *v91; // [rsp+198h] [rbp+90h]
  tagWINDOWINFO pwi; // [rsp+1A0h] [rbp+98h] BYREF
  tagMONITORINFO mi; // [rsp+1E0h] [rbp+D8h] BYREF
  void *v94; // [rsp+208h] [rbp+100h] BYREF
  int v95; // [rsp+210h] [rbp+108h]
  int v96; // [rsp+214h] [rbp+10Ch]
  void *v97; // [rsp+218h] [rbp+110h]
  int v98; // [rsp+220h] [rbp+118h]
  int v99; // [rsp+224h] [rbp+11Ch]
  DWORD *v100; // [rsp+228h] [rbp+120h]
  __int64 v101; // [rsp+230h] [rbp+128h]
  void *v102; // [rsp+238h] [rbp+130h] BYREF
  int v103; // [rsp+240h] [rbp+138h]
  int v104; // [rsp+244h] [rbp+13Ch]
  void *v105; // [rsp+248h] [rbp+140h]
  int v106; // [rsp+250h] [rbp+148h]
  int v107; // [rsp+254h] [rbp+14Ch]
  DWORD *v108; // [rsp+258h] [rbp+150h]
  __int64 v109; // [rsp+260h] [rbp+158h]
  HWND *v110; // [rsp+268h] [rbp+160h]
  __int64 v111; // [rsp+270h] [rbp+168h]
  void *v112; // [rsp+278h] [rbp+170h] BYREF
  int v113; // [rsp+280h] [rbp+178h]
  int v114; // [rsp+284h] [rbp+17Ch]
  void *v115; // [rsp+288h] [rbp+180h]
  int v116; // [rsp+290h] [rbp+188h]
  int v117; // [rsp+294h] [rbp+18Ch]
  DWORD *v118; // [rsp+298h] [rbp+190h]
  __int64 v119; // [rsp+2A0h] [rbp+198h]
  DWORD *v120; // [rsp+2A8h] [rbp+1A0h]
  __int64 v121; // [rsp+2B0h] [rbp+1A8h]
  void *v122; // [rsp+2B8h] [rbp+1B0h] BYREF
  int v123; // [rsp+2C0h] [rbp+1B8h]
  int v124; // [rsp+2C4h] [rbp+1BCh]
  void *v125; // [rsp+2C8h] [rbp+1C0h]
  int v126; // [rsp+2D0h] [rbp+1C8h]
  int v127; // [rsp+2D4h] [rbp+1CCh]
  DWORD *v128; // [rsp+2D8h] [rbp+1D0h]
  __int64 v129; // [rsp+2E0h] [rbp+1D8h]
  BOOL *v130; // [rsp+2E8h] [rbp+1E0h]
  __int64 v131; // [rsp+2F0h] [rbp+1E8h]
  int *v132; // [rsp+2F8h] [rbp+1F0h]
  __int64 v133; // [rsp+300h] [rbp+1F8h]
  int *v134; // [rsp+308h] [rbp+200h]
  __int64 v135; // [rsp+310h] [rbp+208h]
  int *v136; // [rsp+318h] [rbp+210h]
  __int64 v137; // [rsp+320h] [rbp+218h]
  void *UserData; // [rsp+328h] [rbp+220h] BYREF
  int v139; // [rsp+330h] [rbp+228h]
  int v140; // [rsp+334h] [rbp+22Ch]
  void *v141; // [rsp+338h] [rbp+230h]
  int v142; // [rsp+340h] [rbp+238h]
  int v143; // [rsp+344h] [rbp+23Ch]
  DWORD *v144; // [rsp+348h] [rbp+240h]
  __int64 v145; // [rsp+350h] [rbp+248h]
  HWND *v146; // [rsp+358h] [rbp+250h]
  __int64 v147; // [rsp+360h] [rbp+258h]
  BOOL *v148; // [rsp+368h] [rbp+260h]
  __int64 v149; // [rsp+370h] [rbp+268h]
  BOOL *v150; // [rsp+378h] [rbp+270h]
  __int64 v151; // [rsp+380h] [rbp+278h]
  LONG *v152; // [rsp+388h] [rbp+280h]
  __int64 v153; // [rsp+390h] [rbp+288h]
  LONG *v154; // [rsp+398h] [rbp+290h]
  __int64 v155; // [rsp+3A0h] [rbp+298h]
  LONG *v156; // [rsp+3A8h] [rbp+2A0h]
  __int64 v157; // [rsp+3B0h] [rbp+2A8h]
  LONG *v158; // [rsp+3B8h] [rbp+2B0h]
  __int64 v159; // [rsp+3C0h] [rbp+2B8h]
  LONG *p_left; // [rsp+3C8h] [rbp+2C0h]
  __int64 v161; // [rsp+3D0h] [rbp+2C8h]
  LONG *p_top; // [rsp+3D8h] [rbp+2D0h]
  __int64 v163; // [rsp+3E0h] [rbp+2D8h]
  LONG *p_right; // [rsp+3E8h] [rbp+2E0h]
  __int64 v165; // [rsp+3F0h] [rbp+2E8h]
  LONG *p_bottom; // [rsp+3F8h] [rbp+2F0h]
  __int64 v167; // [rsp+400h] [rbp+2F8h]
  DWORD *p_dwStyle; // [rsp+408h] [rbp+300h]
  __int64 v169; // [rsp+410h] [rbp+308h]
  DWORD *p_dwExStyle; // [rsp+418h] [rbp+310h]
  __int64 v171; // [rsp+420h] [rbp+318h]
  DWORD *p_dwWindowStatus; // [rsp+428h] [rbp+320h]
  __int64 v173; // [rsp+430h] [rbp+328h]

  v87 = -2LL;
  GetWindowThreadProcessId(a1, &dwProcessId);
  v77 = a2;
  if ( a2 )
    (*(void (__fastcall **)(CBamThrottleSettings *))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = 1;
  v5 = (HWND)*((_QWORD *)a2 + 38);
  v6 = v5 == a1;
  v38 = 1;
  if ( !IsIconic(a1) )
  {
    v84 = 18;
    v85 = &v69;
    v86 = 4;
    if ( !(unsigned int)GetWindowCompositionAttribute(a1, &v84) || !v69 )
      v38 = 0;
  }
  memset(&mi, 0, sizeof(mi));
  memset(&pwi.rcWindow, 0, 56);
  pwi.cbSize = 60;
  if ( !GetWindowInfo(a1, &pwi) )
  {
    if ( (unsigned int)dword_1805958E8 > 5 )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      v71 = LastError;
      v46 = dwProcessId;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (unsigned int)&dword_1805958E8,
        (unsigned int)&unk_1804C2CD8,
        0,
        v37,
        (__int64)&v46,
        (__int64)&v71);
    }
    goto LABEL_15;
  }
  if ( (unsigned int)dword_1805958E8 > 5 )
  {
    dwWindowStatus = pwi.dwWindowStatus;
    dwExStyle = pwi.dwExStyle;
    dwStyle = pwi.dwStyle;
    bottom = pwi.rcClient.bottom;
    right = pwi.rcClient.right;
    top = pwi.rcClient.top;
    left = pwi.rcClient.left;
    v54 = pwi.rcWindow.bottom;
    v55 = pwi.rcWindow.right;
    v56 = pwi.rcWindow.top;
    v57 = pwi.rcWindow.left;
    v58 = v38;
    v59 = v5 == a1;
    v72 = a1;
    v60 = dwProcessId;
    p_dwWindowStatus = &dwWindowStatus;
    v173 = 4LL;
    p_dwExStyle = &dwExStyle;
    v171 = 4LL;
    p_dwStyle = &dwStyle;
    v169 = 4LL;
    p_bottom = &bottom;
    v167 = 4LL;
    p_right = &right;
    v165 = 4LL;
    p_top = &top;
    v163 = 4LL;
    p_left = &left;
    v161 = 4LL;
    v158 = &v54;
    v159 = 4LL;
    v156 = &v55;
    v157 = 4LL;
    v154 = &v56;
    v155 = 4LL;
    v152 = &v57;
    v153 = 4LL;
    v150 = &v58;
    v151 = 4LL;
    v148 = &v59;
    v149 = 4LL;
    v146 = &v72;
    v147 = 8LL;
    v144 = &v60;
    v145 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData = off_1805958F0;
    v139 = *(unsigned __int16 *)off_1805958F0;
    v140 = 2;
    v141 = &unk_1804C2BF9;
    v142 = 182;
    v143 = 1;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0x11u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  mi.cbSize = 40;
  v7 = MonitorFromWindow(a1, 2u);
  GetMonitorInfoW(v7, &mi);
  if ( !v38
    && (pwi.rcWindow.left == pwi.rcWindow.right && pwi.rcWindow.top == pwi.rcWindow.bottom
     || pwi.rcWindow.right < 0
     || pwi.rcWindow.bottom < 0
     || pwi.rcWindow.top > mi.rcWork.bottom
     || pwi.rcWindow.left > mi.rcWork.right
     || !IsWindowVisible(a1)) )
  {
    if ( (unsigned int)dword_1805958E8 > 5 )
    {
      v73 = a1;
      v61 = dwProcessId;
      v110 = &v73;
      v111 = 8LL;
      v108 = &v61;
      v109 = 4LL;
      *(_DWORD *)&v79.Id = 184549376;
      *(_DWORD *)&v79.Level = 5;
      v79.Keyword = 0LL;
      v102 = off_1805958F0;
      v103 = *(unsigned __int16 *)off_1805958F0;
      v104 = 2;
      v105 = &unk_1804C2CBB;
      v106 = 28;
      v107 = 1;
      v43 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &v79, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v102);
    }
    goto LABEL_15;
  }
  ModernAppWindow = (HWND)GetModernAppWindow(a1);
  if ( ModernAppWindow )
  {
    GetWindowThreadProcessId(ModernAppWindow, v44);
    CBamThrottleSettings::AddProcess(a2, v44[0], v5 == a1, v38);
    if ( (unsigned int)dword_1805958E8 > 5 )
    {
      v62 = v44[0];
      v63 = dwProcessId;
      v120 = &v62;
      v121 = 4LL;
      v118 = &v63;
      v119 = 4LL;
      *(_DWORD *)&v80.Id = 184549376;
      *(_DWORD *)&v80.Level = 5;
      v80.Keyword = 0LL;
      v112 = off_1805958F0;
      v113 = *(unsigned __int16 *)off_1805958F0;
      v114 = 2;
      v115 = &unk_1804C2BA6;
      v116 = 37;
      v117 = 1;
      EventWriteTransfer(RegHandle, &v80, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v112);
    }
  }
  v10 = dwProcessId;
  v40 = dwProcessId;
  v70 = dwProcessId;
  v11 = *((_QWORD *)a2 + 25);
  if ( v11
    && (v12 = (0xC4CEB9FE1A85EC53uLL
             * ((0xFF51AFD7ED558CCDuLL * dwProcessId) ^ ((0xFF51AFD7ED558CCDuLL * dwProcessId) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * dwProcessId) ^ ((0xFF51AFD7ED558CCDuLL * dwProcessId) >> 33))) >> 33),
        (v13 = *(_QWORD **)(v11 + 16 * (v12 & ((8LL << *((_BYTE *)a2 + 216)) - 1)))) != 0LL)
    && (v14 = **(_QWORD ***)(v11 + 16 * (v12 & ((8LL << *((_BYTE *)a2 + 216)) - 1)) + 8), v13 != v14) )
  {
    while ( 1 )
    {
      if ( v13[2] >= v12 )
      {
        if ( v13[2] > v12 )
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
  v88 = (_QWORD *)((char *)a2 + 184);
  if ( v13 != (_QWORD *)((char *)a2 + 184) )
  {
    v15 = (_DWORD *)v13[4];
    v74 = v15;
    if ( *((_DWORD *)a2 + 72) )
    {
      if ( !v38 )
        goto LABEL_27;
    }
    else if ( !v38 )
    {
      v15[2] = 1;
LABEL_27:
      v16 = v5 == a1;
      v17 = v38;
      if ( v16 )
        v15[3] = 1;
      goto LABEL_29;
    }
    v15[1] = 1;
    goto LABEL_27;
  }
  v15 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v45 = v15;
  v17 = v38;
  if ( v15 )
  {
    v21 = !*((_DWORD *)a2 + 72) && !v38;
    v15[1] = v38;
    v15[2] = v21;
    v15[3] = v6;
  }
  else
  {
    v15 = 0LL;
    v45 = 0LL;
  }
  v74 = v15;
  if ( !v15 )
  {
    v18 = -2147024882;
    v10 = v40;
    goto LABEL_30;
  }
  v90 = v40;
  v91 = v15;
  LOBYTE(v42) = 0;
  v89 = 0LL;
  v83 = 0LL;
  v22 = (0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * v40) ^ ((0xFF51AFD7ED558CCDuLL * v40) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * v40) ^ ((0xFF51AFD7ED558CCDuLL * v40) >> 33))) >> 33);
  v75 = v22;
  v23 = 0LL;
  v39 = 0LL;
  v24 = (_QWORD *)((char *)a2 + 184);
  v25 = 8LL << *((_BYTE *)a2 + 216);
  v26 = *((_QWORD *)a2 + 25);
  if ( !v26 )
  {
    if ( v25 > 0xFFFFFFFFFFFFFFFLL )
    {
      v35 = 0LL;
    }
    else
    {
      v35 = operator new(16 * v25, (const struct std::nothrow_t *)&std::nothrow);
      v24 = (_QWORD *)((char *)a2 + 184);
      v23 = 0LL;
    }
    v24[2] = v35;
    if ( !v35 )
      goto LABEL_59;
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InitBuckets(v24);
LABEL_53:
    v27 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v23 = v27;
    v76 = v27;
    if ( !v27 )
      goto LABEL_103;
    v27[6] = v40;
    *((_QWORD *)v27 + 4) = v45;
    v28 = v75;
    *((_QWORD *)v27 + 2) = v75;
    v29 = (_QWORD *)(*((_QWORD *)a2 + 25) + 16 * (v28 & ((8LL << *((_BYTE *)a2 + 216)) - 1)));
    v30 = v39;
    if ( !v39 )
    {
      *v29 = v27;
      v30 = (_QWORD *)((char *)a2 + 184);
LABEL_56:
      v29[1] = v27;
      goto LABEL_57;
    }
    if ( (_QWORD *)*v29 == v39 )
    {
      *v29 = v27;
    }
    else if ( *(_QWORD **)v29[1] == v39 )
    {
      goto LABEL_56;
    }
LABEL_57:
    v31 = (_QWORD *)v30[1];
    *((_QWORD *)v23 + 1) = v31;
    *(_QWORD *)v23 = v30;
    *v31 = v23;
    v30[1] = v23;
    ++*((_QWORD *)a2 + 26);
    v32 = *((_BYTE *)a2 + 216);
    if ( (unsigned __int64)*((unsigned __int8 *)a2 + 217) < *((_QWORD *)a2 + 26) >> v32 )
    {
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_Rehash(
        (__int64)a2 + 184,
        v32 + 1);
      v23 = v76;
    }
    goto LABEL_59;
  }
  v23 = *(_DWORD **)(v26 + 16 * (v22 & (v25 - 1)));
  if ( !v23 )
    goto LABEL_53;
  v39 = *(_QWORD **)(v26 + 16 * (v22 & (v25 - 1)));
  v34 = **(_DWORD ***)(v26 + 16 * (v22 & (v25 - 1)) + 8);
  if ( v23 == v34 )
    goto LABEL_53;
  while ( 1 )
  {
    if ( *((_QWORD *)v23 + 2) >= v22 )
    {
      if ( *((_QWORD *)v23 + 2) > v22 )
        goto LABEL_53;
      if ( v40 == v23[6] )
        break;
    }
    v23 = *(_DWORD **)v23;
    v39 = v23;
    if ( v23 == v34 )
      goto LABEL_53;
  }
LABEL_59:
  v83 = v23;
  if ( v23 )
  {
    v33 = 0;
    goto LABEL_61;
  }
LABEL_103:
  v33 = 1;
LABEL_61:
  v10 = v40;
  v16 = v33 == 0;
  v15 = v45;
  if ( !v16 )
  {
    v18 = -2147024882;
    goto LABEL_30;
  }
LABEL_29:
  v18 = 0;
LABEL_30:
  if ( (unsigned int)dword_1805958E8 > 5 )
  {
    if ( v15 )
      v19 = v15[2];
    else
      v19 = 0;
    v64 = v18;
    v65 = v19;
    v66 = v17;
    v67 = v6;
    v68 = v10;
    v136 = &v64;
    v137 = 4LL;
    v134 = &v65;
    v135 = 4LL;
    v132 = &v66;
    v133 = 4LL;
    v130 = &v67;
    v131 = 4LL;
    v128 = &v68;
    v129 = 4LL;
    *(_DWORD *)&v81.Id = 184549376;
    *(_DWORD *)&v81.Level = 5;
    v81.Keyword = 0LL;
    v122 = off_1805958F0;
    v123 = *(unsigned __int16 *)off_1805958F0;
    v124 = 2;
    v125 = &unk_1804C2B60;
    v126 = 58;
    v127 = 1;
    v43 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &v81, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&v122);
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
    if ( (unsigned int)dword_1805958E8 > 5 )
    {
      v43 = dwProcessId;
      v100 = &v43;
      v101 = 4LL;
      *(_DWORD *)&v82.Id = 184549376;
      *(_DWORD *)&v82.Level = 5;
      v82.Keyword = 0LL;
      v94 = off_1805958F0;
      v95 = *(unsigned __int16 *)off_1805958F0;
      v96 = 2;
      v97 = &unk_1804C2BD7;
      v98 = 22;
      v99 = 1;
      v70 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &v82, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v94);
    }
    v20 = *((_DWORD *)a2 + 82);
    if ( v20 )
      goto LABEL_37;
    v4 = 0;
  }
  else
  {
    v20 = *((_DWORD *)a2 + 82);
  }
  if ( v20 )
LABEL_37:
    CBamThrottleSettings::AddWindow(a2, a1, v17, v6);
LABEL_15:
  v77 = 0LL;
  (*(void (__fastcall **)(CBamThrottleSettings *))(*(_QWORD *)a2 + 16LL))(a2);
  return v4;
}
