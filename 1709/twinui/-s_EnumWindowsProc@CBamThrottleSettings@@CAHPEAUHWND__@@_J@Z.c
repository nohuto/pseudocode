/*
 * XREFs of ?s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z @ 0x180044D40
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAAXXZ @ 0x180029020 (-_InitBuckets@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@.c)
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x180029054 (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 *     ?AddProcess@CBamThrottleSettings@@AEAAJKHH@Z @ 0x18002B08C (-AddProcess@CBamThrottleSettings@@AEAAJKHH@Z.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
__int64 __fastcall CBamThrottleSettings::s_EnumWindowsProc(HWND hWnd, _QWORD *lParam)
{
  unsigned int v4; // r14d
  HMONITOR v5; // rax
  void (*DecrementObjectCount)(void); // rax
  HWND ModernAppWindow; // rax
  int v9; // r9d
  unsigned __int64 v10; // r12
  __int64 v11; // r10
  unsigned __int64 v12; // r8
  char v13; // cl
  _QWORD *v14; // rax
  _QWORD *v15; // rdx
  unsigned __int64 v16; // rcx
  CBamThrottleSettings *v17; // r15
  int v18; // eax
  BOOL v19; // edx
  int v20; // eax
  unsigned __int64 v21; // r8
  Microsoft::WRL::ComPtr<CBamThrottleSettings> *v22; // rdx
  char v23; // cl
  unsigned __int64 v24; // r10
  __int64 v25; // r9
  Microsoft::WRL::ComPtr<CBamThrottleSettings> *v26; // rax
  CBamThrottleSettings *v27; // rax
  __int64 v28; // rsi
  Microsoft::WRL::ComPtr<CBamThrottleSettings> *v29; // rcx
  CBamThrottleSettings *v30; // rax
  char v31; // cl
  char v32; // al
  Microsoft::WRL::ComPtr<CBamThrottleSettings> *v33; // rcx
  unsigned __int64 ptr; // rax
  void *v35; // rax
  signed int LastError; // eax
  int InFocus; // [rsp+38h] [rbp-D0h] BYREF
  int v38; // [rsp+3Ch] [rbp-CCh] BYREF
  int v39; // [rsp+40h] [rbp-C8h] BYREF
  int v40; // [rsp+44h] [rbp-C4h]
  int v41; // [rsp+48h] [rbp-C0h] BYREF
  int v42; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int AppProcessId; // [rsp+58h] [rbp-B0h] BYREF
  signed int v44; // [rsp+5Ch] [rbp-ACh] BYREF
  DWORD dwProcessId[2]; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<CBamThrottleSettings> *v46; // [rsp+68h] [rbp-A0h]
  int v47; // [rsp+70h] [rbp-98h] BYREF
  int v48; // [rsp+74h] [rbp-94h] BYREF
  int right; // [rsp+78h] [rbp-90h] BYREF
  int bottom; // [rsp+7Ch] [rbp-8Ch] BYREF
  tagRECT rcClient; // [rsp+80h] [rbp-88h] BYREF
  unsigned int dwStyle; // [rsp+90h] [rbp-78h] BYREF
  unsigned int dwExStyle; // [rsp+94h] [rbp-74h] BYREF
  unsigned int dwWindowStatus; // [rsp+98h] [rbp-70h] BYREF
  unsigned int cxWindowBorders; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v56; // [rsp+A0h] [rbp-68h] BYREF
  int v57; // [rsp+A4h] [rbp-64h] BYREF
  DWORD v58; // [rsp+A8h] [rbp-60h] BYREF
  int v59; // [rsp+ACh] [rbp-5Ch] BYREF
  int v60; // [rsp+B0h] [rbp-58h] BYREF
  int v61; // [rsp+B4h] [rbp-54h] BYREF
  int v62; // [rsp+B8h] [rbp-50h] BYREF
  HWND v63; // [rsp+C0h] [rbp-48h] BYREF
  HWND v64; // [rsp+C8h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<CBamThrottleSettings> spThis; // [rsp+D0h] [rbp-38h]
  _QWORD *v66; // [rsp+D8h] [rbp-30h]
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+E0h] [rbp-28h] BYREF
  _EVENT_DESCRIPTOR v68; // [rsp+F0h] [rbp-18h] BYREF
  _EVENT_DESCRIPTOR v69; // [rsp+100h] [rbp-8h] BYREF
  _EVENT_DESCRIPTOR v70; // [rsp+110h] [rbp+8h] BYREF
  _EVENT_DESCRIPTOR v71; // [rsp+120h] [rbp+18h] BYREF
  int v72; // [rsp+130h] [rbp+28h] BYREF
  int *v73; // [rsp+138h] [rbp+30h]
  int v74; // [rsp+140h] [rbp+38h]
  __int64 v75; // [rsp+148h] [rbp+40h]
  Microsoft::WRL::ComPtr<CBamThrottleSettings> *v76; // [rsp+150h] [rbp+48h]
  tagWINDOWINFO WindowInfo; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v78[44]; // [rsp+194h] [rbp+8Ch] OVERLAPPED BYREF
  __int64 v79; // [rsp+1C0h] [rbp+B8h]
  _EVENT_DATA_DESCRIPTOR v80; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned __int16 *v81; // [rsp+1D8h] [rbp+D0h]
  int v82; // [rsp+1E0h] [rbp+D8h]
  int v83; // [rsp+1E4h] [rbp+DCh]
  int *v84; // [rsp+1E8h] [rbp+E0h]
  __int64 v85; // [rsp+1F0h] [rbp+E8h]
  _EVENT_DATA_DESCRIPTOR v86; // [rsp+1F8h] [rbp+F0h] BYREF
  unsigned __int16 *v87; // [rsp+208h] [rbp+100h]
  int v88; // [rsp+210h] [rbp+108h]
  int v89; // [rsp+214h] [rbp+10Ch]
  int *v90; // [rsp+218h] [rbp+110h]
  __int64 v91; // [rsp+220h] [rbp+118h]
  HWND *v92; // [rsp+228h] [rbp+120h]
  __int64 v93; // [rsp+230h] [rbp+128h]
  _EVENT_DATA_DESCRIPTOR v94; // [rsp+238h] [rbp+130h] BYREF
  unsigned __int16 *v95; // [rsp+248h] [rbp+140h]
  int v96; // [rsp+250h] [rbp+148h]
  int v97; // [rsp+254h] [rbp+14Ch]
  int *v98; // [rsp+258h] [rbp+150h]
  __int64 v99; // [rsp+260h] [rbp+158h]
  DWORD *v100; // [rsp+268h] [rbp+160h]
  __int64 v101; // [rsp+270h] [rbp+168h]
  _EVENT_DATA_DESCRIPTOR v102; // [rsp+278h] [rbp+170h] BYREF
  unsigned __int16 *v103; // [rsp+288h] [rbp+180h]
  int v104; // [rsp+290h] [rbp+188h]
  int v105; // [rsp+294h] [rbp+18Ch]
  int *v106; // [rsp+298h] [rbp+190h]
  __int64 v107; // [rsp+2A0h] [rbp+198h]
  int *v108; // [rsp+2A8h] [rbp+1A0h]
  __int64 v109; // [rsp+2B0h] [rbp+1A8h]
  int *v110; // [rsp+2B8h] [rbp+1B0h]
  __int64 v111; // [rsp+2C0h] [rbp+1B8h]
  int *v112; // [rsp+2C8h] [rbp+1C0h]
  __int64 v113; // [rsp+2D0h] [rbp+1C8h]
  unsigned int *p_AppProcessId; // [rsp+2D8h] [rbp+1D0h]
  __int64 v115; // [rsp+2E0h] [rbp+1D8h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+2E8h] [rbp+1E0h] BYREF
  unsigned __int16 *p_TlgEvtMetaSize; // [rsp+2F8h] [rbp+1F0h]
  int v118; // [rsp+300h] [rbp+1F8h]
  int v119; // [rsp+304h] [rbp+1FCh]
  int *v120; // [rsp+308h] [rbp+200h]
  __int64 v121; // [rsp+310h] [rbp+208h]
  HWND *v122; // [rsp+318h] [rbp+210h]
  __int64 v123; // [rsp+320h] [rbp+218h]
  int *v124; // [rsp+328h] [rbp+220h]
  __int64 v125; // [rsp+330h] [rbp+228h]
  int *v126; // [rsp+338h] [rbp+230h]
  __int64 v127; // [rsp+340h] [rbp+238h]
  int *p_right; // [rsp+348h] [rbp+240h]
  __int64 v129; // [rsp+350h] [rbp+248h]
  int *p_bottom; // [rsp+358h] [rbp+250h]
  __int64 v131; // [rsp+360h] [rbp+258h]
  tagRECT *p_rcClient; // [rsp+368h] [rbp+260h]
  __int64 v133; // [rsp+370h] [rbp+268h]
  int *p_top; // [rsp+378h] [rbp+270h]
  __int64 v135; // [rsp+380h] [rbp+278h]
  int *v136; // [rsp+388h] [rbp+280h]
  __int64 v137; // [rsp+390h] [rbp+288h]
  int *v138; // [rsp+398h] [rbp+290h]
  __int64 v139; // [rsp+3A0h] [rbp+298h]
  unsigned int *p_dwStyle; // [rsp+3A8h] [rbp+2A0h]
  __int64 v141; // [rsp+3B0h] [rbp+2A8h]
  unsigned int *p_dwExStyle; // [rsp+3B8h] [rbp+2B0h]
  __int64 v143; // [rsp+3C0h] [rbp+2B8h]
  unsigned int *p_dwWindowStatus; // [rsp+3C8h] [rbp+2C0h]
  __int64 v145; // [rsp+3D0h] [rbp+2C8h]
  unsigned int *p_cxWindowBorders; // [rsp+3D8h] [rbp+2D0h]
  __int64 v147; // [rsp+3E0h] [rbp+2D8h]
  DWORD *v148; // [rsp+3E8h] [rbp+2E0h]
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+3F0h] [rbp+2E8h] BYREF
  __int64 v150; // [rsp+430h] [rbp+328h]

  v75 = -2LL;
  GetWindowThreadProcessId(hWnd, (LPDWORD)&InFocus);
  v66 = lParam;
  if ( lParam )
    (*(void (__fastcall **)(_QWORD *))(*lParam + 8LL))(lParam);
  v4 = 1;
  v39 = lParam[35] == (_QWORD)hWnd;
  v38 = IsIconic(hWnd)
     || (v72 = 18, v73 = &v62, v74 = 4, (unsigned int)GetWindowCompositionAttribute(hWnd, &v72)) && v62;
  memset(&v78[12], 0, 32);
  v79 = 0LL;
  memset(&WindowInfo.rcWindow.right, 0, 48);
  *(_QWORD *)v78 = 0LL;
  WindowInfo.rcWindow.top = 60;
  if ( GetWindowInfo(hWnd, (PWINDOWINFO)&WindowInfo.rcWindow.top) )
  {
    if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
    {
      v48 = InFocus;
      v120 = &v48;
      v121 = 4LL;
      v63 = hWnd;
      v122 = &v63;
      v123 = 8LL;
      v124 = &v39;
      v125 = 4LL;
      v126 = &v38;
      v127 = 4LL;
      right = WindowInfo.rcWindow.right;
      p_right = &right;
      v129 = 4LL;
      bottom = WindowInfo.rcWindow.bottom;
      p_bottom = &bottom;
      v131 = 4LL;
      rcClient = WindowInfo.rcClient;
      p_rcClient = &rcClient;
      v133 = 4LL;
      p_top = &rcClient.top;
      v135 = 4LL;
      v136 = &rcClient.right;
      v137 = 4LL;
      v138 = &rcClient.bottom;
      v139 = 4LL;
      dwStyle = WindowInfo.dwStyle;
      p_dwStyle = &dwStyle;
      v141 = 4LL;
      dwExStyle = WindowInfo.dwExStyle;
      p_dwExStyle = &dwExStyle;
      v143 = 4LL;
      dwWindowStatus = WindowInfo.dwWindowStatus;
      p_dwWindowStatus = &dwWindowStatus;
      v145 = 4LL;
      cxWindowBorders = WindowInfo.cxWindowBorders;
      p_cxWindowBorders = &cxWindowBorders;
      v147 = 4LL;
      dwProcessId[1] = WindowInfo.cyWindowBorders;
      v148 = &dwProcessId[1];
      _TlgData[0].Ptr = 4LL;
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&TlgEvent_8._TlgChannel - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&TlgEvent_8._TlgLevel;
      EventDescriptor.Keyword = 0LL;
      UserData.Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
      UserData.Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
      UserData.Reserved = 2;
      p_TlgEvtMetaSize = &TlgEvent_8._TlgEvtMetaSize;
      v118 = 182;
      v119 = 1;
      EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &EventDescriptor, 0LL, 0LL, 0x11u, &UserData);
    }
    *(_DWORD *)&v78[12] = 40;
    v5 = MonitorFromWindow(hWnd, 2u);
    GetMonitorInfoW(v5, (LPMONITORINFO)&v78[12]);
    if ( !v38
      && (WindowInfo.rcWindow.right == WindowInfo.rcClient.left && WindowInfo.rcWindow.bottom == WindowInfo.rcClient.top
       || WindowInfo.rcClient.left < 0
       || WindowInfo.rcClient.top < 0
       || WindowInfo.rcWindow.bottom > (int)v79
       || WindowInfo.rcWindow.right > *(int *)&v78[40]
       || !IsWindowVisible(hWnd)) )
    {
      if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
      {
        v56 = InFocus;
        v90 = &v56;
        v91 = 4LL;
        v64 = hWnd;
        v92 = &v64;
        v93 = 8LL;
        *(_DWORD *)&v68.Id = ((unsigned int)&TlgEvent_5._TlgChannel - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
        *(_DWORD *)&v68.Level = *(unsigned __int16 *)&TlgEvent_5._TlgLevel;
        v68.Keyword = 0LL;
        v86.Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
        v86.Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
        v86.Reserved = 2;
        v87 = &TlgEvent_5._TlgEvtMetaSize;
        v88 = 28;
        v89 = 1;
        EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &v68, 0LL, 0LL, 4u, &v86);
      }
      goto $Exit_5;
    }
    ModernAppWindow = (HWND)GetModernAppWindow(hWnd);
    if ( ModernAppWindow )
    {
      GetWindowThreadProcessId(ModernAppWindow, dwProcessId);
      CBamThrottleSettings::AddProcess((CBamThrottleSettings *)lParam, dwProcessId[0], v39, v38);
      if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
      {
        v57 = InFocus;
        v98 = &v57;
        v99 = 4LL;
        v58 = dwProcessId[0];
        v100 = &v58;
        v101 = 4LL;
        *(_DWORD *)&v69.Id = ((unsigned int)&TlgEvent_6._TlgChannel - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
        *(_DWORD *)&v69.Level = *(unsigned __int16 *)&TlgEvent_6._TlgLevel;
        v69.Keyword = 0LL;
        v94.Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
        v94.Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
        v94.Reserved = 2;
        v95 = &TlgEvent_6._TlgEvtMetaSize;
        v96 = 37;
        v97 = 1;
        EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &v69, 0LL, 0LL, 4u, &v94);
      }
    }
    v9 = v38;
    v42 = v38;
    v41 = v39;
    v10 = (unsigned int)InFocus;
    v40 = InFocus;
    v11 = lParam[25];
    if ( v11
      && (v12 = (0xC4CEB9FE1A85EC53uLL
               * ((0xFF51AFD7ED558CCDuLL * (unsigned int)InFocus) ^ ((0xFF51AFD7ED558CCDuLL * (unsigned int)InFocus) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (unsigned int)InFocus) ^ ((0xFF51AFD7ED558CCDuLL * (unsigned int)InFocus) >> 33))) >> 33),
          v13 = *((_BYTE *)lParam + 216),
          (v14 = *(_QWORD **)(v11 + 16 * (v12 & ((8LL << v13) - 1)))) != 0LL)
      && (v15 = **(_QWORD ***)(v11 + 16 * (v12 & ((8LL << v13) - 1)) + 8), v14 != v15) )
    {
      while ( 1 )
      {
        v16 = v14[2];
        if ( v16 >= v12 )
        {
          if ( v16 > v12 )
            goto LABEL_63;
          if ( InFocus == *((_DWORD *)v14 + 6) )
            break;
        }
        v14 = (_QWORD *)*v14;
        if ( v14 == v15 )
          goto LABEL_63;
      }
    }
    else
    {
LABEL_63:
      v14 = lParam + 23;
    }
    if ( v14 != lParam + 23 )
    {
      v17 = (CBamThrottleSettings *)v14[4];
      if ( !*((_DWORD *)lParam + 66) )
      {
        if ( v38 )
          goto LABEL_33;
        *(_DWORD *)&v17->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::gap8 = 1;
        v9 = v42;
      }
      if ( !v9 )
      {
LABEL_34:
        if ( v41 )
          *(_DWORD *)(&v17->Microsoft::WRL::Details::ImplementsBase + 3) = 1;
        goto LABEL_36;
      }
LABEL_33:
      HIDWORD(v17->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable) = 1;
      goto LABEL_34;
    }
    v17 = (CBamThrottleSettings *)operator new(0x10uLL, &std::nothrow);
    if ( v17 )
    {
      v19 = !*((_DWORD *)lParam + 66) && !v42;
      v20 = v41;
      HIDWORD(v17->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable) = v42;
      *(_DWORD *)&v17->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::gap8 = v19;
      *(_DWORD *)(&v17->Microsoft::WRL::Details::ImplementsBase + 3) = v20;
    }
    else
    {
      v17 = 0LL;
    }
    if ( !v17 )
    {
      AppProcessId = -2147024882;
      goto LABEL_37;
    }
    v21 = (0xC4CEB9FE1A85EC53uLL
         * ((0xFF51AFD7ED558CCDuLL * (v10 ^ (v10 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v10 ^ (v10 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (v10 ^ (v10 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v10 ^ (v10 >> 33))) >> 33))) >> 33);
    spThis.ptr_ = (CBamThrottleSettings *)v21;
    v22 = 0LL;
    v46 = 0LL;
    v23 = *((_BYTE *)lParam + 216);
    v24 = 8LL << v23;
    v25 = lParam[25];
    if ( v25 )
    {
      if ( *(_QWORD *)(v25 + 16 * (v21 & ((8LL << v23) - 1))) )
      {
        v22 = *(Microsoft::WRL::ComPtr<CBamThrottleSettings> **)(v25 + 16 * (v21 & ((8LL << v23) - 1)));
        v46 = v22;
        v33 = **(Microsoft::WRL::ComPtr<CBamThrottleSettings> ***)(v25 + 16 * (v21 & ((8LL << v23) - 1)) + 8);
        if ( v22 != v33 )
        {
          while ( 1 )
          {
            ptr = (unsigned __int64)v22[2].ptr_;
            if ( ptr >= v21 )
            {
              if ( ptr > v21 )
                goto LABEL_52;
              if ( (_DWORD)v10 == LODWORD(v22[3].ptr_) )
                break;
            }
            v22 = (Microsoft::WRL::ComPtr<CBamThrottleSettings> *)v22->ptr_;
            v46 = v22;
            if ( v22 == v33 )
              goto LABEL_52;
          }
LABEL_59:
          v76 = v22;
          if ( v22 )
          {
            v32 = 0;
            goto LABEL_61;
          }
LABEL_105:
          v32 = 1;
          LODWORD(v10) = v40;
LABEL_61:
          if ( v32 )
          {
            AppProcessId = -2147024882;
            goto LABEL_37;
          }
LABEL_36:
          AppProcessId = 0;
LABEL_37:
          if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
          {
            v59 = v10;
            v106 = &v59;
            v107 = 4LL;
            v108 = &v41;
            v109 = 4LL;
            v110 = &v42;
            v111 = 4LL;
            if ( v17 )
              v18 = *(_DWORD *)&v17->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::gap8;
            else
              v18 = 0;
            v60 = v18;
            v112 = &v60;
            v113 = 4LL;
            p_AppProcessId = &AppProcessId;
            v115 = 4LL;
            *(_DWORD *)&v70.Id = ((unsigned int)&TlgEvent_4._TlgChannel - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
            *(_DWORD *)&v70.Level = *(unsigned __int16 *)&TlgEvent_4._TlgLevel;
            v70.Keyword = 0LL;
            v102.Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
            v102.Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
            v102.Reserved = 2;
            v103 = &TlgEvent_4._TlgEvtMetaSize;
            v104 = 58;
            v105 = 1;
            EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &v70, 0LL, 0LL, 7u, &v102);
          }
          if ( (WindowInfo.dwWindowStatus & 0x1000000) != 0
            && WindowInfo.rcWindow.right <= *(int *)&v78[32]
            && WindowInfo.rcWindow.bottom <= *(int *)&v78[36]
            && WindowInfo.rcClient.left >= *(int *)&v78[40]
            && WindowInfo.rcClient.top >= (int)v79 )
          {
            *((_DWORD *)lParam + 66) = 1;
            if ( !lParam[34] )
              lParam[34] = hWnd;
            if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
            {
              v61 = InFocus;
              v84 = &v61;
              v85 = 4LL;
              *(_DWORD *)&v71.Id = ((unsigned int)&TlgEvent_3._TlgChannel - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
              *(_DWORD *)&v71.Level = *(unsigned __int16 *)&TlgEvent_3._TlgLevel;
              v71.Keyword = 0LL;
              v80.Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
              v80.Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
              v80.Reserved = 2;
              v81 = &TlgEvent_3._TlgEvtMetaSize;
              v82 = 22;
              v83 = 1;
              EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &v71, 0LL, 0LL, 3u, &v80);
            }
            if ( !*((_DWORD *)lParam + 76) )
              v4 = 0;
          }
          goto $Exit_5;
        }
      }
    }
    else
    {
      if ( v24 > 0xFFFFFFFFFFFFFFFLL )
      {
        v35 = 0LL;
      }
      else
      {
        v35 = operator new(16 * v24, &utl::nothrow);
        v22 = v46;
      }
      lParam[25] = v35;
      if ( !v35 )
        goto LABEL_59;
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InitBuckets((utl::_HashTable<unsigned long,utl::pair<unsigned long const ,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> >,0> *)(lParam + 23));
    }
LABEL_52:
    v26 = (Microsoft::WRL::ComPtr<CBamThrottleSettings> *)operator new(0x28uLL, &utl::nothrow);
    v10 = (unsigned __int64)v26;
    if ( !v26 )
      goto LABEL_105;
    LODWORD(v26[3].ptr_) = v40;
    v26[4].ptr_ = v17;
    v27 = spThis.ptr_;
    *(Microsoft::WRL::ComPtr<CBamThrottleSettings> *)(v10 + 16) = spThis;
    v28 = lParam[25] + 16 * ((unsigned __int64)v27 & ((8LL << *((_BYTE *)lParam + 216)) - 1));
    v29 = v46;
    if ( v46 )
    {
      if ( *(Microsoft::WRL::ComPtr<CBamThrottleSettings> **)v28 == v46 )
      {
        *(_QWORD *)v28 = v10;
        goto LABEL_56;
      }
      if ( **(Microsoft::WRL::ComPtr<CBamThrottleSettings> ***)(v28 + 8) != v46 )
        goto LABEL_56;
    }
    else
    {
      *(_QWORD *)v28 = v10;
      v29 = (Microsoft::WRL::ComPtr<CBamThrottleSettings> *)(lParam + 23);
    }
    *(_QWORD *)(v28 + 8) = v10;
LABEL_56:
    v30 = v29[1].ptr_;
    *(_QWORD *)(v10 + 8) = v30;
    *(_QWORD *)v10 = v29;
    v30->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable = (CBamThrottleSettings_vtbl *)v10;
    v29[1].ptr_ = (CBamThrottleSettings *)v10;
    ++lParam[26];
    v31 = *((_BYTE *)lParam + 216);
    if ( (unsigned __int64)*((unsigned __int8 *)lParam + 217) < lParam[26] >> v31 )
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
        (utl::_HashTable<unsigned long,utl::pair<unsigned long const ,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> >,0> *)(lParam + 23),
        v31 + 1);
    v22 = (Microsoft::WRL::ComPtr<CBamThrottleSettings> *)v10;
    LODWORD(v10) = v40;
    goto LABEL_59;
  }
  if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
  {
    v47 = InFocus;
    *(_QWORD *)&_TlgData[2].Size = &v47;
    _TlgData[3].Ptr = 4LL;
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v44 = LastError;
    *(_QWORD *)&_TlgData[3].Size = &v44;
    v150 = 4LL;
    TlgWrite(
      &TlgBampShellTraceLoggingHandleProv,
      &TlgEvent_7._TlgChannel,
      0LL,
      0LL,
      4u,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
$Exit_5:
  v66 = 0LL;
  DecrementObjectCount = *(void (**)(void))(*lParam + 16LL);
  if ( (char *)DecrementObjectCount != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Release )
  {
LABEL_110:
    DecrementObjectCount();
    return v4;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)lParam + 41, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(_QWORD *, __int64))(lParam[5] + 64LL))(lParam + 5, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      DecrementObjectCount = (void (*)(void))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
      goto LABEL_110;
    }
  }
  return v4;
}
