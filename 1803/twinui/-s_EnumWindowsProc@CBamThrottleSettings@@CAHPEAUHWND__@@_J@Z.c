/*
 * XREFs of ?s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z @ 0x18001BFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAAXXZ @ 0x18001859C (-_InitBuckets@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@.c)
 *     ?AddProcess@CBamThrottleSettings@@AEAAJKHH@Z @ 0x18001DB14 (-AddProcess@CBamThrottleSettings@@AEAAJKHH@Z.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18005F704 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x180106D0C (-_Rehash@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBamThrottleSettings::s_EnumWindowsProc(HWND a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  unsigned __int64 top; // rdx
  signed int LastError; // eax
  HMONITOR v8; // rax
  HWND ModernAppWindow; // rax
  int v10; // r9d
  unsigned __int64 v11; // rsi
  __int64 v12; // r8
  _QWORD *v13; // rax
  _QWORD *v14; // r8
  unsigned __int64 v15; // rcx
  _DWORD *v16; // r14
  int v17; // ecx
  int v18; // eax
  unsigned __int64 v19; // r12
  _QWORD *v20; // rbx
  unsigned __int64 v21; // rax
  void *v22; // rax
  _QWORD *v23; // rcx
  unsigned __int64 v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rsi
  _QWORD *v27; // rcx
  _QWORD *v28; // rax
  int v29; // ecx
  char v30; // al
  int v31; // eax
  void (*v32)(void); // rax
  DWORD dwProcessId; // [rsp+38h] [rbp-D0h] BYREF
  int v35; // [rsp+3Ch] [rbp-CCh]
  int v36; // [rsp+40h] [rbp-C8h] BYREF
  DWORD v37; // [rsp+44h] [rbp-C4h] BYREF
  int v38; // [rsp+48h] [rbp-C0h] BYREF
  int v39; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v40; // [rsp+58h] [rbp-B0h] BYREF
  int v41; // [rsp+60h] [rbp-A8h] BYREF
  DWORD v42; // [rsp+64h] [rbp-A4h] BYREF
  DWORD v43; // [rsp+68h] [rbp-A0h] BYREF
  signed int v44; // [rsp+6Ch] [rbp-9Ch] BYREF
  DWORD v45; // [rsp+70h] [rbp-98h] BYREF
  RECT rcWindow; // [rsp+74h] [rbp-94h] BYREF
  RECT rcClient; // [rsp+84h] [rbp-84h] BYREF
  DWORD dwStyle; // [rsp+94h] [rbp-74h] BYREF
  DWORD dwExStyle; // [rsp+98h] [rbp-70h] BYREF
  DWORD dwWindowStatus; // [rsp+9Ch] [rbp-6Ch] BYREF
  DWORD v51; // [rsp+A0h] [rbp-68h] BYREF
  DWORD v52; // [rsp+A4h] [rbp-64h] BYREF
  DWORD v53; // [rsp+A8h] [rbp-60h] BYREF
  DWORD v54; // [rsp+ACh] [rbp-5Ch] BYREF
  int v55; // [rsp+B0h] [rbp-58h] BYREF
  DWORD v56; // [rsp+B4h] [rbp-54h] BYREF
  HWND v57; // [rsp+B8h] [rbp-50h] BYREF
  HWND v58; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD *v59; // [rsp+C8h] [rbp-40h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+D0h] [rbp-38h] BYREF
  EVENT_DESCRIPTOR v61; // [rsp+E0h] [rbp-28h] BYREF
  EVENT_DESCRIPTOR v62; // [rsp+F0h] [rbp-18h] BYREF
  EVENT_DESCRIPTOR v63; // [rsp+100h] [rbp-8h] BYREF
  EVENT_DESCRIPTOR v64; // [rsp+110h] [rbp+8h] BYREF
  int v65; // [rsp+120h] [rbp+18h] BYREF
  DWORD *v66; // [rsp+128h] [rbp+20h]
  int v67; // [rsp+130h] [rbp+28h]
  __int64 v68; // [rsp+138h] [rbp+30h]
  tagWINDOWINFO pwi; // [rsp+140h] [rbp+38h] BYREF
  tagMONITORINFO mi; // [rsp+180h] [rbp+78h] BYREF
  void *v71; // [rsp+1A8h] [rbp+A0h] BYREF
  int v72; // [rsp+1B0h] [rbp+A8h]
  int v73; // [rsp+1B4h] [rbp+ACh]
  void *v74; // [rsp+1B8h] [rbp+B0h]
  int v75; // [rsp+1C0h] [rbp+B8h]
  int v76; // [rsp+1C4h] [rbp+BCh]
  DWORD *v77; // [rsp+1C8h] [rbp+C0h]
  __int64 v78; // [rsp+1D0h] [rbp+C8h]
  void *v79; // [rsp+1D8h] [rbp+D0h] BYREF
  int v80; // [rsp+1E0h] [rbp+D8h]
  int v81; // [rsp+1E4h] [rbp+DCh]
  void *v82; // [rsp+1E8h] [rbp+E0h]
  int v83; // [rsp+1F0h] [rbp+E8h]
  int v84; // [rsp+1F4h] [rbp+ECh]
  DWORD *v85; // [rsp+1F8h] [rbp+F0h]
  __int64 v86; // [rsp+200h] [rbp+F8h]
  HWND *v87; // [rsp+208h] [rbp+100h]
  __int64 v88; // [rsp+210h] [rbp+108h]
  void *v89; // [rsp+218h] [rbp+110h] BYREF
  int v90; // [rsp+220h] [rbp+118h]
  int v91; // [rsp+224h] [rbp+11Ch]
  void *v92; // [rsp+228h] [rbp+120h]
  int v93; // [rsp+230h] [rbp+128h]
  int v94; // [rsp+234h] [rbp+12Ch]
  DWORD *v95; // [rsp+238h] [rbp+130h]
  __int64 v96; // [rsp+240h] [rbp+138h]
  DWORD *v97; // [rsp+248h] [rbp+140h]
  __int64 v98; // [rsp+250h] [rbp+148h]
  void *v99; // [rsp+258h] [rbp+150h] BYREF
  int v100; // [rsp+260h] [rbp+158h]
  int v101; // [rsp+264h] [rbp+15Ch]
  void *v102; // [rsp+268h] [rbp+160h]
  int v103; // [rsp+270h] [rbp+168h]
  int v104; // [rsp+274h] [rbp+16Ch]
  DWORD *v105; // [rsp+278h] [rbp+170h]
  __int64 v106; // [rsp+280h] [rbp+178h]
  int *v107; // [rsp+288h] [rbp+180h]
  __int64 v108; // [rsp+290h] [rbp+188h]
  unsigned int *v109; // [rsp+298h] [rbp+190h]
  __int64 v110; // [rsp+2A0h] [rbp+198h]
  int *v111; // [rsp+2A8h] [rbp+1A0h]
  __int64 v112; // [rsp+2B0h] [rbp+1A8h]
  int *v113; // [rsp+2B8h] [rbp+1B0h]
  __int64 v114; // [rsp+2C0h] [rbp+1B8h]
  void *v115; // [rsp+2C8h] [rbp+1C0h] BYREF
  int v116; // [rsp+2D0h] [rbp+1C8h]
  int v117; // [rsp+2D4h] [rbp+1CCh]
  void *v118; // [rsp+2D8h] [rbp+1D0h]
  int v119; // [rsp+2E0h] [rbp+1D8h]
  int v120; // [rsp+2E4h] [rbp+1DCh]
  DWORD *v121; // [rsp+2E8h] [rbp+1E0h]
  __int64 v122; // [rsp+2F0h] [rbp+1E8h]
  HWND *v123; // [rsp+2F8h] [rbp+1F0h]
  __int64 v124; // [rsp+300h] [rbp+1F8h]
  int *v125; // [rsp+308h] [rbp+200h]
  __int64 v126; // [rsp+310h] [rbp+208h]
  int *v127; // [rsp+318h] [rbp+210h]
  __int64 v128; // [rsp+320h] [rbp+218h]
  RECT *p_rcWindow; // [rsp+328h] [rbp+220h]
  __int64 v130; // [rsp+330h] [rbp+228h]
  LONG *p_top; // [rsp+338h] [rbp+230h]
  __int64 v132; // [rsp+340h] [rbp+238h]
  LONG *p_right; // [rsp+348h] [rbp+240h]
  __int64 v134; // [rsp+350h] [rbp+248h]
  LONG *p_bottom; // [rsp+358h] [rbp+250h]
  __int64 v136; // [rsp+360h] [rbp+258h]
  RECT *p_rcClient; // [rsp+368h] [rbp+260h]
  __int64 v138; // [rsp+370h] [rbp+268h]
  LONG *v139; // [rsp+378h] [rbp+270h]
  __int64 v140; // [rsp+380h] [rbp+278h]
  LONG *v141; // [rsp+388h] [rbp+280h]
  __int64 v142; // [rsp+390h] [rbp+288h]
  LONG *v143; // [rsp+398h] [rbp+290h]
  __int64 v144; // [rsp+3A0h] [rbp+298h]
  DWORD *p_dwStyle; // [rsp+3A8h] [rbp+2A0h]
  __int64 v146; // [rsp+3B0h] [rbp+2A8h]
  DWORD *p_dwExStyle; // [rsp+3B8h] [rbp+2B0h]
  __int64 v148; // [rsp+3C0h] [rbp+2B8h]
  DWORD *p_dwWindowStatus; // [rsp+3C8h] [rbp+2C0h]
  __int64 v150; // [rsp+3D0h] [rbp+2C8h]
  char pData[32]; // [rsp+3D8h] [rbp+2D0h] BYREF
  DWORD *v152; // [rsp+3F8h] [rbp+2F0h]
  __int64 v153; // [rsp+400h] [rbp+2F8h]
  signed int *v154; // [rsp+408h] [rbp+300h]
  __int64 v155; // [rsp+410h] [rbp+308h]

  v68 = -2LL;
  GetWindowThreadProcessId(a1, &dwProcessId);
  v59 = a2;
  if ( a2 )
    (*(void (__fastcall **)(_QWORD *))(*a2 + 8LL))(a2);
  v4 = 1;
  v35 = 1;
  v38 = a2[34] == (_QWORD)a1;
  v5 = 1;
  if ( !IsIconic(a1) )
  {
    v65 = 18;
    v66 = &v37;
    v67 = 4;
    if ( !(unsigned int)GetWindowCompositionAttribute(a1, &v65) || !v37 )
      v5 = 0;
  }
  v36 = v5;
  memset(&mi, 0, sizeof(mi));
  memset(&pwi.rcWindow, 0, 56);
  pwi.cbSize = 60;
  if ( !GetWindowInfo(a1, &pwi) )
  {
    if ( hProvider > 5u )
    {
      v43 = dwProcessId;
      v152 = &v43;
      v153 = 4LL;
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      v44 = LastError;
      v154 = &v44;
      v155 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180485200, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    goto LABEL_96;
  }
  if ( hProvider > 5u )
  {
    v45 = dwProcessId;
    v121 = &v45;
    v122 = 4LL;
    v57 = a1;
    v123 = &v57;
    v124 = 8LL;
    v125 = &v38;
    v126 = 4LL;
    v127 = &v36;
    v128 = 4LL;
    rcWindow = pwi.rcWindow;
    p_rcWindow = &rcWindow;
    v130 = 4LL;
    p_top = &rcWindow.top;
    v132 = 4LL;
    p_right = &rcWindow.right;
    v134 = 4LL;
    p_bottom = &rcWindow.bottom;
    v136 = 4LL;
    rcClient = pwi.rcClient;
    p_rcClient = &rcClient;
    v138 = 4LL;
    v139 = &rcClient.top;
    v140 = 4LL;
    v141 = &rcClient.right;
    v142 = 4LL;
    v143 = &rcClient.bottom;
    v144 = 4LL;
    dwStyle = pwi.dwStyle;
    p_dwStyle = &dwStyle;
    v146 = 4LL;
    dwExStyle = pwi.dwExStyle;
    p_dwExStyle = &dwExStyle;
    v148 = 4LL;
    dwWindowStatus = pwi.dwWindowStatus;
    p_dwWindowStatus = &dwWindowStatus;
    v150 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18048513E - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    v115 = off_180552558;
    v116 = *(unsigned __int16 *)off_180552558;
    v117 = 2;
    v118 = &unk_180485149;
    v119 = 182;
    v120 = 1;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0x11u, (PEVENT_DATA_DESCRIPTOR)&v115);
  }
  mi.cbSize = 40;
  v8 = MonitorFromWindow(a1, 2u);
  GetMonitorInfoW(v8, &mi);
  if ( !v36 )
  {
    top = (unsigned int)pwi.rcWindow.top;
    if ( *(_QWORD *)&pwi.rcWindow.left == *(_QWORD *)&pwi.rcWindow.right
      || pwi.rcWindow.right < 0
      || pwi.rcWindow.bottom < 0
      || pwi.rcWindow.left > mi.rcWork.right
      || pwi.rcWindow.top > mi.rcWork.bottom
      || !IsWindowVisible(a1) )
    {
      if ( hProvider > 5u )
      {
        v51 = dwProcessId;
        v85 = &v51;
        v86 = 4LL;
        v58 = a1;
        v87 = &v58;
        v88 = 8LL;
        *(_DWORD *)&v61.Id = ((unsigned int)&unk_1804850E5 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
        *(_DWORD *)&v61.Level = 5;
        v61.Keyword = 0LL;
        v79 = off_180552558;
        v80 = *(unsigned __int16 *)off_180552558;
        v81 = 2;
        v82 = &unk_1804850F0;
        v83 = 28;
        v84 = 1;
        EventWriteTransfer(RegHandle, &v61, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v79);
      }
      goto LABEL_96;
    }
  }
  ModernAppWindow = (HWND)GetModernAppWindow(a1);
  if ( ModernAppWindow )
  {
    GetWindowThreadProcessId(ModernAppWindow, &v42);
    CBamThrottleSettings::AddProcess((CBamThrottleSettings *)a2, v42, v38, v36);
    if ( hProvider > 5u )
    {
      v52 = dwProcessId;
      v95 = &v52;
      v96 = 4LL;
      v53 = v42;
      v97 = &v53;
      v98 = 4LL;
      *(_DWORD *)&v62.Id = ((unsigned int)&unk_18048510D - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      *(_DWORD *)&v62.Level = 5;
      v62.Keyword = 0LL;
      v89 = off_180552558;
      v90 = *(unsigned __int16 *)off_180552558;
      v91 = 2;
      v92 = &unk_180485118;
      v93 = 37;
      v94 = 1;
      EventWriteTransfer(RegHandle, &v62, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v89);
    }
  }
  v10 = v36;
  v40 = v36;
  v39 = v38;
  v11 = dwProcessId;
  v37 = dwProcessId;
  v12 = a2[24];
  top = 0xC4CEB9FE1A85EC53uLL;
  if ( v12
    && (top = (0xC4CEB9FE1A85EC53uLL
             * ((0xFF51AFD7ED558CCDuLL * dwProcessId) ^ ((0xFF51AFD7ED558CCDuLL * dwProcessId) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * dwProcessId) ^ ((0xFF51AFD7ED558CCDuLL * dwProcessId) >> 33))) >> 33),
        (v13 = *(_QWORD **)(v12 + 16 * (top & ((8LL << *((_BYTE *)a2 + 208)) - 1)))) != 0LL)
    && (v14 = **(_QWORD ***)(v12 + 16 * (top & ((8LL << *((_BYTE *)a2 + 208)) - 1)) + 8), v13 != v14) )
  {
    while ( 1 )
    {
      v15 = v13[2];
      if ( v15 >= top )
      {
        if ( v15 > top )
          goto LABEL_34;
        if ( dwProcessId == *((_DWORD *)v13 + 6) )
          break;
      }
      v13 = (_QWORD *)*v13;
      if ( v13 == v14 )
        goto LABEL_34;
    }
  }
  else
  {
LABEL_34:
    v13 = a2 + 22;
  }
  if ( v13 != a2 + 22 )
  {
    v16 = (_DWORD *)v13[4];
    if ( !*((_DWORD *)a2 + 64) )
    {
      if ( v36 )
      {
LABEL_40:
        v16[1] = 1;
LABEL_41:
        if ( v39 )
          v16[3] = 1;
        goto LABEL_77;
      }
      v16[2] = 1;
      v10 = v40;
    }
    if ( !v10 )
      goto LABEL_41;
    goto LABEL_40;
  }
  v16 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v16 )
  {
    top = v40;
    if ( *((_DWORD *)a2 + 64) || (v17 = 1, v40) )
      v17 = 0;
    v18 = v39;
    v16[1] = v40;
    v16[2] = v17;
    v16[3] = v18;
  }
  else
  {
    v16 = 0LL;
  }
  if ( !v16 )
  {
    v41 = -2147024882;
    goto LABEL_78;
  }
  v19 = (0xC4CEB9FE1A85EC53uLL
       * ((0xFF51AFD7ED558CCDuLL * (v11 ^ (v11 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v11 ^ (v11 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (v11 ^ (v11 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v11 ^ (v11 >> 33))) >> 33))) >> 33);
  v20 = 0LL;
  v21 = 8LL << *((_BYTE *)a2 + 208);
  top = a2[24];
  if ( !top )
  {
    if ( v21 > 0xFFFFFFFFFFFFFFFLL )
      v22 = 0LL;
    else
      v22 = operator new(16 * v21, (const struct std::nothrow_t *)&std::nothrow);
    a2[24] = v22;
    if ( !v22 )
      goto LABEL_73;
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InitBuckets((__int64)(a2 + 22));
LABEL_63:
    v25 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v26 = v25;
    if ( !v25 )
      goto LABEL_75;
    *((_DWORD *)v25 + 6) = v37;
    v25[4] = v16;
    v25[2] = v19;
    v27 = (_QWORD *)(a2[24] + 16 * (v19 & ((8LL << *((_BYTE *)a2 + 208)) - 1)));
    if ( !v20 )
    {
      *v27 = v25;
      v20 = a2 + 22;
LABEL_69:
      v27[1] = v25;
      goto LABEL_70;
    }
    if ( (_QWORD *)*v27 == v20 )
    {
      *v27 = v25;
    }
    else if ( *(_QWORD **)v27[1] == v20 )
    {
      goto LABEL_69;
    }
LABEL_70:
    v28 = (_QWORD *)v20[1];
    v26[1] = v28;
    *v26 = v20;
    *v28 = v26;
    v20[1] = v26;
    ++a2[25];
    v29 = *((unsigned __int8 *)a2 + 208);
    if ( (unsigned __int64)*((unsigned __int8 *)a2 + 209) < a2[25] >> v29 )
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_Rehash(
        a2 + 22,
        (unsigned int)(v29 + 1));
    v20 = v26;
    goto LABEL_73;
  }
  if ( !*(_QWORD *)(top + 16 * (v19 & (v21 - 1))) )
    goto LABEL_63;
  v20 = *(_QWORD **)(top + 16 * (v19 & (v21 - 1)));
  v23 = **(_QWORD ***)(top + 16 * (v19 & (v21 - 1)) + 8);
  if ( v20 == v23 )
    goto LABEL_63;
  while ( 1 )
  {
    v24 = v20[2];
    if ( v24 >= v19 )
    {
      if ( v24 > v19 )
        goto LABEL_63;
      if ( (_DWORD)v11 == *((_DWORD *)v20 + 6) )
        break;
    }
    v20 = (_QWORD *)*v20;
    if ( v20 == v23 )
      goto LABEL_63;
  }
LABEL_73:
  if ( v20 )
  {
    v30 = 0;
    goto LABEL_76;
  }
LABEL_75:
  v30 = 1;
LABEL_76:
  v41 = -2147024882;
  if ( !v30 )
LABEL_77:
    v41 = 0;
LABEL_78:
  if ( hProvider > 5u )
  {
    v54 = v37;
    v105 = &v54;
    v106 = 4LL;
    v107 = &v39;
    v108 = 4LL;
    v109 = &v40;
    v110 = 4LL;
    if ( v16 )
      v31 = v16[2];
    else
      v31 = 0;
    v55 = v31;
    v111 = &v55;
    v112 = 4LL;
    v113 = &v41;
    v114 = 4LL;
    *(_DWORD *)&v63.Id = ((unsigned int)&unk_18048509F - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&v63.Level = 5;
    v63.Keyword = 0LL;
    v99 = off_180552558;
    v100 = *(unsigned __int16 *)off_180552558;
    v101 = 2;
    v102 = &unk_1804850AA;
    v103 = 58;
    v104 = 1;
    EventWriteTransfer(RegHandle, &v63, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&v99);
  }
  if ( (pwi.dwStyle & 0x1000000) != 0
    && pwi.rcWindow.left <= mi.rcWork.left
    && pwi.rcWindow.top <= mi.rcWork.top
    && pwi.rcWindow.right >= mi.rcWork.right
    && pwi.rcWindow.bottom >= mi.rcWork.bottom )
  {
    *((_DWORD *)a2 + 64) = 1;
    if ( !a2[33] )
      a2[33] = a1;
    if ( hProvider > 5u )
    {
      v56 = dwProcessId;
      v77 = &v56;
      v78 = 4LL;
      *(_DWORD *)&v64.Id = ((unsigned int)&unk_18048507D - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      *(_DWORD *)&v64.Level = 5;
      v64.Keyword = 0LL;
      v71 = off_180552558;
      v72 = *(unsigned __int16 *)off_180552558;
      v73 = 2;
      v74 = &unk_180485088;
      v75 = 22;
      v76 = 1;
      EventWriteTransfer(RegHandle, &v64, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v71);
    }
    v4 = v35;
    if ( !*((_DWORD *)a2 + 74) )
      v4 = 0;
  }
  else
  {
    v4 = v35;
  }
LABEL_96:
  v59 = 0LL;
  v32 = *(void (**)(void))(*a2 + 16LL);
  if ( (char *)v32 != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Release )
  {
LABEL_100:
    v32();
    return v4;
  }
  if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
          (Microsoft::WRL::Details *)((char *)a2 + 156),
          (volatile int *)top) )
  {
    (*(void (__fastcall **)(_QWORD *, __int64))(a2[5] + 64LL))(a2 + 5, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v32 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      goto LABEL_100;
    }
  }
  return v4;
}
