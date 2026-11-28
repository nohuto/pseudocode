/*
 * XREFs of ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x18002A910
 * Callers:
 *     ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z @ 0x180028E40 (-OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z.c)
 *     ?s_WindowsSync@CBamThrottleSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18002CBC0 (-s_WindowsSync@CBamThrottleSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     ?DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18017B250 (-DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000A898 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x180015F7C (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180026890 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x18006E014 (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAAXXZ @ 0x18006E13C (-_InitBuckets@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800B0AD5 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800B0B05 (AcquireSRWLockShared_0.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800B1EA8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x1800B2127 (memmove_0.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C4338 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800C4364 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall CBamThrottleSettings::WindowsSyncAndReport(RTL_SRWLOCK *lParam, int a2, int a3)
{
  LPARAM v4; // r15
  unsigned int *InputBuffer; // r12
  HANDLE v6; // r13
  __int64 v7; // rdi
  int v8; // esi
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  int v15; // edi
  __int64 v16; // rbx
  void *v17; // rsi
  __int64 v18; // rcx
  void **v19; // r8
  ULONG v20; // r13d
  unsigned int *v21; // rax
  unsigned int v22; // ecx
  _QWORD *v23; // r14
  _QWORD *v24; // rbx
  unsigned __int64 v25; // r12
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
  void ***v41; // rdx
  void **v42; // rax
  char v43; // al
  _QWORD *v44; // rdi
  __int64 v45; // rsi
  _QWORD *v46; // rcx
  _QWORD *v47; // rax
  _QWORD *v48; // rdx
  __int64 v49; // rax
  signed int LastError; // eax
  void **v51; // rcx
  void *v52; // rax
  LPARAM v53; // rdi
  __int64 *v54; // rbx
  _QWORD *v55; // r15
  RTL_SRWLOCK *v56; // rsi
  Microsoft::WRL::FtmBase *v57; // rax
  Microsoft::WRL::FtmBase *v58; // rbx
  unsigned __int64 v59; // r8
  int v60; // r14d
  __int64 v61; // r9
  unsigned __int64 v62; // rsi
  unsigned __int64 v63; // r14
  char *v64; // r12
  unsigned __int64 v65; // r13
  __int64 *v66; // rsi
  __int64 *v67; // r12
  __int64 v68; // rdx
  __int64 v69; // rdx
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
  void *v92; // rcx
  _QWORD *v93; // rdx
  __int64 v94; // rax
  int v95; // esi
  DWORD v96; // r14d
  __int64 v97; // r12
  HANDLE v98; // rax
  signed int v99; // eax
  void **v100; // r11
  void ***v101; // r10
  void **v102; // rax
  void **v103; // rax
  void ***v104; // rdx
  void *v105; // rax
  int v106; // r14d
  __int64 *i; // rax
  int UserDataCount; // [rsp+20h] [rbp-E0h]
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
  char v124; // [rsp+A2h] [rbp-5Eh]
  char v125; // [rsp+A3h] [rbp-5Dh]
  signed int v126; // [rsp+A4h] [rbp-5Ch] BYREF
  signed int v127; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v128; // [rsp+ACh] [rbp-54h] BYREF
  ULONG InputBufferLength; // [rsp+B0h] [rbp-50h]
  unsigned int v130; // [rsp+B4h] [rbp-4Ch]
  PVOID v131; // [rsp+B8h] [rbp-48h]
  void *v132; // [rsp+C0h] [rbp-40h]
  HANDLE FileHandle; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD v134[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v135; // [rsp+D8h] [rbp-28h] BYREF
  int v136; // [rsp+DCh] [rbp-24h] BYREF
  DWORD v137; // [rsp+E0h] [rbp-20h] BYREF
  int v138; // [rsp+E4h] [rbp-1Ch] BYREF
  Microsoft::WRL::FtmBase *v139; // [rsp+E8h] [rbp-18h] BYREF
  LPMALLOC ppMalloc; // [rsp+F0h] [rbp-10h] BYREF
  Microsoft::WRL::FtmBase *v141; // [rsp+F8h] [rbp-8h] BYREF
  int v142; // [rsp+100h] [rbp+0h]
  char v143; // [rsp+104h] [rbp+4h]
  RTL_SRWLOCK *v144; // [rsp+108h] [rbp+8h]
  _DWORD *v145; // [rsp+110h] [rbp+10h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+118h] [rbp+18h] BYREF
  EVENT_DESCRIPTOR v147; // [rsp+128h] [rbp+28h] BYREF
  EVENT_DESCRIPTOR v148; // [rsp+138h] [rbp+38h] BYREF
  EVENT_DESCRIPTOR v149; // [rsp+148h] [rbp+48h] BYREF
  EVENT_DESCRIPTOR v150; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v151[2]; // [rsp+168h] [rbp+68h] BYREF
  bool v152; // [rsp+178h] [rbp+78h]
  int v153; // [rsp+180h] [rbp+80h]
  void **v154; // [rsp+188h] [rbp+88h]
  __int64 v155; // [rsp+198h] [rbp+98h]
  LPARAM v156; // [rsp+1A0h] [rbp+A0h]
  __int64 v157; // [rsp+1A8h] [rbp+A8h]
  _QWORD *v158; // [rsp+1B0h] [rbp+B0h]
  LPARAM v159; // [rsp+1B8h] [rbp+B8h]
  __int64 v160; // [rsp+1C0h] [rbp+C0h]
  __int64 v161; // [rsp+1C8h] [rbp+C8h]
  void *v162; // [rsp+1D0h] [rbp+D0h]
  __int64 v163; // [rsp+1D8h] [rbp+D8h]
  _UNICODE_STRING DestinationString; // [rsp+1E0h] [rbp+E0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v166; // [rsp+220h] [rbp+120h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+230h] [rbp+130h] BYREF
  _IO_STATUS_BLOCK v168; // [rsp+240h] [rbp+140h] BYREF
  void *UserData; // [rsp+250h] [rbp+150h] BYREF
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
  int *v183; // [rsp+2A0h] [rbp+1A0h]
  __int64 v184; // [rsp+2A8h] [rbp+1A8h]
  void *v185; // [rsp+2B0h] [rbp+1B0h] BYREF
  int v186; // [rsp+2B8h] [rbp+1B8h]
  int v187; // [rsp+2BCh] [rbp+1BCh]
  void *v188; // [rsp+2C0h] [rbp+1C0h]
  int v189; // [rsp+2C8h] [rbp+1C8h]
  int v190; // [rsp+2CCh] [rbp+1CCh]
  _DWORD *v191; // [rsp+2D0h] [rbp+1D0h]
  __int64 v192; // [rsp+2D8h] [rbp+1D8h]
  int *v193; // [rsp+2E0h] [rbp+1E0h]
  __int64 v194; // [rsp+2E8h] [rbp+1E8h]
  void *v195; // [rsp+2F0h] [rbp+1F0h] BYREF
  int v196; // [rsp+2F8h] [rbp+1F8h]
  int v197; // [rsp+2FCh] [rbp+1FCh]
  void *v198; // [rsp+300h] [rbp+200h]
  int v199; // [rsp+308h] [rbp+208h]
  int v200; // [rsp+30Ch] [rbp+20Ch]
  int *v201; // [rsp+310h] [rbp+210h]
  __int64 v202; // [rsp+318h] [rbp+218h]
  int *v203; // [rsp+320h] [rbp+220h]
  __int64 v204; // [rsp+328h] [rbp+228h]
  signed int *v205; // [rsp+330h] [rbp+230h]
  __int64 v206; // [rsp+338h] [rbp+238h]
  void *v207; // [rsp+340h] [rbp+240h] BYREF
  int v208; // [rsp+348h] [rbp+248h]
  int v209; // [rsp+34Ch] [rbp+24Ch]
  void *v210; // [rsp+350h] [rbp+250h]
  int v211; // [rsp+358h] [rbp+258h]
  int v212; // [rsp+35Ch] [rbp+25Ch]
  DWORD *v213; // [rsp+360h] [rbp+260h]
  __int64 v214; // [rsp+368h] [rbp+268h]
  int *v215; // [rsp+370h] [rbp+270h]
  __int64 v216; // [rsp+378h] [rbp+278h]
  signed int *v217; // [rsp+380h] [rbp+280h]
  __int64 v218; // [rsp+388h] [rbp+288h]
  wil::details::in1diag3 *retaddr; // [rsp+3D8h] [rbp+2D8h]
  int v220; // [rsp+3E8h] [rbp+2E8h] BYREF

  v220 = a2;
  v155 = -2LL;
  v4 = (LPARAM)lParam;
  v144 = lParam;
  v117[0] = v117;
  v117[1] = v117;
  v118 = 0LL;
  v119 = 0LL;
  v120 = 2048;
  InputBuffer = 0LL;
  v6 = 0LL;
  v132 = 0LL;
  LODWORD(v7) = 0;
  if ( dword_1805CC778 > 5u )
  {
    v175 = &v220;
    v176 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0LL;
    UserData = off_1805CC780;
    v170 = *(unsigned __int16 *)off_1805CC780;
    v171 = 2;
    v172 = &unk_1804FA054;
    v173 = 41;
    v174 = 1;
    InputBufferLength = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  v8 = 1;
  v114 = 1;
  if ( !a3 )
    AcquireSRWLockExclusive((PSRWLOCK)(v4 + 176));
  v9 = *(_QWORD *)(v4 + 312);
  if ( v9 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 32LL))(v9, &v128);
    v115 = v10;
    if ( v10 >= 0 )
    {
      v11 = 0;
      v10 = 0;
      v115 = 0;
      goto LABEL_8;
    }
  }
  else
  {
    v10 = -2147467262;
    v115 = -2147467262;
  }
  v11 = 0;
LABEL_8:
  v116 = v128;
  if ( dword_1805CC778 > 5u )
  {
    v134[0] = v128;
    v191 = v134;
    v192 = 4LL;
    v193 = &v115;
    v194 = 4LL;
    *(_DWORD *)&v147.Id = 184549376;
    *(_DWORD *)&v147.Level = 5;
    v147.Keyword = 0LL;
    v185 = off_1805CC780;
    v186 = *(unsigned __int16 *)off_1805CC780;
    v187 = 2;
    v188 = &unk_1804FA0B6;
    v189 = 42;
    v190 = 1;
    InputBufferLength = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &v147, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v185);
    v10 = v115;
  }
  v113 = v10;
  if ( v10 < 0 )
    goto LABEL_144;
  *(_QWORD *)(v4 + 304) = GetForegroundWindow();
  *(_DWORD *)(v4 + 288) = 0;
  *(_QWORD *)(v4 + 296) = 0LL;
  *(_DWORD *)(v4 + 328) = v220;
  EnumWindows((WNDENUMPROC)CBamThrottleSettings::s_EnumWindowsProc, v4);
  v12 = *(_QWORD *)(v4 + 208);
  v13 = ((v12 + 7) >> 3) * HIBYTE(v120);
  if ( HIBYTE(v120) == 8LL )
    v14 = v13 >> 3;
  else
    v14 = v13 / HIBYTE(v120);
  if ( 8 * v14 < v12 )
  {
LABEL_216:
    v113 = -2147024882;
    goto LABEL_217;
  }
  if ( v13 > 8 )
  {
    _BitScanReverse64((unsigned __int64 *)&v7, v13 - 1);
    v134[1] = v15;
    LOBYTE(v7) = v15 - 2;
  }
  if ( !v118 || (unsigned __int8)v7 > (unsigned __int8)v120 )
  {
    if ( (unsigned __int8)v7 <= 0x38u )
    {
      v16 = 8LL << v7;
      if ( (unsigned __int64)(8LL << v7) <= 0xFFFFFFFFFFFFFFFLL )
      {
        v17 = operator new(16 * v16, (const struct std::nothrow_t *)&std::nothrow);
        if ( v17 )
        {
          if ( v118 )
            operator delete(v118, (const struct std::nothrow_t *)&std::nothrow);
          v118 = v17;
          LOBYTE(v120) = v7;
          if ( v16 )
          {
            v18 = 0LL;
            do
            {
              *(_QWORD *)((char *)v118 + v18) = 0LL;
              *(_QWORD *)((char *)v118 + v18 + 8) = 0LL;
              v18 += 16LL;
              --v16;
            }
            while ( v16 );
            LOBYTE(v7) = v120;
          }
          v19 = (void **)v117[0];
          while ( v19 != v117 )
          {
            v100 = v19;
            v19 = (void **)*v19;
            v101 = (void ***)((char *)v118 + 16 * (((8LL << v7) - 1) & (unsigned __int64)v100[2]));
            v102 = v101[1];
            if ( v102 )
            {
              v103 = (void **)*v102;
              if ( v103 != v100 )
              {
                v104 = (void ***)v19[1];
                *(_QWORD *)v100[1] = v19;
                v19[1] = v100[1];
                v100[1] = v103[1];
                *(_QWORD *)v103[1] = v100;
                *v104 = v103;
                v103[1] = v104;
              }
              v101[1] = v100;
            }
            else
            {
              *v101 = v100;
              v101[1] = v100;
            }
          }
          v12 = *(_QWORD *)(v4 + 208);
          v8 = v114;
          goto LABEL_29;
        }
        v8 = v114;
      }
    }
    LODWORD(v7) = 0;
    goto LABEL_216;
  }
LABEL_29:
  v20 = 16 * (v12 + *(_QWORD *)(v4 + 272)) + 8;
  InputBufferLength = v20;
  v21 = (unsigned int *)malloc(v20);
  InputBuffer = v21;
  v131 = v21;
  if ( !v21 )
  {
    LODWORD(v7) = 0;
    v6 = 0LL;
    goto LABEL_216;
  }
  memset_0(v21, 0, v20);
  v22 = 0;
  v111 = 0;
  v112 = v220;
  v23 = (_QWORD *)(v4 + 184);
  v24 = *(_QWORD **)(v4 + 184);
  while ( (_QWORD *)*v23 != v23 )
  {
    v25 = *((unsigned int *)v24 + 6);
    v153 = *((_DWORD *)v24 + 6);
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
    else if ( v116 > 1 )
    {
      v27 = 3;
    }
    else
    {
      v27 = 2;
    }
    v28 = (char *)v131 + 16 * v22;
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
    if ( dword_1805CC778 > 5u )
    {
      v135 = v25;
      v201 = &v135;
      v202 = 4LL;
      v136 = v27;
      v203 = &v136;
      v204 = 4LL;
      v205 = &v126;
      v206 = 4LL;
      *(_DWORD *)&v148.Id = 184549376;
      *(_DWORD *)&v148.Level = 5;
      v148.Keyword = 0LL;
      v195 = off_1805CC780;
      v196 = *(unsigned __int16 *)off_1805CC780;
      v197 = 2;
      v198 = &unk_1804FA01D;
      v199 = 43;
      v200 = 1;
      v130 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &v148, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&v195);
    }
    ++v111;
    if ( v220 )
    {
      v31 = *(_QWORD *)(v4 + 264);
      if ( v31
        && (v32 = (0xC4CEB9FE1A85EC53uLL
                 * ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) >> 33))) >> 33),
            (v33 = *(_QWORD *)(v31 + 16 * (v32 & ((8LL << *(_BYTE *)(v4 + 280)) - 1)))) != 0)
        && (v34 = **(_QWORD **)(v31 + 16 * (v32 & ((8LL << *(_BYTE *)(v4 + 280)) - 1)) + 8), v33 != v34) )
      {
        while ( 1 )
        {
          v35 = *(_QWORD *)(v33 + 16);
          if ( v35 >= v32 )
          {
            if ( v35 > v32 )
              goto LABEL_74;
            if ( (_DWORD)v25 == *(_DWORD *)(v33 + 24) )
              break;
          }
          v33 = *(_QWORD *)v33;
          if ( v33 == v34 )
            goto LABEL_74;
        }
      }
      else
      {
LABEL_74:
        v33 = v4 + 248;
      }
      v156 = v4 + 248;
      if ( v33 != v4 + 248 )
        *(_BYTE *)(v33 + 28) = 1;
      v122 = 0;
      v142 = v25;
      v143 = 0;
      v123 = 0;
      v157 = 0LL;
      v154 = 0LL;
      v36 = (0xC4CEB9FE1A85EC53uLL
           * ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) >> 33))) >> 33);
      v37 = 8LL << v120;
      if ( v118 )
      {
        v38 = (char *)v118 + 16 * (v36 & ((8LL << v120) - 1));
        if ( *(_QWORD *)v38 )
        {
          v30 = *(void ***)v38;
          v51 = (void **)**((_QWORD **)v38 + 1);
          if ( v30 != v51 )
          {
            while ( 1 )
            {
              v52 = v30[2];
              if ( (unsigned __int64)v52 >= v36 )
              {
                if ( (unsigned __int64)v52 > v36 )
                  goto LABEL_51;
                if ( (_DWORD)v25 == *((_DWORD *)v30 + 6) )
                  break;
              }
              v30 = (void **)*v30;
              if ( v30 == v51 )
                goto LABEL_51;
            }
LABEL_196:
            v154 = v30;
LABEL_58:
            if ( v30 )
            {
              v43 = 0;
LABEL_60:
              if ( v43 )
              {
                LODWORD(v7) = v112;
                v8 = v114;
                InputBuffer = (unsigned int *)v131;
                v6 = v132;
                goto LABEL_216;
              }
              v23 = (_QWORD *)(v4 + 184);
              goto LABEL_62;
            }
LABEL_197:
            v43 = 1;
            goto LABEL_60;
          }
        }
      }
      else
      {
        if ( v37 > 0xFFFFFFFFFFFFFFFLL )
          v105 = 0LL;
        else
          v105 = operator new(16 * v37, (const struct std::nothrow_t *)&std::nothrow);
        v118 = v105;
        if ( !v105 )
          goto LABEL_196;
        utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InitBuckets(v117);
      }
LABEL_51:
      v39 = (void ***)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v40 = v39;
      if ( !v39 )
        goto LABEL_197;
      *((_DWORD *)v39 + 6) = v25;
      *((_BYTE *)v39 + 28) = 0;
      v39[2] = (void **)v36;
      v41 = (void ***)((char *)v118 + 16 * (v36 & ((8LL << v120) - 1)));
      if ( !v30 )
      {
        *v41 = (void **)v39;
        v30 = v117;
        goto LABEL_54;
      }
      if ( *v41 == v30 )
      {
        *v41 = (void **)v39;
      }
      else if ( *v41[1] == v30 )
      {
LABEL_54:
        v41[1] = (void **)v39;
      }
      v42 = (void **)v30[1];
      v40[1] = v42;
      *v40 = v30;
      *v42 = v40;
      v30[1] = v40;
      if ( HIBYTE(v120) < (unsigned __int64)++v119 >> v120 )
        utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
          v117,
          (unsigned int)(unsigned __int8)v120 + 1);
      v30 = (void **)v40;
      v154 = (void **)v40;
      goto LABEL_58;
    }
LABEL_62:
    v44 = (_QWORD *)*v24;
    v45 = (8LL << *(_BYTE *)(v4 + 216)) - 1;
    while ( v24 != v44 )
    {
      v46 = v24;
      v24 = (_QWORD *)*v24;
      v47 = (_QWORD *)v46[1];
      *v47 = v24;
      v24[1] = v47;
      v48 = (_QWORD *)(*(_QWORD *)(v4 + 200) + 16 * (v45 & v46[2]));
      if ( (_QWORD *)*v48 == v46 )
      {
        if ( (_QWORD *)v48[1] == v46 )
        {
          v49 = 0LL;
          *v48 = 0LL;
LABEL_67:
          v48[1] = v49;
          goto LABEL_68;
        }
        *v48 = *v46;
      }
      else if ( (_QWORD *)v48[1] == v46 )
      {
        v49 = v46[1];
        goto LABEL_67;
      }
LABEL_68:
      operator delete(v46, (const struct std::nothrow_t *)&std::nothrow);
      --*(_QWORD *)(v4 + 208);
    }
    v24 = (_QWORD *)*v23;
    v158 = (_QWORD *)*v23;
    operator delete(v26);
    v22 = v111;
  }
  if ( !v220 )
  {
    LODWORD(v7) = 0;
    goto LABEL_139;
  }
  v53 = v4 + 248;
  v54 = *(__int64 **)(v4 + 248);
  v159 = v4 + 248;
  v55 = v131;
  while ( v54 != (__int64 *)v53 )
  {
    if ( !*((_BYTE *)v54 + 28) )
    {
      v95 = 0;
      v96 = *((_DWORD *)v54 + 6);
      v97 = 2LL * v22;
      v98 = OpenProcess(0x2000u, 0, v96);
      if ( v98 )
      {
        v55[v97 + 1] = v98;
        v127 = 0;
      }
      else
      {
        v99 = GetLastError();
        if ( v99 > 0 )
          v99 = (unsigned __int16)v99 | 0x80070000;
        v127 = v99;
        LODWORD(v55[v97 + 1]) = v96;
        v95 = 5;
      }
      LODWORD(v55[v97 + 2]) = v95;
      if ( dword_1805CC778 > 5u )
      {
        v137 = v96;
        v213 = &v137;
        v214 = 4LL;
        v138 = v95;
        v215 = &v138;
        v216 = 4LL;
        v217 = &v127;
        v218 = 4LL;
        *(_DWORD *)&v149.Id = 184549376;
        *(_DWORD *)&v149.Level = 5;
        v149.Keyword = 0LL;
        v207 = off_1805CC780;
        v208 = *(unsigned __int16 *)off_1805CC780;
        v209 = 2;
        v210 = &unk_1804FA01D;
        v211 = 43;
        v212 = 1;
        v130 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(RegHandle, &v149, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&v207);
      }
      v22 = ++v111;
    }
    v54 = (__int64 *)*v54;
  }
  LODWORD(v7) = 0;
  v4 = (LPARAM)v144;
  v121 = 0LL;
  v56 = v144 + 44;
  AcquireSRWLockShared_0(v144 + 44);
  v121 = 0LL;
  v57 = (Microsoft::WRL::FtmBase *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v58 = v57;
  v139 = v57;
  if ( !v57 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v139);
    goto LABEL_110;
  }
  Microsoft::WRL::FtmBase::FtmBase(v57);
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((Microsoft::WRL::FtmBase *)((char *)v58 + 32));
  *((_DWORD *)v58 + 11) = 1;
  *(_QWORD *)v58 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v58 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v58 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v58 + 4) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  LODWORD(v7) = 0;
  *((_QWORD *)v58 + 6) = 0LL;
  *((_QWORD *)v58 + 7) = 0LL;
  *((_QWORD *)v58 + 8) = 0LL;
  *((_QWORD *)v58 + 9) = 0LL;
  v141 = v58;
  v139 = 0LL;
  v59 = *(_QWORD *)(v4 + 368);
  if ( !v59 )
  {
LABEL_109:
    (**(void (__fastcall ***)(Microsoft::WRL::FtmBase *, GUID *, __int64 *))v58)(
      v58,
      &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
      &v121);
    v141 = 0LL;
    (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v58 + 16LL))(v58);
    goto LABEL_110;
  }
  v60 = -2147024774;
  if ( v59 > 0xFFFFFFFE )
  {
LABEL_205:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (unsigned int)"shell\\lib\\gitreglist.cpp",
      (const char *)(unsigned int)v60,
      UserDataCount);
    goto LABEL_206;
  }
  v61 = 0LL;
  v160 = (0 * (unsigned __int128)2uLL) >> 64;
  if ( !is_mul_ok(0LL, 2uLL) )
  {
    v60 = -2147024362;
    goto LABEL_204;
  }
  v62 = v59;
  v161 = (v59 * (unsigned __int128)8uLL) >> 64;
  v63 = 8 * v59;
  if ( !is_mul_ok(v59, 8uLL) )
  {
    v60 = -2147024362;
    goto LABEL_101;
  }
  v64 = (char *)CoTaskMemRealloc(0LL, 8 * v59);
  if ( !v64 )
  {
    v60 = -2147024882;
LABEL_204:
    v56 = (RTL_SRWLOCK *)(v4 + 352);
    goto LABEL_205;
  }
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v65 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v64);
    ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
    if ( v65 > v63 )
      memset_0(&v64[v63], 0, v65 - v63);
  }
  v60 = 0;
  *((_QWORD *)v58 + 9) = v62;
  *((_QWORD *)v58 + 6) = v64;
LABEL_101:
  if ( v60 < 0 )
    goto LABEL_204;
  v66 = *(__int64 **)(v4 + 360);
  v67 = &v66[*(_QWORD *)(v4 + 368)];
  if ( v66 == v67 )
  {
LABEL_108:
    v56 = (RTL_SRWLOCK *)(v4 + 352);
    goto LABEL_109;
  }
  while ( 1 )
  {
    v68 = *((_QWORD *)v58 + 7);
    if ( v68 == *((_QWORD *)v58 + 9) )
    {
      v106 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
               (__int64)v58 + 48,
               v68 + 1,
               (void *)v59);
      if ( v106 < 0 )
        break;
    }
    v69 = (*((_QWORD *)v58 + 7))++;
    v70 = (__int64 *)(*((_QWORD *)v58 + 6) + 8 * v69);
    if ( v70 )
    {
      v71 = *v66;
      *v70 = *v66;
      if ( v71 )
        (*(void (__fastcall **)(__int64, __int64, unsigned __int64, __int64))(*(_QWORD *)v71 + 8LL))(v71, v69, v59, v61);
    }
    if ( ++v66 == v67 )
      goto LABEL_108;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x63,
    (unsigned int)"shell\\lib\\gitreglist.cpp",
    (const char *)(unsigned int)v106,
    UserDataCount);
  v56 = (RTL_SRWLOCK *)(v4 + 352);
LABEL_206:
  Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v141);
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v139);
LABEL_110:
  ReleaseSRWLockShared_0(v56);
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
      v151[0] = v121;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v121 + 8LL))(v121);
      v151[1] = v77;
      v152 = v80;
      v114 = *(_DWORD *)(v4 + 340);
      v81 = 0LL;
      v145 = 0LL;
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
        if ( v83 + 4 != (_DWORD *)v151 )
        {
          *((_QWORD *)v83 + 2) = v76;
          v76 = 0LL;
          v151[0] = 0LL;
        }
        *((_QWORD *)v83 + 3) = v77;
        *((_BYTE *)v83 + 32) = v109;
        *(_QWORD *)v83 = &off_180463578;
        v81 = v83;
        v145 = v83;
      }
      LODWORD(v7) = 0;
      SHTaskPoolQueueTask(3LL, 2LL, v114);
      if ( v81 )
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v81 + 16LL))(v81);
      if ( v76 )
      {
        v151[0] = 0LL;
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
LABEL_139:
  v85 = v117[1];
  *((_QWORD *)v117[0] + 1) = v4 + 248;
  *v85 = v4 + 248;
  v86 = *(void ****)(v4 + 256);
  *(_QWORD *)(*(_QWORD *)(v4 + 248) + 8LL) = v117;
  *v86 = v117;
  v166 = *(_OWORD *)(v4 + 248);
  v87 = v166;
  *(_OWORD *)(v4 + 248) = *(_OWORD *)v117;
  *(_OWORD *)v117 = v87;
  v162 = *(void **)(v4 + 264);
  v88 = v162;
  *(_QWORD *)(v4 + 264) = v118;
  v118 = v88;
  v163 = *(_QWORD *)(v4 + 272);
  v89 = v163;
  *(_QWORD *)(v4 + 272) = v119;
  v119 = v89;
  v124 = *(_BYTE *)(v4 + 280);
  LOBYTE(v89) = v124;
  *(_BYTE *)(v4 + 280) = v120;
  LOBYTE(v120) = v89;
  v125 = *(_BYTE *)(v4 + 281);
  LOBYTE(v89) = v125;
  *(_BYTE *)(v4 + 281) = HIBYTE(v120);
  HIBYTE(v120) = v89;
  ReleaseSRWLockExclusive((PSRWLOCK)(v4 + 176));
  v8 = 0;
  InputBuffer = (unsigned int *)v131;
  if ( v111 )
  {
    *(_DWORD *)v131 = v111;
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
    {
      v11 = 0;
      NtDeviceIoControlFile(v6, 0LL, 0LL, 0LL, &v168, 0x220004u, InputBuffer, InputBufferLength, 0LL, 0);
      goto LABEL_144;
    }
  }
  else
  {
    v6 = v132;
  }
LABEL_217:
  v11 = 0;
LABEL_144:
  if ( dword_1805CC778 > 5u )
  {
    v183 = &v113;
    v184 = 4LL;
    *(_DWORD *)&v150.Id = 184549376;
    *(_DWORD *)&v150.Level = 517;
    v150.Keyword = 0LL;
    v177 = off_1805CC780;
    v178 = *(unsigned __int16 *)off_1805CC780;
    v179 = 2;
    v180 = &unk_1804FA089;
    v181 = 33;
    v182 = 1;
    v130 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &v150, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v177);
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
    if ( *InputBuffer )
    {
      do
      {
        if ( InputBuffer[4 * v11 + 4] != 5 )
          CloseHandle(*(HANDLE *)&InputBuffer[4 * v11 + 2]);
        ++v11;
      }
      while ( v11 < *InputBuffer );
    }
    free(InputBuffer);
  }
  if ( v6 )
    NtClose(v6);
  while ( 1 )
  {
    v92 = v117[0];
    if ( v117[0] == v117 )
      break;
    v93 = (_QWORD *)*((_QWORD *)v117[0] + 1);
    v94 = *(_QWORD *)v117[0];
    *v93 = *(_QWORD *)v117[0];
    *(_QWORD *)(v94 + 8) = v93;
    operator delete(v92, (const struct std::nothrow_t *)&std::nothrow);
  }
  v119 = 0LL;
  if ( v118 )
    operator delete(v118, (const struct std::nothrow_t *)&std::nothrow);
}
