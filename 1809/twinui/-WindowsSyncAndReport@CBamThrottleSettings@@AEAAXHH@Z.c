/*
 * XREFs of ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x180036250
 * Callers:
 *     ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z @ 0x180035B00 (-OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z.c)
 *     ?s_WindowsSync@CBamThrottleSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180039FD0 (-s_WindowsSync@CBamThrottleSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     ?DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180160760 (-DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 * Callees:
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x18000C108 (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180032DC0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAAXXZ @ 0x180059B04 (-_InitBuckets@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18006CF64 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x18009CF75 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x18009CFA5 (AcquireSRWLockShared_0.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18009E7A8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x18009EA33 (memmove_0.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800B1860 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F0C68 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall CBamThrottleSettings::WindowsSyncAndReport(RTL_SRWLOCK *lParam, int a2, int a3)
{
  LPARAM v4; // r15
  unsigned int *InputBuffer; // r13
  HANDLE v6; // r14
  __int64 v7; // rdi
  int v8; // esi
  __int64 v9; // rcx
  int v10; // eax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  int v14; // edi
  __int64 v15; // rbx
  void *v16; // rsi
  __int64 v17; // rcx
  void **v18; // r8
  void **v19; // r9
  ULONG v20; // r12d
  unsigned int *v21; // rax
  unsigned int v22; // ecx
  _QWORD *v23; // r14
  _QWORD *v24; // rbx
  DWORD v25; // r12d
  _DWORD *v26; // r13
  int v27; // edi
  char *v28; // rsi
  HANDLE v29; // rax
  void **v30; // rsi
  __int64 v31; // r8
  unsigned __int64 v32; // r9
  LPARAM v33; // rax
  __int64 v34; // r8
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // r14
  unsigned __int64 v37; // r8
  char *v38; // rcx
  void ***v39; // rax
  void ***v40; // rdi
  void ****v41; // rdx
  void **v42; // rax
  char v43; // al
  _QWORD *v44; // rdi
  __int64 v45; // rsi
  __int64 *v46; // rcx
  _QWORD *v47; // rax
  __int64 **v48; // r8
  __int64 *v49; // rax
  __int64 *v50; // rax
  signed int LastError; // eax
  void **v52; // rcx
  void *v53; // rax
  LPARAM v54; // rdi
  __int64 *v55; // rbx
  _QWORD *v56; // r13
  RTL_SRWLOCK *v57; // rsi
  Microsoft::WRL::FtmBase *v58; // rax
  Microsoft::WRL::FtmBase *v59; // rbx
  unsigned __int64 v60; // r8
  int v61; // r14d
  unsigned __int64 v62; // r9
  unsigned __int64 v63; // rsi
  unsigned __int64 v64; // rax
  unsigned __int64 v65; // r14
  char *v66; // r12
  unsigned __int64 v67; // r13
  __int64 *v68; // rsi
  __int64 *v69; // r12
  __int64 *v70; // rax
  __int64 v71; // rcx
  void **v72; // rsi
  char v73; // bl
  void **v74; // rax
  _DWORD *v75; // r12
  __int64 v76; // r14
  __int64 v77; // r13
  int v78; // eax
  BOOL v79; // ecx
  bool v80; // bl
  _DWORD *v81; // rbx
  _DWORD *v82; // rax
  _DWORD *v83; // rdi
  __int64 v84; // rcx
  _QWORD *v85; // rcx
  void ***v86; // rcx
  __int128 v87; // xmm1
  void *v88; // rcx
  __int64 v89; // rcx
  NTSTATUS v90; // eax
  int v91; // ebx
  unsigned int j; // ebx
  void *v93; // rcx
  _QWORD *v94; // rdx
  __int64 v95; // rax
  int v96; // esi
  DWORD v97; // r12d
  __int64 v98; // r14
  HANDLE v99; // rax
  signed int v100; // eax
  void **v101; // rbx
  void ***v102; // r11
  void **v103; // rax
  void **v104; // rax
  void ***v105; // rdx
  void *v106; // rax
  int v107; // r14d
  __int64 *i; // rax
  bool v109; // [rsp+50h] [rbp-B0h]
  char v110; // [rsp+51h] [rbp-AFh]
  unsigned int v111; // [rsp+54h] [rbp-ACh]
  int v112; // [rsp+58h] [rbp-A8h]
  int v113; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v114; // [rsp+60h] [rbp-A0h]
  int v115; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v116; // [rsp+68h] [rbp-98h]
  void *v117[2]; // [rsp+70h] [rbp-90h] BYREF
  void *v118; // [rsp+80h] [rbp-80h]
  __int64 v119; // [rsp+88h] [rbp-78h]
  __int16 v120; // [rsp+90h] [rbp-70h]
  __int64 v121; // [rsp+98h] [rbp-68h] BYREF
  char v122; // [rsp+A0h] [rbp-60h]
  char v123; // [rsp+A1h] [rbp-5Fh]
  unsigned int v124; // [rsp+A4h] [rbp-5Ch] BYREF
  void *v125; // [rsp+A8h] [rbp-58h]
  signed int v126; // [rsp+B0h] [rbp-50h] BYREF
  signed int v127; // [rsp+B4h] [rbp-4Ch] BYREF
  PVOID v128; // [rsp+B8h] [rbp-48h]
  HANDLE FileHandle; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v130[2]; // [rsp+C8h] [rbp-38h] BYREF
  DWORD v131; // [rsp+D0h] [rbp-30h] BYREF
  int v132; // [rsp+D4h] [rbp-2Ch] BYREF
  DWORD v133; // [rsp+D8h] [rbp-28h]
  DWORD v134; // [rsp+DCh] [rbp-24h] BYREF
  int v135; // [rsp+E0h] [rbp-20h] BYREF
  ULONG InputBufferLength; // [rsp+E4h] [rbp-1Ch]
  Microsoft::WRL::FtmBase *v137; // [rsp+E8h] [rbp-18h] BYREF
  Microsoft::WRL::FtmBase *v138; // [rsp+F0h] [rbp-10h] BYREF
  LPMALLOC ppMalloc; // [rsp+F8h] [rbp-8h] BYREF
  RTL_SRWLOCK *v140; // [rsp+100h] [rbp+0h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+108h] [rbp+8h] BYREF
  EVENT_DESCRIPTOR v142; // [rsp+118h] [rbp+18h] BYREF
  EVENT_DESCRIPTOR v143; // [rsp+128h] [rbp+28h] BYREF
  EVENT_DESCRIPTOR v144; // [rsp+138h] [rbp+38h] BYREF
  LPARAM v145; // [rsp+148h] [rbp+48h]
  _QWORD v146[2]; // [rsp+150h] [rbp+50h] BYREF
  bool v147; // [rsp+160h] [rbp+60h]
  EVENT_DESCRIPTOR v148; // [rsp+168h] [rbp+68h] BYREF
  void **v149; // [rsp+178h] [rbp+78h]
  __int64 v150; // [rsp+188h] [rbp+88h]
  LPARAM v151; // [rsp+190h] [rbp+90h]
  __int64 v152; // [rsp+198h] [rbp+98h]
  _QWORD *v153; // [rsp+1A0h] [rbp+A0h]
  __int64 v154; // [rsp+1A8h] [rbp+A8h]
  __int64 v155; // [rsp+1B0h] [rbp+B0h]
  __int64 v156; // [rsp+1B8h] [rbp+B8h]
  _UNICODE_STRING DestinationString; // [rsp+1C0h] [rbp+C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1D0h] [rbp+D0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+200h] [rbp+100h] BYREF
  _IO_STATUS_BLOCK v160; // [rsp+210h] [rbp+110h] BYREF
  void *UserData; // [rsp+220h] [rbp+120h] BYREF
  int v162; // [rsp+228h] [rbp+128h]
  int v163; // [rsp+22Ch] [rbp+12Ch]
  void *v164; // [rsp+230h] [rbp+130h]
  int v165; // [rsp+238h] [rbp+138h]
  int v166; // [rsp+23Ch] [rbp+13Ch]
  int *v167; // [rsp+240h] [rbp+140h]
  __int64 v168; // [rsp+248h] [rbp+148h]
  void *v169; // [rsp+250h] [rbp+150h] BYREF
  int v170; // [rsp+258h] [rbp+158h]
  int v171; // [rsp+25Ch] [rbp+15Ch]
  void *v172; // [rsp+260h] [rbp+160h]
  int v173; // [rsp+268h] [rbp+168h]
  int v174; // [rsp+26Ch] [rbp+16Ch]
  int *v175; // [rsp+270h] [rbp+170h]
  __int64 v176; // [rsp+278h] [rbp+178h]
  void *v177; // [rsp+280h] [rbp+180h] BYREF
  int v178; // [rsp+288h] [rbp+188h]
  int v179; // [rsp+28Ch] [rbp+18Ch]
  void *v180; // [rsp+290h] [rbp+190h]
  int v181; // [rsp+298h] [rbp+198h]
  int v182; // [rsp+29Ch] [rbp+19Ch]
  _DWORD *v183; // [rsp+2A0h] [rbp+1A0h]
  __int64 v184; // [rsp+2A8h] [rbp+1A8h]
  int *v185; // [rsp+2B0h] [rbp+1B0h]
  __int64 v186; // [rsp+2B8h] [rbp+1B8h]
  void *v187; // [rsp+2C0h] [rbp+1C0h] BYREF
  int v188; // [rsp+2C8h] [rbp+1C8h]
  int v189; // [rsp+2CCh] [rbp+1CCh]
  void *v190; // [rsp+2D0h] [rbp+1D0h]
  int v191; // [rsp+2D8h] [rbp+1D8h]
  int v192; // [rsp+2DCh] [rbp+1DCh]
  DWORD *v193; // [rsp+2E0h] [rbp+1E0h]
  __int64 v194; // [rsp+2E8h] [rbp+1E8h]
  int *v195; // [rsp+2F0h] [rbp+1F0h]
  __int64 v196; // [rsp+2F8h] [rbp+1F8h]
  signed int *v197; // [rsp+300h] [rbp+200h]
  __int64 v198; // [rsp+308h] [rbp+208h]
  void *v199; // [rsp+310h] [rbp+210h] BYREF
  int v200; // [rsp+318h] [rbp+218h]
  int v201; // [rsp+31Ch] [rbp+21Ch]
  void *v202; // [rsp+320h] [rbp+220h]
  int v203; // [rsp+328h] [rbp+228h]
  int v204; // [rsp+32Ch] [rbp+22Ch]
  DWORD *v205; // [rsp+330h] [rbp+230h]
  __int64 v206; // [rsp+338h] [rbp+238h]
  int *v207; // [rsp+340h] [rbp+240h]
  __int64 v208; // [rsp+348h] [rbp+248h]
  signed int *v209; // [rsp+350h] [rbp+250h]
  __int64 v210; // [rsp+358h] [rbp+258h]
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+2A8h]
  int v212; // [rsp+3B8h] [rbp+2B8h] BYREF

  v212 = a2;
  v150 = -2LL;
  v4 = (LPARAM)lParam;
  v140 = lParam;
  v117[0] = v117;
  v117[1] = v117;
  v118 = 0LL;
  v119 = 0LL;
  v120 = 2048;
  InputBuffer = 0LL;
  v6 = 0LL;
  v125 = 0LL;
  LODWORD(v7) = 0;
  if ( dword_1805A4828 > 5u )
  {
    v167 = &v212;
    v168 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1804DC2D6 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0LL;
    UserData = off_1805A4830;
    v162 = *(unsigned __int16 *)off_1805A4830;
    v163 = 2;
    v164 = &unk_1804DC2E1;
    v165 = 41;
    v166 = 1;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  v8 = 1;
  v114 = 1;
  if ( !a3 )
    AcquireSRWLockExclusive((PSRWLOCK)(v4 + 176));
  v9 = *(_QWORD *)(v4 + 312);
  if ( v9 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 32LL))(v9, &v124);
    v115 = v10;
    if ( v10 < 0 )
      goto LABEL_9;
    v10 = 0;
  }
  else
  {
    v10 = -2147467262;
  }
  v115 = v10;
LABEL_9:
  v116 = v124;
  if ( dword_1805A4828 > 5u )
  {
    v130[0] = v124;
    v183 = v130;
    v184 = 4LL;
    v185 = &v115;
    v186 = 4LL;
    *(_DWORD *)&v142.Id = ((unsigned int)&unk_1804DC30B - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&v142.Level = 5;
    v142.Keyword = 0LL;
    v177 = off_1805A4830;
    v178 = *(unsigned __int16 *)off_1805A4830;
    v179 = 2;
    v180 = &unk_1804DC316;
    v181 = 42;
    v182 = 1;
    EventWriteTransfer(RegHandle, &v142, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v177);
    v10 = v115;
  }
  v113 = v10;
  if ( v10 < 0 )
    goto LABEL_153;
  *(_QWORD *)(v4 + 304) = GetForegroundWindow();
  *(_DWORD *)(v4 + 288) = 0;
  *(_QWORD *)(v4 + 296) = 0LL;
  *(_DWORD *)(v4 + 328) = v212;
  EnumWindows(CBamThrottleSettings::s_EnumWindowsProc, v4);
  v11 = *(_QWORD *)(v4 + 208);
  v12 = ((v11 + 7) >> 3) * HIBYTE(v120);
  if ( HIBYTE(v120) == 8LL )
    v13 = v12 >> 3;
  else
    v13 = v12 / HIBYTE(v120);
  if ( 8 * v13 < v11 )
  {
LABEL_223:
    v113 = -2147024882;
    v6 = 0LL;
    goto LABEL_153;
  }
  if ( v12 > 8 )
  {
    _BitScanReverse64((unsigned __int64 *)&v7, v12 - 1);
    v130[1] = v14;
    LOBYTE(v7) = v14 - 2;
  }
  if ( v118 && (unsigned __int8)v7 <= (unsigned __int8)v120 )
    goto LABEL_30;
  if ( (unsigned __int8)v7 > 0x38u || (v15 = 8LL << v7, (unsigned __int64)(8LL << v7) > 0xFFFFFFFFFFFFFFFLL) )
  {
LABEL_222:
    LODWORD(v7) = 0;
    goto LABEL_223;
  }
  v16 = operator new(16 * v15, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v16 )
  {
    v8 = v114;
    goto LABEL_222;
  }
  if ( v118 )
    operator delete(v118, (const struct std::nothrow_t *)&std::nothrow);
  v118 = v16;
  LOBYTE(v120) = v7;
  if ( v15 )
  {
    v17 = 0LL;
    do
    {
      *(_QWORD *)((char *)v118 + v17) = 0LL;
      *(_QWORD *)((char *)v118 + v17 + 8) = 0LL;
      v17 += 16LL;
      --v15;
    }
    while ( v15 );
    LOBYTE(v7) = v120;
  }
  v18 = (void **)v117[0];
  while ( 1 )
  {
    v19 = v18;
    if ( v18 == v117 )
      break;
    v101 = v18;
    v18 = (void **)*v18;
    v102 = (void ***)((char *)v118 + 16 * (((8LL << v7) - 1) & (unsigned __int64)v101[2]));
    v103 = v102[1];
    if ( v103 )
    {
      v104 = (void **)*v103;
      if ( v104 != v101 )
      {
        v105 = (void ***)v18[1];
        *(_QWORD *)v101[1] = v18;
        v18[1] = v101[1];
        v101[1] = v104[1];
        *(_QWORD *)v104[1] = v101;
        *v105 = v104;
        v104[1] = v105;
      }
    }
    else
    {
      *v102 = v101;
    }
    v102[1] = v19;
  }
  v11 = *(_QWORD *)(v4 + 208);
  v8 = v114;
LABEL_30:
  v20 = 16 * (v11 + *(_QWORD *)(v4 + 272)) + 8;
  InputBufferLength = v20;
  v21 = (unsigned int *)malloc(v20);
  InputBuffer = v21;
  v128 = v21;
  if ( !v21 )
  {
    v113 = -2147024882;
    LODWORD(v7) = 0;
    v6 = 0LL;
    goto LABEL_153;
  }
  memset_0(v21, 0, v20);
  v22 = 0;
  v111 = 0;
  v112 = v212;
  v23 = (_QWORD *)(v4 + 184);
  v24 = *(_QWORD **)(v4 + 184);
  while ( (_QWORD *)*v23 != v23 )
  {
    v25 = *((_DWORD *)v24 + 6);
    v133 = v25;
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
    else
    {
      v27 = (v116 > 1) + 2;
    }
    v28 = (char *)v128 + 16 * v22;
    v29 = OpenProcess(0x2000u, 0, v25);
    if ( v29 )
    {
      *((_QWORD *)v28 + 1) = v29;
      v126 = 0;
    }
    else
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      v126 = LastError;
      *((_DWORD *)v28 + 2) = v25;
      v27 = 5;
    }
    *((_DWORD *)v28 + 4) = v27;
    v30 = 0LL;
    if ( dword_1805A4828 > 5u )
    {
      v131 = v25;
      v193 = &v131;
      v194 = 4LL;
      v132 = v27;
      v195 = &v132;
      v196 = 4LL;
      v197 = &v126;
      v198 = 4LL;
      *(_DWORD *)&v143.Id = ((unsigned int)&unk_1804DC29F - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      *(_DWORD *)&v143.Level = 5;
      v143.Keyword = 0LL;
      v187 = off_1805A4830;
      v188 = *(unsigned __int16 *)off_1805A4830;
      v189 = 2;
      v190 = &unk_1804DC2AA;
      v191 = 43;
      v192 = 1;
      EventWriteTransfer(RegHandle, &v143, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&v187);
      v25 = v133;
    }
    ++v111;
    if ( !v212 )
      goto LABEL_63;
    v31 = *(_QWORD *)(v4 + 264);
    if ( v31
      && (v32 = (0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * v25) ^ ((0xFF51AFD7ED558CCDuLL * v25) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * v25) ^ ((0xFF51AFD7ED558CCDuLL * v25) >> 33))) >> 33),
          (v33 = *(_QWORD *)(v31 + 16 * (v32 & ((8LL << *(_BYTE *)(v4 + 280)) - 1)))) != 0)
      && (v34 = **(_QWORD **)(v31 + 16 * (v32 & ((8LL << *(_BYTE *)(v4 + 280)) - 1)) + 8), v33 != v34) )
    {
      while ( 1 )
      {
        v35 = *(_QWORD *)(v33 + 16);
        if ( v35 >= v32 )
        {
          if ( v35 > v32 )
            goto LABEL_72;
          if ( v25 == *(_DWORD *)(v33 + 24) )
            break;
        }
        v33 = *(_QWORD *)v33;
        if ( v33 == v34 )
          goto LABEL_72;
      }
    }
    else
    {
LABEL_72:
      v33 = v4 + 248;
    }
    v151 = v4 + 248;
    if ( v33 != v4 + 248 )
      *(_BYTE *)(v33 + 28) = 1;
    v122 = 0;
    v123 = 0;
    v152 = 0LL;
    v149 = 0LL;
    v36 = (0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * v25) ^ ((0xFF51AFD7ED558CCDuLL * v25) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * v25) ^ ((0xFF51AFD7ED558CCDuLL * v25) >> 33))) >> 33);
    v37 = 8LL << v120;
    if ( v118 )
    {
      v38 = (char *)v118 + 16 * (v36 & ((8LL << v120) - 1));
      if ( *(_QWORD *)v38 )
      {
        v30 = *(void ***)v38;
        v52 = (void **)**((_QWORD **)v38 + 1);
        if ( v30 != v52 )
        {
          while ( 1 )
          {
            v53 = v30[2];
            if ( (unsigned __int64)v53 >= v36 )
            {
              if ( (unsigned __int64)v53 > v36 )
                goto LABEL_52;
              if ( v25 == *((_DWORD *)v30 + 6) )
                break;
            }
            v30 = (void **)*v30;
            if ( v30 == v52 )
              goto LABEL_52;
          }
LABEL_201:
          v149 = v30;
          goto LABEL_59;
        }
      }
    }
    else
    {
      if ( v37 > 0xFFFFFFFFFFFFFFFLL )
        v106 = 0LL;
      else
        v106 = operator new(16 * v37, (const struct std::nothrow_t *)&std::nothrow);
      v118 = v106;
      if ( !v106 )
        goto LABEL_201;
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InitBuckets(v117);
    }
LABEL_52:
    v39 = (void ***)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v40 = v39;
    if ( !v39 )
      goto LABEL_202;
    *((_DWORD *)v39 + 6) = v25;
    *((_BYTE *)v39 + 28) = 0;
    v39[2] = (void **)v36;
    v41 = (void ****)((char *)v118 + 16 * (v36 & ((8LL << v120) - 1)));
    if ( v30 )
    {
      if ( *v41 == (void ***)v30 )
      {
        *v41 = v39;
        goto LABEL_56;
      }
      if ( *v41[1] != v30 )
        goto LABEL_56;
    }
    else
    {
      *v41 = v39;
      v30 = v117;
    }
    v41[1] = v39;
LABEL_56:
    v42 = (void **)v30[1];
    v40[1] = v42;
    *v40 = v30;
    *v42 = v40;
    v30[1] = v40;
    if ( HIBYTE(v120) < (unsigned __int64)++v119 >> v120 )
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
        (__int64)v117,
        v120 + 1);
    v30 = (void **)v40;
    v149 = (void **)v40;
LABEL_59:
    if ( !v30 )
    {
LABEL_202:
      v43 = 1;
      goto LABEL_61;
    }
    v43 = 0;
LABEL_61:
    if ( v43 )
    {
      v113 = -2147024882;
      LODWORD(v7) = v112;
      v8 = v114;
      InputBuffer = (unsigned int *)v128;
      v6 = v125;
      goto LABEL_153;
    }
    v23 = (_QWORD *)(v4 + 184);
LABEL_63:
    v44 = (_QWORD *)*v24;
    v45 = (8LL << *(_BYTE *)(v4 + 216)) - 1;
    while ( v24 != v44 )
    {
      v46 = v24;
      v24 = (_QWORD *)*v24;
      v47 = (_QWORD *)v46[1];
      *v47 = v24;
      v24[1] = v47;
      v48 = (__int64 **)(*(_QWORD *)(v4 + 200) + 16 * (v45 & v46[2]));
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
      --*(_QWORD *)(v4 + 208);
    }
    v24 = (_QWORD *)*v23;
    v153 = (_QWORD *)*v23;
    operator delete(v26);
    v22 = v111;
  }
  if ( !v212 )
    goto LABEL_148;
  v54 = v4 + 248;
  v55 = *(__int64 **)(v4 + 248);
  v145 = v4 + 248;
  v56 = v128;
  while ( v55 != (__int64 *)v54 )
  {
    if ( !*((_BYTE *)v55 + 28) )
    {
      v96 = 0;
      v97 = *((_DWORD *)v55 + 6);
      v98 = 2LL * v22;
      v99 = OpenProcess(0x2000u, 0, v97);
      if ( v99 )
      {
        v56[v98 + 1] = v99;
        v127 = 0;
      }
      else
      {
        v100 = GetLastError();
        if ( v100 > 0 )
          v100 = (unsigned __int16)v100 | 0x80070000;
        v127 = v100;
        LODWORD(v56[v98 + 1]) = v97;
        v96 = 5;
      }
      LODWORD(v56[v98 + 2]) = v96;
      if ( dword_1805A4828 > 5u )
      {
        v134 = v97;
        v205 = &v134;
        v206 = 4LL;
        v135 = v96;
        v207 = &v135;
        v208 = 4LL;
        v209 = &v127;
        v210 = 4LL;
        *(_DWORD *)&v144.Id = ((unsigned int)&unk_1804DC29F - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
        *(_DWORD *)&v144.Level = 5;
        v144.Keyword = 0LL;
        v199 = off_1805A4830;
        v200 = *(unsigned __int16 *)off_1805A4830;
        v201 = 2;
        v202 = &unk_1804DC2AA;
        v203 = 43;
        v204 = 1;
        EventWriteTransfer(RegHandle, &v144, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&v199);
        v54 = v145;
      }
      v22 = ++v111;
    }
    v55 = (__int64 *)*v55;
  }
  v4 = (LPARAM)v140;
  v121 = 0LL;
  v57 = v140 + 44;
  AcquireSRWLockShared_0(v140 + 44);
  v121 = 0LL;
  v58 = (Microsoft::WRL::FtmBase *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v59 = v58;
  v137 = v58;
  if ( !v58 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v137);
    goto LABEL_119;
  }
  Microsoft::WRL::FtmBase::FtmBase(v58);
  *((_DWORD *)v59 + 11) = 1;
  *(_QWORD *)v59 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v59 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v59 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v59 + 4) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v59 + 6) = 0LL;
  *((_QWORD *)v59 + 7) = 0LL;
  *((_QWORD *)v59 + 8) = 0LL;
  *((_QWORD *)v59 + 9) = 0LL;
  v138 = v59;
  v137 = 0LL;
  v60 = *(_QWORD *)(v4 + 368);
  if ( !v60 )
  {
LABEL_118:
    (**(void (__fastcall ***)(Microsoft::WRL::FtmBase *, GUID *, __int64 *))v59)(
      v59,
      &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
      &v121);
    v138 = 0LL;
    (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v59 + 16LL))(v59);
    goto LABEL_119;
  }
  v61 = -2147024774;
  if ( v60 > 0xFFFFFFFE )
  {
LABEL_212:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (__int64)"shell\\lib\\gitreglist.cpp",
      (const char *)(unsigned int)v61);
    goto LABEL_213;
  }
  v62 = *((_QWORD *)v59 + 9);
  if ( v60 <= v62 )
    goto LABEL_111;
  v154 = (v62 * (unsigned __int128)2uLL) >> 64;
  v63 = 2 * v62;
  if ( !is_mul_ok(v62, 2uLL) )
  {
    v61 = -2147024362;
    goto LABEL_211;
  }
  if ( v62 > 0x1000 )
    v63 = v62 + 4096;
  if ( v60 <= v63 )
    v64 = v63;
  else
    v64 = v60;
  if ( v64 > 0xFFFFFFFE )
  {
    v63 = 4294967294LL;
  }
  else if ( v60 > v63 )
  {
    v63 = v60;
  }
  v155 = (v63 * (unsigned __int128)8uLL) >> 64;
  v65 = 8 * v63;
  if ( !is_mul_ok(v63, 8uLL) )
  {
    v61 = -2147024362;
    goto LABEL_110;
  }
  v66 = (char *)CoTaskMemRealloc(*((LPVOID *)v59 + 6), 8 * v63);
  if ( !v66 )
  {
    v61 = -2147024882;
LABEL_211:
    v57 = (RTL_SRWLOCK *)(v4 + 352);
    goto LABEL_212;
  }
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v67 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v66);
    ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
    if ( v67 > v65 )
      memset_0(&v66[v65], 0, v67 - v65);
  }
  v61 = 0;
  *((_QWORD *)v59 + 9) = v63;
  *((_QWORD *)v59 + 6) = v66;
LABEL_110:
  if ( v61 < 0 )
    goto LABEL_211;
LABEL_111:
  v68 = *(__int64 **)(v4 + 360);
  v69 = &v68[*(_QWORD *)(v4 + 368)];
  if ( v68 == v69 )
  {
LABEL_117:
    v57 = (RTL_SRWLOCK *)(v4 + 352);
    goto LABEL_118;
  }
  while ( 1 )
  {
    if ( *((_QWORD *)v59 + 7) == *((_QWORD *)v59 + 9) )
    {
      v107 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity((char *)v59 + 48);
      if ( v107 < 0 )
        break;
    }
    v70 = (__int64 *)(*((_QWORD *)v59 + 6) + 8 * (*((_QWORD *)v59 + 7))++);
    if ( v70 )
    {
      v71 = *v68;
      *v70 = *v68;
      if ( v71 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 8LL))(v71);
    }
    if ( ++v68 == v69 )
      goto LABEL_117;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x63,
    (__int64)"shell\\lib\\gitreglist.cpp",
    (const char *)(unsigned int)v107);
  v57 = (RTL_SRWLOCK *)(v4 + 352);
LABEL_213:
  Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v138);
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v137);
LABEL_119:
  ReleaseSRWLockShared_0(v57);
  v72 = *(void ***)(v4 + 224);
  v73 = 0;
  v110 = 0;
  v74 = v72;
  while ( v74 != *(void ***)(v4 + 232) )
  {
    v75 = *v72;
    v76 = v121;
    if ( v121 )
    {
      v77 = *(_QWORD *)v75;
      v78 = v75[3];
      v79 = !v73 && !v78;
      v80 = !v75[2] && !v79 && !v78 && v116 <= 1;
      v109 = v80;
      v146[0] = v121;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v121 + 8LL))(v121);
      v146[1] = v77;
      v147 = v80;
      v114 = *(_DWORD *)(v4 + 340);
      v81 = 0LL;
      v156 = 0LL;
      v82 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v83 = v82;
      if ( v82 )
      {
        v82[3] = 1;
        *(_QWORD *)v82 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
        *((_QWORD *)v83 + 2) = 0LL;
        if ( v83 + 4 != (_DWORD *)v146 )
        {
          *((_QWORD *)v83 + 2) = v76;
          v76 = 0LL;
          v146[0] = 0LL;
        }
        *((_QWORD *)v83 + 3) = v77;
        *((_BYTE *)v83 + 32) = v109;
        *(_QWORD *)v83 = &off_18044B768;
        v81 = v83;
      }
      SHTaskPoolQueueTask(3LL, 2LL, v114);
      if ( v81 )
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v81 + 16LL))(v81);
      if ( v76 )
      {
        v146[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
      }
      if ( *(_QWORD *)(v4 + 296) == v77 )
      {
        v73 = 1;
        v110 = 1;
      }
      else
      {
        v73 = v110;
      }
    }
    memmove_0(v72, v72 + 1, (*(_QWORD *)(v4 + 232) - (_QWORD)(v72 + 1)) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)(v4 + 232) -= 8LL;
    v72 = *(void ***)(v4 + 224);
    v74 = v72;
    if ( v75 )
    {
      operator delete(v75);
      v74 = *(void ***)(v4 + 224);
    }
  }
  v84 = v121;
  if ( v121 )
  {
    v121 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
  }
LABEL_148:
  v85 = v117[1];
  *((_QWORD *)v117[0] + 1) = v4 + 248;
  *v85 = v4 + 248;
  v86 = *(void ****)(v4 + 256);
  *(_QWORD *)(*(_QWORD *)(v4 + 248) + 8LL) = v117;
  *v86 = v117;
  v87 = *(_OWORD *)(v4 + 248);
  *(_OWORD *)(v4 + 248) = *(_OWORD *)v117;
  *(_OWORD *)v117 = v87;
  v88 = *(void **)(v4 + 264);
  *(_QWORD *)(v4 + 264) = v118;
  v118 = v88;
  v89 = *(_QWORD *)(v4 + 272);
  *(_QWORD *)(v4 + 272) = v119;
  v119 = v89;
  LOBYTE(v89) = *(_BYTE *)(v4 + 280);
  *(_BYTE *)(v4 + 280) = v120;
  LOBYTE(v120) = v89;
  LOBYTE(v89) = *(_BYTE *)(v4 + 281);
  *(_BYTE *)(v4 + 281) = HIBYTE(v120);
  HIBYTE(v120) = v89;
  ReleaseSRWLockExclusive((PSRWLOCK)(v4 + 176));
  v8 = 0;
  LODWORD(v7) = 0;
  InputBuffer = (unsigned int *)v128;
  if ( v111 )
  {
    *(_DWORD *)v128 = v111;
    FileHandle = 0LL;
    RtlInitUnicodeString(&DestinationString, L"\\Device\\Bam");
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v90 = NtOpenFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
    v91 = v90 | 0x10000000;
    if ( v90 < 0 )
    {
      if ( FileHandle )
        NtClose(FileHandle);
      v6 = 0LL;
    }
    else
    {
      v6 = FileHandle;
      FileHandle = 0LL;
      v91 = 0;
    }
    v113 = v91;
    if ( v91 >= 0 )
      NtDeviceIoControlFile(v6, 0LL, 0LL, 0LL, &v160, 0x220004u, InputBuffer, InputBufferLength, 0LL, 0);
  }
  else
  {
    v6 = 0LL;
  }
LABEL_153:
  if ( dword_1805A4828 > 5u )
  {
    v175 = &v113;
    v176 = 4LL;
    *(_DWORD *)&v148.Id = ((unsigned int)&unk_1804DC272 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&v148.Level = 517;
    v148.Keyword = 0LL;
    v169 = off_1805A4830;
    v170 = *(unsigned __int16 *)off_1805A4830;
    v171 = 2;
    v172 = &unk_1804DC27D;
    v173 = 33;
    v174 = 1;
    EventWriteTransfer(RegHandle, &v148, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v169);
  }
  if ( (_DWORD)v7 )
  {
    for ( i = *(__int64 **)(v4 + 248); i != (__int64 *)(v4 + 248); i = (__int64 *)*i )
      *((_BYTE *)i + 28) = 0;
  }
  if ( v8 )
    ReleaseSRWLockExclusive((PSRWLOCK)(v4 + 176));
  if ( InputBuffer )
  {
    for ( j = 0; j < *InputBuffer; ++j )
    {
      if ( InputBuffer[4 * j + 4] != 5 )
        CloseHandle(*(HANDLE *)&InputBuffer[4 * j + 2]);
    }
    free(InputBuffer);
  }
  if ( v6 )
    NtClose(v6);
  while ( 1 )
  {
    v93 = v117[0];
    if ( v117[0] == v117 )
      break;
    v94 = (_QWORD *)*((_QWORD *)v117[0] + 1);
    v95 = *(_QWORD *)v117[0];
    *v94 = *(_QWORD *)v117[0];
    *(_QWORD *)(v95 + 8) = v94;
    operator delete(v93, (const struct std::nothrow_t *)&std::nothrow);
  }
  v119 = 0LL;
  if ( v118 )
    operator delete(v118, (const struct std::nothrow_t *)&std::nothrow);
}
