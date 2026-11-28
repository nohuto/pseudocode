/*
 * XREFs of ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x1800322A0
 * Callers:
 *     ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z @ 0x180031B60 (-OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z.c)
 *     ?s_WindowsSync@CBamThrottleSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180033910 (-s_WindowsSync@CBamThrottleSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     ?DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18015B940 (-DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x18001DD10 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180079EEC (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x18007BC6C (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAAXXZ @ 0x18007BD94 (-_InitBuckets@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@.c)
 *     ?FillStateInfo@CBamThrottleSettings@@AEAAXPEAU_BAM_PROCESS_WINDOW_STATE_INFO@@KW4_BAM_PROCESS_WINDOW_STATE@@@Z @ 0x18007F87C (-FillStateInfo@CBamThrottleSettings@@AEAAXPEAU_BAM_PROCESS_WINDOW_STATE_INFO@@KW4_BAM_PROCESS_WI.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800B6F51 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800B6F99 (AcquireSRWLockShared_0.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800B8328 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x1800B855B (memmove_0.c)
 *     memset_0 @ 0x1800B8681 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x18011114C (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall CBamThrottleSettings::WindowsSyncAndReport(LPARAM lParam, int a2, int a3)
{
  int v4; // esi
  unsigned int *InputBuffer; // r12
  __int64 v7; // rdi
  int v8; // r14d
  __int64 v9; // rcx
  int v10; // ebx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  int v14; // edi
  __int64 v15; // rbx
  void *v16; // rsi
  __int64 v17; // rcx
  void **v18; // r8
  void **v19; // r9
  ULONG v20; // r13d
  unsigned int *v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // r14
  __int64 *v24; // rbx
  unsigned __int64 v25; // r12
  _DWORD *v26; // r13
  int v27; // edi
  char *v28; // rsi
  HANDLE v29; // rax
  signed int LastError; // eax
  __int64 v31; // r8
  unsigned __int64 v32; // r9
  LPARAM *v33; // rax
  LPARAM *v34; // r8
  unsigned __int64 v35; // r14
  void **v36; // rsi
  unsigned __int64 v37; // r8
  char *v38; // rcx
  void ***v39; // rax
  void ***v40; // rdi
  void ****v41; // rdx
  void **v42; // rax
  char v43; // al
  __int64 *v44; // rdi
  __int64 v45; // rsi
  __int64 *v46; // rcx
  _QWORD *v47; // rax
  __int64 **v48; // r8
  __int64 *v49; // rax
  __int64 *v50; // rax
  void **v51; // rcx
  __int64 *v52; // rbx
  char *v53; // r12
  RTL_SRWLOCK *v54; // rsi
  _QWORD *v55; // rbx
  __int64 v56; // rcx
  LPUNKNOWN v57; // rcx
  unsigned __int64 v58; // rcx
  int v59; // r14d
  unsigned __int64 v60; // rsi
  unsigned __int64 v61; // r14
  char *v62; // r12
  unsigned __int64 v63; // r13
  __int64 *v64; // rsi
  __int64 *v65; // r12
  __int64 v66; // rdx
  __int64 *v67; // rax
  __int64 v68; // rcx
  void **v69; // rsi
  char v70; // bl
  void **v71; // rax
  _DWORD *v72; // r12
  __int64 v73; // r14
  __int64 v74; // r13
  int v75; // eax
  BOOL v76; // ecx
  bool v77; // bl
  _DWORD *v78; // rbx
  _DWORD *v79; // rax
  _DWORD *v80; // rdi
  __int64 v81; // rcx
  _QWORD *v82; // rcx
  void ***v83; // rcx
  __int128 v84; // xmm1
  void *v85; // rcx
  __int64 v86; // rcx
  NTSTATUS v87; // eax
  HANDLE v88; // rcx
  unsigned int j; // ebx
  void *v90; // rcx
  _QWORD *v91; // rdx
  __int64 v92; // rax
  void **v93; // rbx
  void ***v94; // r11
  __int64 *v95; // rax
  __int64 v96; // rax
  _QWORD *v97; // rdx
  void *v98; // rax
  int v99; // r14d
  __int64 *i; // rax
  int UserDataCount; // [rsp+28h] [rbp-E0h]
  bool v102; // [rsp+58h] [rbp-B0h]
  char v103; // [rsp+59h] [rbp-AFh]
  unsigned int v104; // [rsp+5Ch] [rbp-ACh]
  int v105; // [rsp+60h] [rbp-A8h]
  unsigned int v106; // [rsp+64h] [rbp-A4h]
  unsigned int v107; // [rsp+68h] [rbp-A0h]
  void *v108[2]; // [rsp+70h] [rbp-98h] BYREF
  void *v109; // [rsp+80h] [rbp-88h]
  __int64 v110; // [rsp+88h] [rbp-80h]
  __int16 v111; // [rsp+90h] [rbp-78h]
  __int64 v112; // [rsp+98h] [rbp-70h] BYREF
  char v113; // [rsp+A0h] [rbp-68h]
  char v114; // [rsp+A1h] [rbp-67h]
  char v115; // [rsp+A2h] [rbp-66h]
  char v116; // [rsp+A3h] [rbp-65h]
  int v117; // [rsp+A4h] [rbp-64h]
  int v118; // [rsp+A8h] [rbp-60h]
  unsigned int v119; // [rsp+ACh] [rbp-5Ch] BYREF
  ULONG InputBufferLength; // [rsp+B0h] [rbp-58h]
  PVOID v121; // [rsp+B8h] [rbp-50h]
  LPUNKNOWN ppunkMarshal; // [rsp+C0h] [rbp-48h] BYREF
  HANDLE FileHandle; // [rsp+C8h] [rbp-40h] BYREF
  HANDLE Handle; // [rsp+D0h] [rbp-38h]
  int v125; // [rsp+D8h] [rbp-30h] BYREF
  int v126; // [rsp+DCh] [rbp-2Ch] BYREF
  _DWORD v127[2]; // [rsp+E0h] [rbp-28h] BYREF
  signed int v128; // [rsp+E8h] [rbp-20h] BYREF
  int v129; // [rsp+ECh] [rbp-1Ch] BYREF
  int v130; // [rsp+F0h] [rbp-18h] BYREF
  int v131; // [rsp+F4h] [rbp-14h] BYREF
  unsigned int v132; // [rsp+F8h] [rbp-10h]
  LPMALLOC ppMalloc; // [rsp+100h] [rbp-8h] BYREF
  _QWORD *v134; // [rsp+108h] [rbp+0h] BYREF
  int v135; // [rsp+110h] [rbp+8h]
  char v136; // [rsp+114h] [rbp+Ch]
  _DWORD *v137; // [rsp+118h] [rbp+10h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+120h] [rbp+18h] BYREF
  EVENT_DESCRIPTOR v139; // [rsp+130h] [rbp+28h] BYREF
  EVENT_DESCRIPTOR v140; // [rsp+140h] [rbp+38h] BYREF
  EVENT_DESCRIPTOR v141; // [rsp+150h] [rbp+48h] BYREF
  _QWORD v142[2]; // [rsp+160h] [rbp+58h] BYREF
  bool v143; // [rsp+170h] [rbp+68h]
  int v144; // [rsp+178h] [rbp+70h]
  void **v145; // [rsp+180h] [rbp+78h]
  __int64 v146; // [rsp+190h] [rbp+88h]
  void *v147; // [rsp+198h] [rbp+90h]
  __int64 v148; // [rsp+1A0h] [rbp+98h]
  __int64 v149; // [rsp+1A8h] [rbp+A0h]
  LPARAM v150; // [rsp+1B0h] [rbp+A8h]
  __int64 v151; // [rsp+1B8h] [rbp+B0h]
  __int64 *v152; // [rsp+1C0h] [rbp+B8h]
  _UNICODE_STRING DestinationString; // [rsp+1C8h] [rbp+C0h] BYREF
  LPARAM v154; // [rsp+1D8h] [rbp+D0h]
  __int64 v155; // [rsp+1E0h] [rbp+D8h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v157; // [rsp+218h] [rbp+110h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+228h] [rbp+120h] BYREF
  _IO_STATUS_BLOCK v159; // [rsp+238h] [rbp+130h] BYREF
  void *UserData; // [rsp+248h] [rbp+140h] BYREF
  int v161; // [rsp+250h] [rbp+148h]
  int v162; // [rsp+254h] [rbp+14Ch]
  void *v163; // [rsp+258h] [rbp+150h]
  int v164; // [rsp+260h] [rbp+158h]
  int v165; // [rsp+264h] [rbp+15Ch]
  int *v166; // [rsp+268h] [rbp+160h]
  __int64 v167; // [rsp+270h] [rbp+168h]
  void *v168; // [rsp+278h] [rbp+170h] BYREF
  int v169; // [rsp+280h] [rbp+178h]
  int v170; // [rsp+284h] [rbp+17Ch]
  void *v171; // [rsp+288h] [rbp+180h]
  int v172; // [rsp+290h] [rbp+188h]
  int v173; // [rsp+294h] [rbp+18Ch]
  int *v174; // [rsp+298h] [rbp+190h]
  __int64 v175; // [rsp+2A0h] [rbp+198h]
  void *v176; // [rsp+2A8h] [rbp+1A0h] BYREF
  int v177; // [rsp+2B0h] [rbp+1A8h]
  int v178; // [rsp+2B4h] [rbp+1ACh]
  void *v179; // [rsp+2B8h] [rbp+1B0h]
  int v180; // [rsp+2C0h] [rbp+1B8h]
  int v181; // [rsp+2C4h] [rbp+1BCh]
  _DWORD *v182; // [rsp+2C8h] [rbp+1C0h]
  __int64 v183; // [rsp+2D0h] [rbp+1C8h]
  int *v184; // [rsp+2D8h] [rbp+1D0h]
  __int64 v185; // [rsp+2E0h] [rbp+1D8h]
  void *v186; // [rsp+2E8h] [rbp+1E0h] BYREF
  int v187; // [rsp+2F0h] [rbp+1E8h]
  int v188; // [rsp+2F4h] [rbp+1ECh]
  void *v189; // [rsp+2F8h] [rbp+1F0h]
  int v190; // [rsp+300h] [rbp+1F8h]
  int v191; // [rsp+304h] [rbp+1FCh]
  int *v192; // [rsp+308h] [rbp+200h]
  __int64 v193; // [rsp+310h] [rbp+208h]
  int *v194; // [rsp+318h] [rbp+210h]
  __int64 v195; // [rsp+320h] [rbp+218h]
  signed int *v196; // [rsp+328h] [rbp+220h]
  __int64 v197; // [rsp+330h] [rbp+228h]
  wil::details::in1diag3 *retaddr; // [rsp+370h] [rbp+268h]

  v149 = -2LL;
  v4 = a2;
  v117 = a2;
  v108[0] = v108;
  v108[1] = v108;
  v109 = 0LL;
  v110 = 0LL;
  v111 = 2048;
  InputBuffer = 0LL;
  Handle = 0LL;
  LODWORD(v7) = 0;
  if ( (unsigned int)dword_180595868 > 5 )
  {
    v125 = a2;
    v166 = &v125;
    v167 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0LL;
    UserData = off_180595870;
    v161 = *(unsigned __int16 *)off_180595870;
    v162 = 2;
    v163 = &unk_1804C277A;
    v164 = 41;
    v165 = 1;
    InputBufferLength = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  v8 = 1;
  if ( !a3 )
    AcquireSRWLockExclusive((PSRWLOCK)(lParam + 176));
  v9 = *(_QWORD *)(lParam + 312);
  if ( v9 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 32LL))(v9, &v119);
    v118 = v10;
    if ( v10 >= 0 )
    {
      v10 = 0;
      v118 = 0;
    }
  }
  else
  {
    v10 = -2147467262;
    v118 = -2147467262;
  }
  v107 = v119;
  if ( (unsigned int)dword_180595868 > 5 )
  {
    v126 = v10;
    v127[0] = v119;
    v184 = &v126;
    v185 = 4LL;
    v182 = v127;
    v183 = 4LL;
    *(_DWORD *)&v139.Id = 184549376;
    *(_DWORD *)&v139.Level = 5;
    v139.Keyword = 0LL;
    v176 = off_180595870;
    v177 = *(unsigned __int16 *)off_180595870;
    v178 = 2;
    v179 = &unk_1804C27AF;
    v180 = 42;
    v181 = 1;
    InputBufferLength = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &v139, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v176);
  }
  if ( v10 < 0 )
    goto LABEL_151;
  *(_QWORD *)(lParam + 304) = GetForegroundWindow();
  *(_DWORD *)(lParam + 288) = 0;
  *(_QWORD *)(lParam + 296) = 0LL;
  *(_DWORD *)(lParam + 328) = v4;
  EnumWindows((WNDENUMPROC)CBamThrottleSettings::s_EnumWindowsProc, lParam);
  v11 = *(_QWORD *)(lParam + 208);
  v12 = ((v11 + 7) >> 3) * HIBYTE(v111);
  if ( HIBYTE(v111) == 8LL )
    v13 = v12 >> 3;
  else
    v13 = v12 / HIBYTE(v111);
  if ( 8 * v13 < v11 )
  {
LABEL_215:
    v10 = -2147024882;
    v8 = 1;
    goto LABEL_151;
  }
  if ( v12 > 8 )
  {
    _BitScanReverse64((unsigned __int64 *)&v7, v12 - 1);
    v127[1] = v14;
    LOBYTE(v7) = v14 - 2;
  }
  if ( !v109 || (unsigned __int8)v7 > (unsigned __int8)v111 )
  {
    if ( (unsigned __int8)v7 > 0x38u
      || (v15 = 8LL << v7, (unsigned __int64)(8LL << v7) > 0xFFFFFFFFFFFFFFFLL)
      || (v16 = operator new(16 * v15, (const struct std::nothrow_t *)&std::nothrow)) == 0LL )
    {
      LODWORD(v7) = 0;
      goto LABEL_215;
    }
    if ( v109 )
      operator delete(v109, (const struct std::nothrow_t *)&std::nothrow);
    v109 = v16;
    LOBYTE(v111) = v7;
    if ( v15 )
    {
      v17 = 0LL;
      do
      {
        *(_QWORD *)((char *)v109 + v17) = 0LL;
        *(_QWORD *)((char *)v109 + v17 + 8) = 0LL;
        v17 += 16LL;
        --v15;
      }
      while ( v15 );
      LOBYTE(v7) = v111;
    }
    v18 = (void **)v108[0];
    while ( 1 )
    {
      v19 = v18;
      if ( v18 == v108 )
        break;
      v93 = v18;
      v18 = (void **)*v18;
      v94 = (void ***)((char *)v109 + 16 * (((8LL << v7) - 1) & (unsigned __int64)v93[2]));
      v95 = (__int64 *)v94[1];
      if ( v95 )
      {
        v96 = *v95;
        if ( (void **)v96 != v93 )
        {
          v97 = v18[1];
          *(_QWORD *)v93[1] = v18;
          v18[1] = v93[1];
          v93[1] = *(void **)(v96 + 8);
          **(_QWORD **)(v96 + 8) = v93;
          *v97 = v96;
          *(_QWORD *)(v96 + 8) = v97;
        }
      }
      else
      {
        *v94 = v93;
      }
      v94[1] = v19;
    }
    v11 = *(_QWORD *)(lParam + 208);
    v4 = v117;
  }
  v20 = 16 * (v11 + *(_QWORD *)(lParam + 272)) + 8;
  InputBufferLength = v20;
  v21 = (unsigned int *)malloc(v20);
  InputBuffer = v21;
  v121 = v21;
  if ( !v21 )
  {
    LODWORD(v7) = 0;
    goto LABEL_215;
  }
  memset_0(v21, 0, v20);
  v22 = 0LL;
  v104 = 0;
  v105 = v4;
  v23 = (_QWORD *)(lParam + 184);
  v24 = *(__int64 **)(lParam + 184);
  while ( (_QWORD *)*v23 != v23 )
  {
    v25 = *((unsigned int *)v24 + 6);
    v144 = *((_DWORD *)v24 + 6);
    v26 = (_DWORD *)v24[4];
    if ( v26[3] )
    {
      v27 = 4;
    }
    else if ( v26[2] )
    {
      v27 = 3;
    }
    else if ( v26[1] )
    {
      v27 = 1;
    }
    else if ( v107 > 1 )
    {
      v27 = 3;
    }
    else
    {
      v27 = 2;
    }
    v28 = (char *)v121 + 16 * (unsigned int)v22;
    v29 = OpenProcess(0x2000u, 0, v25);
    if ( v29 )
    {
      *((_QWORD *)v28 + 1) = v29;
      LastError = 0;
    }
    else
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      *((_DWORD *)v28 + 2) = v25;
      v27 = 5;
    }
    *((_DWORD *)v28 + 4) = v27;
    if ( (unsigned int)dword_180595868 > 5 )
    {
      v128 = LastError;
      v129 = v27;
      v130 = v25;
      v196 = &v128;
      v197 = 4LL;
      v194 = &v129;
      v195 = 4LL;
      v192 = &v130;
      v193 = 4LL;
      *(_DWORD *)&v140.Id = 184549376;
      *(_DWORD *)&v140.Level = 5;
      v140.Keyword = 0LL;
      v186 = off_180595870;
      v187 = *(unsigned __int16 *)off_180595870;
      v188 = 2;
      v189 = &unk_1804C2716;
      v190 = 43;
      v191 = 1;
      v132 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &v140, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&v186);
    }
    ++v104;
    if ( !v117 )
      goto LABEL_61;
    v31 = *(_QWORD *)(lParam + 264);
    if ( v31
      && (v32 = (0xC4CEB9FE1A85EC53uLL
               * ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) >> 33))) >> 33),
          (v33 = *(LPARAM **)(v31 + 16 * (v32 & ((8LL << *(_BYTE *)(lParam + 280)) - 1)))) != 0LL)
      && (v34 = **(LPARAM ***)(v31 + 16 * (v32 & ((8LL << *(_BYTE *)(lParam + 280)) - 1)) + 8), v33 != v34) )
    {
      while ( 1 )
      {
        if ( v33[2] >= v32 )
        {
          if ( v33[2] > v32 )
            goto LABEL_71;
          if ( (_DWORD)v25 == *((_DWORD *)v33 + 6) )
            break;
        }
        v33 = (LPARAM *)*v33;
        if ( v33 == v34 )
          goto LABEL_71;
      }
    }
    else
    {
LABEL_71:
      v33 = (LPARAM *)(lParam + 248);
    }
    v150 = lParam + 248;
    if ( v33 != (LPARAM *)(lParam + 248) )
      *((_BYTE *)v33 + 28) = 1;
    v113 = 0;
    v135 = v25;
    v136 = 0;
    v114 = 0;
    v151 = 0LL;
    v145 = 0LL;
    v35 = (0xC4CEB9FE1A85EC53uLL
         * ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) >> 33))) >> 33);
    v36 = 0LL;
    v37 = 8LL << v111;
    if ( v109 )
    {
      v38 = (char *)v109 + 16 * (v35 & ((8LL << v111) - 1));
      if ( *(_QWORD *)v38 )
      {
        v36 = *(void ***)v38;
        v51 = (void **)**((_QWORD **)v38 + 1);
        if ( v36 != v51 )
        {
          while ( 1 )
          {
            if ( (unsigned __int64)v36[2] >= v35 )
            {
              if ( (unsigned __int64)v36[2] > v35 )
                goto LABEL_51;
              if ( (_DWORD)v25 == *((_DWORD *)v36 + 6) )
                break;
            }
            v36 = (void **)*v36;
            if ( v36 == v51 )
              goto LABEL_51;
          }
LABEL_196:
          v145 = v36;
          goto LABEL_58;
        }
      }
    }
    else
    {
      if ( v37 > 0xFFFFFFFFFFFFFFFLL )
        v98 = 0LL;
      else
        v98 = operator new(16 * v37, (const struct std::nothrow_t *)&std::nothrow);
      v109 = v98;
      if ( !v98 )
        goto LABEL_196;
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InitBuckets(v108);
    }
LABEL_51:
    v39 = (void ***)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v40 = v39;
    if ( !v39 )
      goto LABEL_197;
    *((_DWORD *)v39 + 6) = v25;
    *((_BYTE *)v39 + 28) = 0;
    v39[2] = (void **)v35;
    v41 = (void ****)((char *)v109 + 16 * (v35 & ((8LL << v111) - 1)));
    if ( v36 )
    {
      if ( *v41 == (void ***)v36 )
      {
        *v41 = v39;
        goto LABEL_55;
      }
      if ( *v41[1] != v36 )
        goto LABEL_55;
    }
    else
    {
      *v41 = v39;
      v36 = v108;
    }
    v41[1] = v39;
LABEL_55:
    v42 = (void **)v36[1];
    v40[1] = v42;
    *v40 = v36;
    *v42 = v40;
    v36[1] = v40;
    if ( HIBYTE(v111) < (unsigned __int64)++v110 >> v111 )
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
        v108,
        (unsigned int)(unsigned __int8)v111 + 1);
    v36 = (void **)v40;
    v145 = (void **)v40;
LABEL_58:
    if ( v36 )
    {
      v43 = 0;
      goto LABEL_60;
    }
LABEL_197:
    v43 = 1;
LABEL_60:
    if ( v43 )
    {
      LODWORD(v7) = v105;
      InputBuffer = (unsigned int *)v121;
      goto LABEL_215;
    }
LABEL_61:
    v44 = (__int64 *)*v24;
    v45 = (8LL << *(_BYTE *)(lParam + 216)) - 1;
    while ( v24 != v44 )
    {
      v46 = v24;
      v24 = (__int64 *)*v24;
      v47 = (_QWORD *)v46[1];
      *v47 = v24;
      v24[1] = (__int64)v47;
      v48 = (__int64 **)(16 * (v45 & v46[2]) + *(_QWORD *)(lParam + 200));
      v49 = v48[1];
      if ( *v48 == v46 )
      {
        if ( v49 == v46 )
        {
          v48[1] = 0LL;
          v50 = 0LL;
        }
        else
        {
          v50 = (__int64 *)*v46;
        }
        *v48 = v50;
      }
      else if ( v49 == v46 )
      {
        v48[1] = (__int64 *)v46[1];
      }
      operator delete(v46, (const struct std::nothrow_t *)&std::nothrow);
      --*(_QWORD *)(lParam + 208);
    }
    v23 = (_QWORD *)(lParam + 184);
    v24 = *(__int64 **)(lParam + 184);
    v152 = v24;
    operator delete(v26);
    v22 = v104;
  }
  if ( !v117 )
  {
    LODWORD(v7) = 0;
    goto LABEL_146;
  }
  v52 = *(__int64 **)(lParam + 248);
  v154 = lParam + 248;
  v53 = (char *)v121;
  while ( v52 != (__int64 *)(lParam + 248) )
  {
    if ( !*((_BYTE *)v52 + 28) )
    {
      CBamThrottleSettings::FillStateInfo(v22, &v53[16 * (unsigned int)v22 + 8], *((unsigned int *)v52 + 6), 0LL);
      v22 = ++v104;
    }
    v52 = (__int64 *)*v52;
  }
  LODWORD(v7) = 0;
  v112 = 0LL;
  v54 = (RTL_SRWLOCK *)(lParam + 352);
  AcquireSRWLockShared_0((PSRWLOCK)(lParam + 352));
  v112 = 0LL;
  v55 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v55 )
    goto LABEL_117;
  *v55 = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v55[3] = 0LL;
  ppunkMarshal = 0LL;
  if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
  {
    v56 = v55[3];
    if ( v56 )
    {
      v55[3] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
    }
    ((void (__fastcall *)(LPUNKNOWN, GUID *, _QWORD *))ppunkMarshal->QueryInterface)(
      ppunkMarshal,
      &GUID_00000003_0000_0000_c000_000000000046,
      v55 + 3);
  }
  v57 = ppunkMarshal;
  if ( ppunkMarshal )
  {
    ppunkMarshal = 0LL;
    ((void (__fastcall *)(LPUNKNOWN))v57->Release)(v57);
  }
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)(v55 + 4));
  *((_DWORD *)v55 + 11) = 1;
  *v55 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v55[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *v55 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v55[4] = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v55[6] = 0LL;
  v55[7] = 0LL;
  v55[8] = 0LL;
  v55[9] = 0LL;
  v134 = v55;
  v58 = *(_QWORD *)(lParam + 368);
  if ( !v58 )
  {
LABEL_116:
    (*(void (__fastcall **)(_QWORD *, GUID *, __int64 *))*v55)(v55, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v112);
    LODWORD(v7) = 0;
    v134 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v55 + 16LL))(v55);
    goto LABEL_117;
  }
  v59 = -2147024774;
  if ( v58 > 0xFFFFFFFE )
  {
LABEL_204:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (unsigned int)"shell\\lib\\gitreglist.cpp",
      (const char *)(unsigned int)v59,
      UserDataCount);
    goto LABEL_205;
  }
  v155 = (0 * (unsigned __int128)2uLL) >> 64;
  if ( !is_mul_ok(0LL, 2uLL) )
  {
    v59 = -2147024362;
    goto LABEL_203;
  }
  v60 = v58;
  v146 = (v58 * (unsigned __int128)8uLL) >> 64;
  v61 = 8 * v58;
  if ( !is_mul_ok(v58, 8uLL) )
  {
    v59 = -2147024362;
    goto LABEL_108;
  }
  v62 = (char *)CoTaskMemRealloc(0LL, 8 * v58);
  if ( !v62 )
  {
    v59 = -2147024882;
LABEL_203:
    v54 = (RTL_SRWLOCK *)(lParam + 352);
    goto LABEL_204;
  }
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v63 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v62);
    ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
    if ( v63 > v61 )
      memset_0(&v62[v61], 0, v63 - v61);
  }
  v59 = 0;
  v55[9] = v60;
  v55[6] = v62;
LABEL_108:
  if ( v59 < 0 )
    goto LABEL_203;
  v64 = *(__int64 **)(lParam + 360);
  v65 = &v64[*(_QWORD *)(lParam + 368)];
  if ( v64 == v65 )
  {
LABEL_115:
    v54 = (RTL_SRWLOCK *)(lParam + 352);
    goto LABEL_116;
  }
  while ( 1 )
  {
    v66 = v55[7];
    if ( v66 == v55[9] )
    {
      v99 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
              v55 + 6,
              v66 + 1);
      if ( v99 < 0 )
        break;
    }
    v67 = (__int64 *)(v55[6] + 8 * v55[7]++);
    if ( v67 )
    {
      v68 = *v64;
      *v67 = *v64;
      if ( v68 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 8LL))(v68);
    }
    if ( ++v64 == v65 )
      goto LABEL_115;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x63,
    (unsigned int)"shell\\lib\\gitreglist.cpp",
    (const char *)(unsigned int)v99,
    UserDataCount);
  v54 = (RTL_SRWLOCK *)(lParam + 352);
LABEL_205:
  Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v134);
  LODWORD(v7) = 0;
LABEL_117:
  ReleaseSRWLockShared_0(v54);
  v69 = *(void ***)(lParam + 224);
  v70 = 0;
  v103 = 0;
  v71 = v69;
  while ( v71 != *(void ***)(lParam + 232) )
  {
    v72 = *v69;
    v73 = v112;
    if ( v112 )
    {
      v74 = *(_QWORD *)v72;
      v75 = v72[3];
      v76 = !v70 && !v75;
      v77 = !v72[2] && !v76 && !v75 && v107 <= 1;
      v102 = v77;
      v142[0] = v112;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v112 + 8LL))(v112);
      v142[1] = v74;
      v143 = v77;
      v106 = *(_DWORD *)(lParam + 340);
      v78 = 0LL;
      v137 = 0LL;
      v79 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v80 = v79;
      if ( v79 )
      {
        v79[3] = 1;
        *(_QWORD *)v79 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
        *((_QWORD *)v80 + 2) = 0LL;
        if ( v80 + 4 != (_DWORD *)v142 )
        {
          *((_QWORD *)v80 + 2) = v73;
          v73 = 0LL;
          v142[0] = 0LL;
        }
        *((_QWORD *)v80 + 3) = v74;
        *((_BYTE *)v80 + 32) = v102;
        *(_QWORD *)v80 = &off_180433EE8;
        v78 = v80;
        v137 = v80;
      }
      LODWORD(v7) = 0;
      SHTaskPoolQueueTask(3LL, 2LL, v106);
      if ( v78 )
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v78 + 16LL))(v78);
      if ( v73 )
      {
        v142[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
      }
      if ( *(_QWORD *)(lParam + 296) == v74 )
      {
        v70 = 1;
        v103 = 1;
      }
      else
      {
        v70 = v103;
      }
    }
    memmove_0(v69, v69 + 1, (*(_QWORD *)(lParam + 232) - (_QWORD)(v69 + 1)) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)(lParam + 232) -= 8LL;
    v69 = *(void ***)(lParam + 224);
    v71 = v69;
    if ( v72 )
    {
      operator delete(v72);
      v71 = *(void ***)(lParam + 224);
    }
  }
  v81 = v112;
  if ( v112 )
  {
    v112 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
  }
LABEL_146:
  v82 = v108[1];
  *((_QWORD *)v108[0] + 1) = lParam + 248;
  *v82 = lParam + 248;
  v83 = *(void ****)(lParam + 256);
  *(_QWORD *)(*(_QWORD *)(lParam + 248) + 8LL) = v108;
  *v83 = v108;
  v157 = *(_OWORD *)(lParam + 248);
  v84 = v157;
  *(_OWORD *)(lParam + 248) = *(_OWORD *)v108;
  *(_OWORD *)v108 = v84;
  v147 = *(void **)(lParam + 264);
  v85 = v147;
  *(_QWORD *)(lParam + 264) = v109;
  v109 = v85;
  v148 = *(_QWORD *)(lParam + 272);
  v86 = v148;
  *(_QWORD *)(lParam + 272) = v110;
  v110 = v86;
  v115 = *(_BYTE *)(lParam + 280);
  LOBYTE(v86) = v115;
  *(_BYTE *)(lParam + 280) = v111;
  LOBYTE(v111) = v86;
  v116 = *(_BYTE *)(lParam + 281);
  LOBYTE(v86) = v116;
  *(_BYTE *)(lParam + 281) = HIBYTE(v111);
  HIBYTE(v111) = v86;
  ReleaseSRWLockExclusive((PSRWLOCK)(lParam + 176));
  v8 = 0;
  InputBuffer = (unsigned int *)v121;
  if ( v104 )
  {
    *(_DWORD *)v121 = v104;
    FileHandle = 0LL;
    RtlInitUnicodeString(&DestinationString, L"\\Device\\Bam");
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v87 = NtOpenFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
    v10 = v87 | 0x10000000;
    v88 = FileHandle;
    if ( v87 < 0 )
    {
      if ( FileHandle )
        NtClose(FileHandle);
      v88 = 0LL;
    }
    else
    {
      Handle = FileHandle;
      FileHandle = 0LL;
      v10 = 0;
    }
    if ( v10 >= 0 )
      NtDeviceIoControlFile(v88, 0LL, 0LL, 0LL, &v159, 0x220004u, InputBuffer, InputBufferLength, 0LL, 0);
  }
  else
  {
    v10 = v118;
  }
LABEL_151:
  if ( (unsigned int)dword_180595868 > 5 )
  {
    v131 = v10;
    v174 = &v131;
    v175 = 4LL;
    *(_DWORD *)&v141.Id = 184549376;
    *(_DWORD *)&v141.Level = 517;
    v141.Keyword = 0LL;
    v168 = off_180595870;
    v169 = *(unsigned __int16 *)off_180595870;
    v170 = 2;
    v171 = &unk_1804C274D;
    v172 = 33;
    v173 = 1;
    v132 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &v141, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v168);
  }
  if ( (_DWORD)v7 )
  {
    for ( i = *(__int64 **)(lParam + 248); i != (__int64 *)(lParam + 248); i = (__int64 *)*i )
      *((_BYTE *)i + 28) = 0;
  }
  if ( v8 )
    ReleaseSRWLockExclusive((PSRWLOCK)(lParam + 176));
  if ( InputBuffer )
  {
    for ( j = 0; j < *InputBuffer; ++j )
    {
      if ( InputBuffer[4 * j + 4] != 5 )
        CloseHandle(*(HANDLE *)&InputBuffer[4 * j + 2]);
    }
    free(InputBuffer);
  }
  if ( Handle )
    NtClose(Handle);
  while ( 1 )
  {
    v90 = v108[0];
    if ( v108[0] == v108 )
      break;
    v91 = (_QWORD *)*((_QWORD *)v108[0] + 1);
    v92 = *(_QWORD *)v108[0];
    *v91 = *(_QWORD *)v108[0];
    *(_QWORD *)(v92 + 8) = v91;
    operator delete(v90, (const struct std::nothrow_t *)&std::nothrow);
  }
  v110 = 0LL;
  if ( v109 )
    operator delete(v109, (const struct std::nothrow_t *)&std::nothrow);
}
