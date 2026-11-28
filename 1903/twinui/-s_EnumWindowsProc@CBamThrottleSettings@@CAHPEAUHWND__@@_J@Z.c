/*
 * XREFs of ?s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z @ 0x1800796A0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddProcess@CBamThrottleSettings@@AEAAJKHH@Z @ 0x18001BF84 (-AddProcess@CBamThrottleSettings@@AEAAJKHH@Z.c)
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAAXXZ @ 0x18002595C (-_InitBuckets@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ?AddWindow@CBamThrottleSettings@@AEAAJPEAUHWND__@@HH@Z @ 0x18007A3B0 (-AddWindow@CBamThrottleSettings@@AEAAJPEAUHWND__@@HH@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x18017C928 (-_Rehash@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$al.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
__int64 __fastcall CBamThrottleSettings::s_EnumWindowsProc(HWND hWnd, _QWORD *lParam)
{
  unsigned int v4; // esi
  unsigned int v5; // r13d
  HMONITOR v6; // rax
  HWND ModernAppWindow; // rax
  unsigned int v9; // r10d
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
  Microsoft::WRL::ComPtr<CBamThrottleSettings> *v22; // rdx
  unsigned __int64 v23; // r10
  __int64 v24; // rcx
  Microsoft::WRL::ComPtr<CBamThrottleSettings> *v25; // rax
  Microsoft::WRL::ComPtr<CBamThrottleSettings> *v26; // r12
  CBamThrottleSettings *ptr; // rax
  __int64 v28; // r15
  CBamThrottleSettings *v29; // rcx
  Microsoft::WRL::ComPtr<CBamThrottleSettings> **v30; // rax
  char v31; // cl
  char v32; // al
  Microsoft::WRL::ComPtr<CBamThrottleSettings> *v33; // rcx
  unsigned __int64 v34; // rax
  void *v35; // rax
  signed int LastError; // eax
  unsigned int ProcessId; // [rsp+38h] [rbp-D0h] BYREF
  int InFocus; // [rsp+3Ch] [rbp-CCh]
  DWORD dwProcessId; // [rsp+40h] [rbp-C8h] BYREF
  int minimized; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int v41; // [rsp+48h] [rbp-C0h] BYREF
  int v42; // [rsp+50h] [rbp-B8h]
  int v43; // [rsp+58h] [rbp-B0h] BYREF
  int v44; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int AppProcessId; // [rsp+64h] [rbp-A4h] BYREF
  DWORD v46[2]; // [rsp+68h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<CBamThrottleSettings> *v47; // [rsp+70h] [rbp-98h]
  DWORD v48; // [rsp+78h] [rbp-90h] BYREF
  int right; // [rsp+7Ch] [rbp-8Ch] BYREF
  int bottom; // [rsp+80h] [rbp-88h] BYREF
  tagRECT rcClient; // [rsp+84h] [rbp-84h] BYREF
  unsigned int dwStyle; // [rsp+94h] [rbp-74h] BYREF
  unsigned int dwExStyle; // [rsp+98h] [rbp-70h] BYREF
  unsigned int dwWindowStatus; // [rsp+9Ch] [rbp-6Ch] BYREF
  unsigned int cxWindowBorders; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int cyWindowBorders; // [rsp+A4h] [rbp-64h] BYREF
  DWORD v57; // [rsp+A8h] [rbp-60h] BYREF
  DWORD v58; // [rsp+ACh] [rbp-5Ch] BYREF
  DWORD v59; // [rsp+B0h] [rbp-58h] BYREF
  DWORD v60; // [rsp+B4h] [rbp-54h] BYREF
  int v61; // [rsp+B8h] [rbp-50h] BYREF
  int v62; // [rsp+BCh] [rbp-4Ch] BYREF
  DWORD v63; // [rsp+C0h] [rbp-48h]
  DWORD v64; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v65; // [rsp+D0h] [rbp-38h]
  HWND v66; // [rsp+D8h] [rbp-30h] BYREF
  HWND v67; // [rsp+E0h] [rbp-28h] BYREF
  _DWORD *v68; // [rsp+E8h] [rbp-20h]
  Microsoft::WRL::ComPtr<CBamThrottleSettings> spThis; // [rsp+F0h] [rbp-18h]
  _QWORD *v70; // [rsp+F8h] [rbp-10h]
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+100h] [rbp-8h] BYREF
  _EVENT_DESCRIPTOR v72; // [rsp+110h] [rbp+8h] BYREF
  _EVENT_DESCRIPTOR v73; // [rsp+120h] [rbp+18h] BYREF
  _EVENT_DESCRIPTOR v74; // [rsp+130h] [rbp+28h] BYREF
  _EVENT_DESCRIPTOR v75; // [rsp+140h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<CBamThrottleSettings> *v76; // [rsp+150h] [rbp+48h]
  int v77; // [rsp+160h] [rbp+58h] BYREF
  int *v78; // [rsp+168h] [rbp+60h]
  int v79; // [rsp+170h] [rbp+68h]
  __int64 v80; // [rsp+178h] [rbp+70h]
  _QWORD *v81; // [rsp+180h] [rbp+78h]
  __int64 v82; // [rsp+188h] [rbp+80h]
  int v83; // [rsp+190h] [rbp+88h]
  tagWINDOWINFO WindowInfo; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v85[44]; // [rsp+1D4h] [rbp+CCh] OVERLAPPED BYREF
  __int64 v86; // [rsp+200h] [rbp+F8h]
  _EVENT_DATA_DESCRIPTOR v87; // [rsp+208h] [rbp+100h] BYREF
  unsigned __int16 *v88; // [rsp+218h] [rbp+110h]
  int v89; // [rsp+220h] [rbp+118h]
  int v90; // [rsp+224h] [rbp+11Ch]
  unsigned int *p_AppProcessId; // [rsp+228h] [rbp+120h]
  __int64 v92; // [rsp+230h] [rbp+128h]
  _EVENT_DATA_DESCRIPTOR v93; // [rsp+238h] [rbp+130h] BYREF
  unsigned __int16 *v94; // [rsp+248h] [rbp+140h]
  int v95; // [rsp+250h] [rbp+148h]
  int v96; // [rsp+254h] [rbp+14Ch]
  DWORD *v97; // [rsp+258h] [rbp+150h]
  __int64 v98; // [rsp+260h] [rbp+158h]
  HWND *v99; // [rsp+268h] [rbp+160h]
  __int64 v100; // [rsp+270h] [rbp+168h]
  _EVENT_DATA_DESCRIPTOR v101; // [rsp+278h] [rbp+170h] BYREF
  unsigned __int16 *v102; // [rsp+288h] [rbp+180h]
  int v103; // [rsp+290h] [rbp+188h]
  int v104; // [rsp+294h] [rbp+18Ch]
  DWORD *v105; // [rsp+298h] [rbp+190h]
  __int64 v106; // [rsp+2A0h] [rbp+198h]
  DWORD *v107; // [rsp+2A8h] [rbp+1A0h]
  __int64 v108; // [rsp+2B0h] [rbp+1A8h]
  _EVENT_DATA_DESCRIPTOR v109; // [rsp+2B8h] [rbp+1B0h] BYREF
  unsigned __int16 *v110; // [rsp+2C8h] [rbp+1C0h]
  int v111; // [rsp+2D0h] [rbp+1C8h]
  int v112; // [rsp+2D4h] [rbp+1CCh]
  DWORD *v113; // [rsp+2D8h] [rbp+1D0h]
  __int64 v114; // [rsp+2E0h] [rbp+1D8h]
  int *v115; // [rsp+2E8h] [rbp+1E0h]
  __int64 v116; // [rsp+2F0h] [rbp+1E8h]
  unsigned int *v117; // [rsp+2F8h] [rbp+1F0h]
  __int64 v118; // [rsp+300h] [rbp+1F8h]
  int *v119; // [rsp+308h] [rbp+200h]
  __int64 v120; // [rsp+310h] [rbp+208h]
  int *v121; // [rsp+318h] [rbp+210h]
  __int64 v122; // [rsp+320h] [rbp+218h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+328h] [rbp+220h] BYREF
  unsigned __int16 *p_TlgEvtMetaSize; // [rsp+338h] [rbp+230h]
  int v125; // [rsp+340h] [rbp+238h]
  int v126; // [rsp+344h] [rbp+23Ch]
  DWORD *v127; // [rsp+348h] [rbp+240h]
  __int64 v128; // [rsp+350h] [rbp+248h]
  HWND *v129; // [rsp+358h] [rbp+250h]
  __int64 v130; // [rsp+360h] [rbp+258h]
  int *p_minimized; // [rsp+368h] [rbp+260h]
  __int64 v132; // [rsp+370h] [rbp+268h]
  unsigned int *p_ProcessId; // [rsp+378h] [rbp+270h]
  __int64 v134; // [rsp+380h] [rbp+278h]
  int *p_right; // [rsp+388h] [rbp+280h]
  __int64 v136; // [rsp+390h] [rbp+288h]
  int *p_bottom; // [rsp+398h] [rbp+290h]
  __int64 v138; // [rsp+3A0h] [rbp+298h]
  tagRECT *p_rcClient; // [rsp+3A8h] [rbp+2A0h]
  __int64 v140; // [rsp+3B0h] [rbp+2A8h]
  int *p_top; // [rsp+3B8h] [rbp+2B0h]
  __int64 v142; // [rsp+3C0h] [rbp+2B8h]
  int *v143; // [rsp+3C8h] [rbp+2C0h]
  __int64 v144; // [rsp+3D0h] [rbp+2C8h]
  int *v145; // [rsp+3D8h] [rbp+2D0h]
  __int64 v146; // [rsp+3E0h] [rbp+2D8h]
  unsigned int *p_dwStyle; // [rsp+3E8h] [rbp+2E0h]
  __int64 v148; // [rsp+3F0h] [rbp+2E8h]
  unsigned int *p_dwExStyle; // [rsp+3F8h] [rbp+2F0h]
  __int64 v150; // [rsp+400h] [rbp+2F8h]
  unsigned int *p_dwWindowStatus; // [rsp+408h] [rbp+300h]
  __int64 v152; // [rsp+410h] [rbp+308h]
  unsigned int *p_cxWindowBorders; // [rsp+418h] [rbp+310h]
  __int64 v154; // [rsp+420h] [rbp+318h]
  unsigned int *p_cyWindowBorders; // [rsp+428h] [rbp+320h]
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+430h] [rbp+328h] BYREF
  __int64 v157; // [rsp+470h] [rbp+368h]

  v80 = -2LL;
  GetWindowThreadProcessId(hWnd, &dwProcessId);
  v70 = lParam;
  if ( lParam )
    (*(void (__fastcall **)(_QWORD *))(*lParam + 8LL))(lParam);
  v4 = 1;
  minimized = lParam[38] == (_QWORD)hWnd;
  ProcessId = IsIconic(hWnd)
           || (v77 = 18, v78 = &v62, v79 = 4, (unsigned int)GetWindowCompositionAttribute(hWnd, &v77)) && v62;
  memset(&v85[12], 0, 32);
  v86 = 0LL;
  memset(&WindowInfo.rcWindow.right, 0, 48);
  *(_QWORD *)v85 = 0LL;
  WindowInfo.rcWindow.top = 60;
  if ( !GetWindowInfo(hWnd, (PWINDOWINFO)&WindowInfo.rcWindow.top) )
  {
    if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
    {
      v64 = dwProcessId;
      *(_QWORD *)&_TlgData[2].Size = &v64;
      _TlgData[3].Ptr = 4LL;
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      v46[0] = LastError;
      *(_QWORD *)&_TlgData[3].Size = v46;
      v157 = 4LL;
      TlgWrite(
        &TlgBampShellTraceLoggingHandleProv,
        (char *)&TlgEvent_117._TlgChannel,
        0LL,
        0LL,
        4u,
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
    goto $Exit_6;
  }
  if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 <= 5 )
  {
    v5 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    v65 = v5;
  }
  else
  {
    v48 = dwProcessId;
    v127 = &v48;
    v128 = 4LL;
    v66 = hWnd;
    v129 = &v66;
    v130 = 8LL;
    p_minimized = &minimized;
    v132 = 4LL;
    p_ProcessId = &ProcessId;
    v134 = 4LL;
    right = WindowInfo.rcWindow.right;
    p_right = &right;
    v136 = 4LL;
    bottom = WindowInfo.rcWindow.bottom;
    p_bottom = &bottom;
    v138 = 4LL;
    rcClient = WindowInfo.rcClient;
    p_rcClient = &rcClient;
    v140 = 4LL;
    p_top = &rcClient.top;
    v142 = 4LL;
    v143 = &rcClient.right;
    v144 = 4LL;
    v145 = &rcClient.bottom;
    v146 = 4LL;
    dwStyle = WindowInfo.dwStyle;
    p_dwStyle = &dwStyle;
    v148 = 4LL;
    dwExStyle = WindowInfo.dwExStyle;
    p_dwExStyle = &dwExStyle;
    v150 = 4LL;
    dwWindowStatus = WindowInfo.dwWindowStatus;
    p_dwWindowStatus = &dwWindowStatus;
    v152 = 4LL;
    cxWindowBorders = WindowInfo.cxWindowBorders;
    p_cxWindowBorders = &cxWindowBorders;
    v154 = 4LL;
    cyWindowBorders = WindowInfo.cyWindowBorders;
    p_cyWindowBorders = &cyWindowBorders;
    _TlgData[0].Ptr = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&TlgEvent_115._TlgLevel;
    EventDescriptor.Keyword = 0LL;
    UserData.Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
    UserData.Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
    UserData.Reserved = 2;
    p_TlgEvtMetaSize = &TlgEvent_115._TlgEvtMetaSize;
    v125 = 182;
    v126 = 1;
    v5 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    v65 = v5;
    InFocus = v5;
    EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &EventDescriptor, 0LL, 0LL, 0x11u, &UserData);
  }
  *(_DWORD *)&v85[12] = 40;
  v6 = MonitorFromWindow(hWnd, 2u);
  GetMonitorInfoW(v6, (LPMONITORINFO)&v85[12]);
  if ( !ProcessId
    && (WindowInfo.rcWindow.right == WindowInfo.rcClient.left && WindowInfo.rcWindow.bottom == WindowInfo.rcClient.top
     || WindowInfo.rcClient.left < 0
     || WindowInfo.rcClient.top < 0
     || WindowInfo.rcWindow.bottom > (int)v86
     || WindowInfo.rcWindow.right > *(int *)&v85[40]
     || !IsWindowVisible(hWnd)) )
  {
    if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
    {
      v57 = dwProcessId;
      v97 = &v57;
      v98 = 4LL;
      v67 = hWnd;
      v99 = &v67;
      v100 = 8LL;
      *(_DWORD *)&v72.Id = 184549376;
      *(_DWORD *)&v72.Level = *(unsigned __int16 *)&TlgEvent_116._TlgLevel;
      v72.Keyword = 0LL;
      v93.Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
      v93.Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
      v93.Reserved = 2;
      v94 = &TlgEvent_116._TlgEvtMetaSize;
      v95 = 28;
      v96 = 1;
      AppProcessId = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &v72, 0LL, 0LL, 4u, &v93);
    }
    goto $Exit_6;
  }
  ModernAppWindow = (HWND)GetModernAppWindow(hWnd);
  if ( ModernAppWindow )
  {
    GetWindowThreadProcessId(ModernAppWindow, &v46[1]);
    CBamThrottleSettings::AddProcess((CBamThrottleSettings *)lParam, v46[1], minimized, ProcessId);
    if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
    {
      v58 = dwProcessId;
      v105 = &v58;
      v106 = 4LL;
      v59 = v46[1];
      v107 = &v59;
      v108 = 4LL;
      *(_DWORD *)&v73.Id = 184549376;
      *(_DWORD *)&v73.Level = *(unsigned __int16 *)&TlgEvent_113._TlgLevel;
      v73.Keyword = 0LL;
      v101.Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
      v101.Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
      v101.Reserved = 2;
      v102 = &TlgEvent_113._TlgEvtMetaSize;
      v103 = 37;
      v104 = 1;
      v41 = v5;
      EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &v73, 0LL, 0LL, 4u, &v101);
    }
  }
  v9 = ProcessId;
  v41 = ProcessId;
  v43 = minimized;
  v10 = dwProcessId;
  InFocus = dwProcessId;
  v63 = dwProcessId;
  v11 = lParam[25];
  if ( v11
    && (v12 = (0xC4CEB9FE1A85EC53uLL
             * ((0xFF51AFD7ED558CCDuLL * dwProcessId) ^ ((0xFF51AFD7ED558CCDuLL * dwProcessId) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * dwProcessId) ^ ((0xFF51AFD7ED558CCDuLL * dwProcessId) >> 33))) >> 33),
        (v13 = *(_QWORD **)(v11 + 16 * (v12 & ((8LL << *((_BYTE *)lParam + 216)) - 1)))) != 0LL)
    && (v14 = **(_QWORD ***)(v11 + 16 * (v12 & ((8LL << *((_BYTE *)lParam + 216)) - 1)) + 8), v13 != v14) )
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
    v13 = lParam + 23;
  }
  v81 = lParam + 23;
  if ( v13 != lParam + 23 )
  {
    v16 = (_DWORD *)v13[4];
    v68 = v16;
    if ( !*((_DWORD *)lParam + 72) )
    {
      if ( ProcessId )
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
  v16 = operator new(0x10uLL, &std::nothrow);
  if ( v16 )
  {
    v19 = !*((_DWORD *)lParam + 72) && !v41;
    v20 = v43;
    v16[1] = v41;
    v16[2] = v19;
    v16[3] = v20;
  }
  else
  {
    v16 = 0LL;
  }
  v68 = v16;
  if ( !v16 )
  {
    v44 = -2147024882;
    v10 = InFocus;
    goto LABEL_31;
  }
  v10 = InFocus;
  v83 = InFocus;
  *(_QWORD *)&WindowInfo.cbSize = v16;
  LOBYTE(v42) = 0;
  v82 = 0LL;
  v76 = 0LL;
  v21 = (0xC4CEB9FE1A85EC53uLL
       * ((0xFF51AFD7ED558CCDuLL * (unsigned int)InFocus) ^ ((0xFF51AFD7ED558CCDuLL * (unsigned int)InFocus) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (unsigned int)InFocus) ^ ((0xFF51AFD7ED558CCDuLL * (unsigned int)InFocus) >> 33))) >> 33);
  spThis.ptr_ = (CBamThrottleSettings *)v21;
  v22 = 0LL;
  v47 = 0LL;
  v23 = 8LL << *((_BYTE *)lParam + 216);
  v24 = lParam[25];
  if ( !v24 )
  {
    if ( v23 > 0xFFFFFFFFFFFFFFFLL )
    {
      v35 = 0LL;
    }
    else
    {
      v35 = operator new(16 * v23, &std::nothrow);
      v10 = InFocus;
      v22 = v47;
    }
    lParam[25] = v35;
    if ( !v35 )
      goto LABEL_62;
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InitBuckets((utl::_HashTable<unsigned long,utl::pair<unsigned long const ,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> >,0> *)(lParam + 23));
LABEL_55:
    v25 = (Microsoft::WRL::ComPtr<CBamThrottleSettings> *)operator new(0x28uLL, &std::nothrow);
    v26 = v25;
    v10 = InFocus;
    if ( !v25 )
      goto LABEL_106;
    LODWORD(v25[3].ptr_) = InFocus;
    v25[4].ptr_ = (CBamThrottleSettings *)v16;
    ptr = spThis.ptr_;
    v26[2].ptr_ = spThis.ptr_;
    v28 = lParam[25] + 16 * ((unsigned __int64)ptr & ((8LL << *((_BYTE *)lParam + 216)) - 1));
    v29 = (CBamThrottleSettings *)v47;
    if ( v47 )
    {
      if ( *(Microsoft::WRL::ComPtr<CBamThrottleSettings> **)v28 == v47 )
      {
        *(_QWORD *)v28 = v26;
        goto LABEL_59;
      }
      if ( **(Microsoft::WRL::ComPtr<CBamThrottleSettings> ***)(v28 + 8) != v47 )
        goto LABEL_59;
    }
    else
    {
      *(_QWORD *)v28 = v26;
      v29 = (CBamThrottleSettings *)(lParam + 23);
    }
    *(_QWORD *)(v28 + 8) = v26;
LABEL_59:
    v30 = *(Microsoft::WRL::ComPtr<CBamThrottleSettings> ***)&v29->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings> >::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::gap8;
    v26[1].ptr_ = (CBamThrottleSettings *)v30;
    v26->ptr_ = v29;
    *v30 = v26;
    *(_QWORD *)&v29->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings> >::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::gap8 = v26;
    ++lParam[26];
    v31 = *((_BYTE *)lParam + 216);
    if ( (unsigned __int64)*((unsigned __int8 *)lParam + 217) < lParam[26] >> v31 )
    {
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_Rehash(
        (utl::_HashTable<unsigned long,utl::pair<unsigned long const ,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,CTrackedProcess *> >,0> *)(lParam + 23),
        v31 + 1);
      v10 = InFocus;
    }
    v22 = v26;
    goto LABEL_62;
  }
  v22 = *(Microsoft::WRL::ComPtr<CBamThrottleSettings> **)(v24 + 16 * (v21 & (v23 - 1)));
  if ( !v22 )
    goto LABEL_55;
  v47 = *(Microsoft::WRL::ComPtr<CBamThrottleSettings> **)(v24 + 16 * (v21 & (v23 - 1)));
  v33 = **(Microsoft::WRL::ComPtr<CBamThrottleSettings> ***)(v24 + 16 * (v21 & (v23 - 1)) + 8);
  if ( v22 == v33 )
    goto LABEL_55;
  while ( 1 )
  {
    v34 = (unsigned __int64)v22[2].ptr_;
    if ( v34 >= v21 )
    {
      if ( v34 > v21 )
        goto LABEL_55;
      if ( InFocus == LODWORD(v22[3].ptr_) )
        break;
    }
    v22 = (Microsoft::WRL::ComPtr<CBamThrottleSettings> *)v22->ptr_;
    v47 = v22;
    if ( v22 == v33 )
      goto LABEL_55;
  }
LABEL_62:
  v76 = v22;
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
  if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
  {
    v60 = v10;
    v113 = &v60;
    v114 = 4LL;
    v115 = &v43;
    v116 = 4LL;
    v117 = &v41;
    v118 = 4LL;
    if ( v16 )
      v17 = v16[2];
    else
      v17 = 0;
    v61 = v17;
    v119 = &v61;
    v120 = 4LL;
    v121 = &v44;
    v122 = 4LL;
    *(_DWORD *)&v74.Id = 184549376;
    *(_DWORD *)&v74.Level = *(unsigned __int16 *)&TlgEvent_112._TlgLevel;
    v74.Keyword = 0LL;
    v109.Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
    v109.Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
    v109.Reserved = 2;
    v110 = &TlgEvent_112._TlgEvtMetaSize;
    v111 = 58;
    v112 = 1;
    AppProcessId = v65;
    EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &v74, 0LL, 0LL, 7u, &v109);
  }
  if ( (WindowInfo.dwWindowStatus & 0x1000000) != 0
    && WindowInfo.rcWindow.right <= *(int *)&v85[32]
    && WindowInfo.rcWindow.bottom <= *(int *)&v85[36]
    && WindowInfo.rcClient.left >= *(int *)&v85[40]
    && WindowInfo.rcClient.top >= (int)v86 )
  {
    *((_DWORD *)lParam + 72) = 1;
    if ( !lParam[37] )
      lParam[37] = hWnd;
    if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
    {
      AppProcessId = dwProcessId;
      p_AppProcessId = &AppProcessId;
      v92 = 4LL;
      *(_DWORD *)&v75.Id = 184549376;
      *(_DWORD *)&v75.Level = *(unsigned __int16 *)&TlgEvent_114._TlgLevel;
      v75.Keyword = 0LL;
      v87.Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
      v87.Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
      v87.Reserved = 2;
      v88 = &TlgEvent_114._TlgEvtMetaSize;
      v89 = 22;
      v90 = 1;
      v63 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &v75, 0LL, 0LL, 3u, &v87);
    }
    v18 = *((_DWORD *)lParam + 82);
    if ( v18 )
      goto LABEL_38;
    v4 = 0;
  }
  else
  {
    v18 = *((_DWORD *)lParam + 82);
  }
  if ( v18 )
LABEL_38:
    CBamThrottleSettings::AddWindow((CBamThrottleSettings *)lParam, hWnd, ProcessId, minimized);
$Exit_6:
  v70 = 0LL;
  (*(void (__fastcall **)(_QWORD *))(*lParam + 16LL))(lParam);
  return v4;
}
