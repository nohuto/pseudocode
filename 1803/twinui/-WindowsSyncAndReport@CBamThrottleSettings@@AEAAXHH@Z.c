/*
 * XREFs of ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x18001DD80
 * Callers:
 *     ?s_WindowsSync@CBamThrottleSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18001CEF0 (-s_WindowsSync@CBamThrottleSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z @ 0x18001D510 (-OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z.c)
 *     ?DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180106660 (-DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 * Callees:
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x1800184A4 (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAAXXZ @ 0x18001859C (-_InitBuckets@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@.c)
 *     ?GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z @ 0x180029360 (-GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005944C (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=51
void __fastcall CBamThrottleSettings::WindowsSyncAndReport(LPARAM lParam, int a2, int a3)
{
  LPARAM v4; // r15
  unsigned int *InputBuffer; // rsi
  HANDLE v6; // r14
  int v7; // edi
  int v8; // r12d
  CImmersiveMonitorManager *v9; // rcx
  __int64 (__fastcall *v10)(CImmersiveMonitorManager *__hidden, unsigned int *); // rax
  int ConnectedCount; // eax
  unsigned int v12; // ecx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int8 v16; // bl
  unsigned __int64 v17; // rbx
  void *v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r10
  void **v22; // r8
  void **v23; // r9
  ULONG v24; // r13d
  unsigned int *v25; // rax
  int v26; // r14d
  LPARAM v27; // r12
  __int64 *v28; // rbx
  DWORD v29; // r15d
  _DWORD *v30; // r13
  unsigned int *v31; // rsi
  int v32; // edi
  HANDLE v33; // rax
  __int64 v34; // rdx
  unsigned __int64 v35; // r8
  LPARAM v36; // rax
  __int64 v37; // rdx
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // r14
  void **v40; // rsi
  unsigned __int64 v41; // r8
  char *v42; // rcx
  void ***v43; // rax
  void ***v44; // rdi
  void ****v45; // rdx
  void **v46; // rax
  char v47; // al
  __int64 *v48; // rdi
  __int64 v49; // rsi
  __int64 *v50; // rcx
  _QWORD *v51; // rax
  __int64 **v52; // r8
  __int64 *v53; // rax
  __int64 *v54; // rax
  signed int v55; // eax
  void **v56; // rcx
  void *v57; // rax
  LPARAM v58; // rdi
  __int64 *v59; // rbx
  unsigned int *v60; // r12
  LPARAM v61; // rdx
  LPARAM *v62; // rcx
  void ***v63; // rcx
  __int128 v64; // xmm1
  void *v65; // rcx
  __int64 v66; // rcx
  NTSTATUS v67; // eax
  int v68; // ebx
  unsigned int j; // ebx
  void *v70; // rcx
  _QWORD *v71; // rdx
  __int64 v72; // rax
  int v73; // esi
  DWORD v74; // r14d
  HANDLE v75; // rax
  signed int LastError; // eax
  void **v77; // rbx
  void ***v78; // r11
  void **v79; // rax
  void **v80; // rax
  void ***v81; // rdx
  void *v82; // rax
  __int64 *i; // rax
  unsigned int v84; // [rsp+50h] [rbp-B0h]
  int v85; // [rsp+54h] [rbp-ACh] BYREF
  void *v86[2]; // [rsp+58h] [rbp-A8h] BYREF
  void *v87; // [rsp+68h] [rbp-98h]
  __int64 v88; // [rsp+70h] [rbp-90h]
  __int16 v89; // [rsp+78h] [rbp-88h]
  int v90; // [rsp+80h] [rbp-80h] BYREF
  int v91; // [rsp+84h] [rbp-7Ch]
  unsigned int v92; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v93; // [rsp+8Ch] [rbp-74h]
  unsigned int v94; // [rsp+90h] [rbp-70h] BYREF
  signed int v95; // [rsp+94h] [rbp-6Ch] BYREF
  PVOID v96; // [rsp+98h] [rbp-68h]
  LPARAM v97; // [rsp+A0h] [rbp-60h]
  HANDLE FileHandle; // [rsp+A8h] [rbp-58h] BYREF
  void *v99; // [rsp+B0h] [rbp-50h]
  unsigned int v100; // [rsp+B8h] [rbp-48h] BYREF
  DWORD v101; // [rsp+BCh] [rbp-44h] BYREF
  int v102; // [rsp+C0h] [rbp-40h] BYREF
  DWORD v103; // [rsp+C4h] [rbp-3Ch]
  int v104; // [rsp+C8h] [rbp-38h]
  DWORD v105; // [rsp+CCh] [rbp-34h] BYREF
  int v106; // [rsp+D0h] [rbp-30h] BYREF
  ULONG InputBufferLength; // [rsp+D4h] [rbp-2Ch]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+D8h] [rbp-28h] BYREF
  EVENT_DESCRIPTOR v109; // [rsp+E8h] [rbp-18h] BYREF
  EVENT_DESCRIPTOR v110; // [rsp+F8h] [rbp-8h] BYREF
  EVENT_DESCRIPTOR v111; // [rsp+108h] [rbp+8h] BYREF
  EVENT_DESCRIPTOR v112; // [rsp+118h] [rbp+18h] BYREF
  __int64 v113; // [rsp+130h] [rbp+30h]
  _UNICODE_STRING DestinationString; // [rsp+138h] [rbp+38h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+148h] [rbp+48h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+178h] [rbp+78h] BYREF
  _IO_STATUS_BLOCK v117; // [rsp+188h] [rbp+88h] BYREF
  void *UserData; // [rsp+198h] [rbp+98h] BYREF
  int v119; // [rsp+1A0h] [rbp+A0h]
  int v120; // [rsp+1A4h] [rbp+A4h]
  void *v121; // [rsp+1A8h] [rbp+A8h]
  int v122; // [rsp+1B0h] [rbp+B0h]
  int v123; // [rsp+1B4h] [rbp+B4h]
  int *v124; // [rsp+1B8h] [rbp+B8h]
  __int64 v125; // [rsp+1C0h] [rbp+C0h]
  void *v126; // [rsp+1C8h] [rbp+C8h] BYREF
  int v127; // [rsp+1D0h] [rbp+D0h]
  int v128; // [rsp+1D4h] [rbp+D4h]
  void *v129; // [rsp+1D8h] [rbp+D8h]
  int v130; // [rsp+1E0h] [rbp+E0h]
  int v131; // [rsp+1E4h] [rbp+E4h]
  int *v132; // [rsp+1E8h] [rbp+E8h]
  __int64 v133; // [rsp+1F0h] [rbp+F0h]
  void *v134; // [rsp+200h] [rbp+100h] BYREF
  int v135; // [rsp+208h] [rbp+108h]
  int v136; // [rsp+20Ch] [rbp+10Ch]
  void *v137; // [rsp+210h] [rbp+110h]
  int v138; // [rsp+218h] [rbp+118h]
  int v139; // [rsp+21Ch] [rbp+11Ch]
  unsigned int *v140; // [rsp+220h] [rbp+120h]
  __int64 v141; // [rsp+228h] [rbp+128h]
  int *v142; // [rsp+230h] [rbp+130h]
  __int64 v143; // [rsp+238h] [rbp+138h]
  void *v144; // [rsp+240h] [rbp+140h] BYREF
  int v145; // [rsp+248h] [rbp+148h]
  int v146; // [rsp+24Ch] [rbp+14Ch]
  void *v147; // [rsp+250h] [rbp+150h]
  int v148; // [rsp+258h] [rbp+158h]
  int v149; // [rsp+25Ch] [rbp+15Ch]
  DWORD *v150; // [rsp+260h] [rbp+160h]
  __int64 v151; // [rsp+268h] [rbp+168h]
  int *v152; // [rsp+270h] [rbp+170h]
  __int64 v153; // [rsp+278h] [rbp+178h]
  signed int *v154; // [rsp+280h] [rbp+180h]
  __int64 v155; // [rsp+288h] [rbp+188h]
  void *v156; // [rsp+290h] [rbp+190h] BYREF
  int v157; // [rsp+298h] [rbp+198h]
  int v158; // [rsp+29Ch] [rbp+19Ch]
  void *v159; // [rsp+2A0h] [rbp+1A0h]
  int v160; // [rsp+2A8h] [rbp+1A8h]
  int v161; // [rsp+2ACh] [rbp+1ACh]
  DWORD *v162; // [rsp+2B0h] [rbp+1B0h]
  __int64 v163; // [rsp+2B8h] [rbp+1B8h]
  int *v164; // [rsp+2C0h] [rbp+1C0h]
  __int64 v165; // [rsp+2C8h] [rbp+1C8h]
  unsigned int *v166; // [rsp+2D0h] [rbp+1D0h]
  __int64 v167; // [rsp+2D8h] [rbp+1D8h]
  int v168; // [rsp+338h] [rbp+238h] BYREF

  v168 = a2;
  v113 = -2LL;
  v4 = lParam;
  v97 = lParam;
  v86[0] = v86;
  v86[1] = v86;
  v87 = 0LL;
  v88 = 0LL;
  v89 = 2048;
  InputBuffer = 0LL;
  v6 = 0LL;
  v99 = 0LL;
  v7 = 0;
  v91 = 0;
  if ( hProvider > 5u )
  {
    v124 = &v168;
    v125 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18048526A - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0LL;
    UserData = off_180552558;
    v119 = *(unsigned __int16 *)off_180552558;
    v120 = 2;
    v121 = &unk_180485275;
    v122 = 41;
    v123 = 1;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  v8 = 1;
  v104 = 1;
  if ( !a3 )
    AcquireSRWLockExclusive((PSRWLOCK)(v4 + 168));
  v9 = *(CImmersiveMonitorManager **)(v4 + 280);
  if ( v9 )
  {
    v10 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *__hidden, unsigned int *))(*(_QWORD *)v9 + 32LL);
    if ( v10 == CImmersiveMonitorManager::GetConnectedCount )
      ConnectedCount = CImmersiveMonitorManager::GetConnectedCount(v9, &v94);
    else
      ConnectedCount = v10(v9, &v94);
    v90 = ConnectedCount;
    if ( ConnectedCount >= 0 )
    {
      v12 = v94;
      ConnectedCount = 0;
      v90 = 0;
      goto LABEL_10;
    }
  }
  else
  {
    ConnectedCount = -2147467262;
    v90 = -2147467262;
  }
  v12 = v92;
LABEL_10:
  v93 = v12;
  if ( hProvider > 5u )
  {
    v100 = v12;
    v140 = &v100;
    v141 = 4LL;
    v142 = &v90;
    v143 = 4LL;
    *(_DWORD *)&v109.Id = ((unsigned int)&unk_1804852CC - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&v109.Level = 5;
    v109.Keyword = 0LL;
    v134 = off_180552558;
    v135 = *(unsigned __int16 *)off_180552558;
    v136 = 2;
    v137 = &unk_1804852D7;
    v138 = 42;
    v139 = 1;
    EventWriteTransfer(RegHandle, &v109, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v134);
    ConnectedCount = v90;
  }
  v85 = ConnectedCount;
  if ( ConnectedCount >= 0 )
  {
    *(_QWORD *)(v4 + 272) = GetForegroundWindow();
    *(_DWORD *)(v4 + 256) = 0;
    *(_QWORD *)(v4 + 264) = 0LL;
    *(_DWORD *)(v4 + 296) = v168;
    EnumWindows((WNDENUMPROC)CBamThrottleSettings::s_EnumWindowsProc, v4);
    v13 = *(_QWORD *)(v4 + 200);
    v14 = ((v13 + 7) >> 3) * HIBYTE(v89);
    if ( HIBYTE(v89) == 8LL )
      v15 = v14 >> 3;
    else
      v15 = v14 / HIBYTE(v89);
    if ( 8 * v15 < v13 )
      goto LABEL_156;
    v16 = 0;
    if ( v14 > 8 )
    {
      _BitScanReverse64(&v17, v14 - 1);
      v16 = v17 - 2;
    }
    if ( !v87 || v16 > (unsigned __int8)v89 )
    {
      if ( v16 > 0x38u )
        goto LABEL_156;
      if ( (unsigned __int64)(8LL << v16) > 0xFFFFFFFFFFFFFFFLL )
        v18 = 0LL;
      else
        v18 = operator new(16 * (8LL << v16), (const struct std::nothrow_t *)&std::nothrow);
      if ( !v18 )
      {
LABEL_155:
        v7 = v91;
        goto LABEL_156;
      }
      if ( v87 )
        operator delete(v87, (const struct std::nothrow_t *)&std::nothrow);
      v87 = v18;
      LOBYTE(v89) = v16;
      v19 = 8LL << v16;
      if ( 8LL << v16 )
      {
        v20 = 0LL;
        do
        {
          *(_QWORD *)((char *)v87 + v20) = 0LL;
          *(_QWORD *)((char *)v87 + v20 + 8) = 0LL;
          v20 += 16LL;
          --v19;
        }
        while ( v19 );
      }
      v21 = (8LL << v89) - 1;
      v22 = (void **)v86[0];
      while ( 1 )
      {
        v23 = v22;
        if ( v22 == v86 )
          break;
        v77 = v22;
        v22 = (void **)*v22;
        v78 = (void ***)((char *)v87 + 16 * (v21 & (unsigned __int64)v77[2]));
        v79 = v78[1];
        if ( v79 )
        {
          v80 = (void **)*v79;
          if ( v80 != v77 )
          {
            v81 = (void ***)v22[1];
            *(_QWORD *)v77[1] = v22;
            v22[1] = v77[1];
            v77[1] = v80[1];
            *(_QWORD *)v80[1] = v77;
            *v81 = v80;
            v80[1] = v81;
          }
        }
        else
        {
          *v78 = v77;
        }
        v78[1] = v23;
      }
      v7 = v91;
    }
    v24 = 16 * *(_QWORD *)(v4 + 200) + 8 + 16 * *(_QWORD *)(v4 + 240);
    InputBufferLength = v24;
    v25 = (unsigned int *)malloc(v24);
    InputBuffer = v25;
    v96 = v25;
    if ( v25 )
    {
      memset_0(v25, 0, v24);
      v26 = 0;
      v84 = 0;
      v91 = v168;
      v27 = v4 + 176;
      v28 = *(__int64 **)(v4 + 176);
      while ( 1 )
      {
        if ( *(_QWORD *)v27 == v27 )
        {
          if ( v168 )
          {
            v58 = v97 + 216;
            v59 = *(__int64 **)(v97 + 216);
            v60 = (unsigned int *)v96;
            while ( v59 != (__int64 *)v58 )
            {
              if ( !*((_BYTE *)v59 + 28) )
              {
                v73 = 0;
                v74 = *((_DWORD *)v59 + 6);
                v75 = OpenProcess(0x2000u, 0, v74);
                if ( v75 )
                {
                  *(_QWORD *)&v60[4 * v84 + 2] = v75;
                  v92 = 0;
                }
                else
                {
                  LastError = GetLastError();
                  if ( LastError > 0 )
                    LastError = (unsigned __int16)LastError | 0x80070000;
                  v92 = LastError;
                  v60[4 * v84 + 2] = v74;
                  v73 = 5;
                }
                v60[4 * v84 + 4] = v73;
                if ( hProvider > 5u )
                {
                  v105 = v74;
                  v162 = &v105;
                  v163 = 4LL;
                  v106 = v73;
                  v164 = &v106;
                  v165 = 4LL;
                  v166 = &v92;
                  v167 = 4LL;
                  *(_DWORD *)&v111.Id = ((unsigned int)&unk_180485233 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
                  *(_DWORD *)&v111.Level = 5;
                  v111.Keyword = 0LL;
                  v156 = off_180552558;
                  v157 = *(unsigned __int16 *)off_180552558;
                  v158 = 2;
                  v159 = &unk_18048523E;
                  v160 = 43;
                  v161 = 1;
                  EventWriteTransfer(RegHandle, &v111, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&v156);
                }
                v26 = ++v84;
              }
              v59 = (__int64 *)*v59;
            }
            InputBuffer = v60;
          }
          v4 = v97;
          v61 = v97 + 216;
          v62 = (LPARAM *)v86[1];
          *((_QWORD *)v86[0] + 1) = v97 + 216;
          *v62 = v61;
          v63 = *(void ****)(v61 + 8);
          *(_QWORD *)(*(_QWORD *)v61 + 8LL) = v86;
          *v63 = v86;
          v64 = *(_OWORD *)v61;
          *(_OWORD *)v61 = *(_OWORD *)v86;
          *(_OWORD *)v86 = v64;
          v65 = *(void **)(v61 + 16);
          *(_QWORD *)(v61 + 16) = v87;
          v87 = v65;
          v66 = *(_QWORD *)(v61 + 24);
          *(_QWORD *)(v61 + 24) = v88;
          v88 = v66;
          LOBYTE(v66) = *(_BYTE *)(v61 + 32);
          *(_BYTE *)(v61 + 32) = v89;
          LOBYTE(v89) = v66;
          LOBYTE(v66) = *(_BYTE *)(v61 + 33);
          *(_BYTE *)(v61 + 33) = HIBYTE(v89);
          HIBYTE(v89) = v66;
          ReleaseSRWLockExclusive((PSRWLOCK)(v4 + 168));
          v8 = 0;
          v7 = 0;
          if ( v26 )
          {
            *InputBuffer = v26;
            FileHandle = 0LL;
            RtlInitUnicodeString(&DestinationString, L"\\Device\\Bam");
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = 64;
            ObjectAttributes.ObjectName = &DestinationString;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v67 = NtOpenFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
            v68 = v67 | 0x10000000;
            if ( v67 < 0 )
            {
              if ( FileHandle )
                NtClose(FileHandle);
              v6 = v99;
            }
            else
            {
              v6 = FileHandle;
              FileHandle = 0LL;
              v68 = 0;
            }
            v85 = v68;
            if ( v68 >= 0 )
              NtDeviceIoControlFile(v6, 0LL, 0LL, 0LL, &v117, 0x220004u, InputBuffer, InputBufferLength, 0LL, 0);
          }
          else
          {
            v6 = v99;
          }
          goto LABEL_97;
        }
        v29 = *((_DWORD *)v28 + 6);
        v103 = v29;
        v30 = (_DWORD *)v28[4];
        v31 = &InputBuffer[4 * v26];
        if ( v30[3] )
        {
          v32 = 4;
        }
        else if ( v30[2] )
        {
          v32 = 3;
        }
        else if ( v30[1] )
        {
          v32 = 1;
        }
        else
        {
          v32 = v93 > 1 ? 3 : 2;
        }
        v33 = OpenProcess(0x2000u, 0, v29);
        if ( v33 )
        {
          *((_QWORD *)v31 + 1) = v33;
          v95 = 0;
        }
        else
        {
          v55 = GetLastError();
          if ( v55 > 0 )
            v55 = (unsigned __int16)v55 | 0x80070000;
          v95 = v55;
          v31[2] = v29;
          v32 = 5;
        }
        v31[4] = v32;
        if ( hProvider > 5u )
        {
          v101 = v29;
          v150 = &v101;
          v151 = 4LL;
          v102 = v32;
          v152 = &v102;
          v153 = 4LL;
          v154 = &v95;
          v155 = 4LL;
          *(_DWORD *)&v110.Id = ((unsigned int)&unk_180485233 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
          *(_DWORD *)&v110.Level = 5;
          v110.Keyword = 0LL;
          v144 = off_180552558;
          v145 = *(unsigned __int16 *)off_180552558;
          v146 = 2;
          v147 = &unk_18048523E;
          v148 = 43;
          v149 = 1;
          EventWriteTransfer(RegHandle, &v110, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&v144);
          v29 = v103;
        }
        v84 = ++v26;
        if ( v168 )
          break;
LABEL_64:
        v48 = (__int64 *)*v28;
        v49 = (8LL << *(_BYTE *)(v27 + 32)) - 1;
        while ( v28 != v48 )
        {
          v50 = v28;
          v28 = (__int64 *)*v28;
          v51 = (_QWORD *)v50[1];
          *v51 = v28;
          v28[1] = (__int64)v51;
          v52 = (__int64 **)(*(_QWORD *)(v27 + 16) + 16 * (v49 & v50[2]));
          v53 = v52[1];
          if ( *v52 == v50 )
          {
            if ( v53 == v50 )
            {
              v52[1] = 0LL;
              v54 = 0LL;
            }
            else
            {
              v54 = (__int64 *)*v50;
            }
            *v52 = v54;
          }
          else if ( v53 == v50 )
          {
            v52[1] = (__int64 *)v50[1];
          }
          operator delete(v50, (const struct std::nothrow_t *)&std::nothrow);
          --*(_QWORD *)(v27 + 24);
        }
        v28 = *(__int64 **)v27;
        operator delete(v30);
        InputBuffer = (unsigned int *)v96;
      }
      v34 = *(_QWORD *)(v97 + 232);
      if ( v34
        && (v35 = (0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * v29) ^ ((0xFF51AFD7ED558CCDuLL * v29) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * v29) ^ ((0xFF51AFD7ED558CCDuLL * v29) >> 33))) >> 33),
            (v36 = *(_QWORD *)(v34 + 16 * (v35 & ((8LL << *(_BYTE *)(v97 + 248)) - 1)))) != 0)
        && (v37 = **(_QWORD **)(v34 + 16 * (v35 & ((8LL << *(_BYTE *)(v97 + 248)) - 1)) + 8), v36 != v37) )
      {
        while ( 1 )
        {
          v38 = *(_QWORD *)(v36 + 16);
          if ( v38 >= v35 )
          {
            if ( v38 > v35 )
              goto LABEL_76;
            if ( v29 == *(_DWORD *)(v36 + 24) )
              break;
          }
          v36 = *(_QWORD *)v36;
          if ( v36 == v37 )
            goto LABEL_76;
        }
      }
      else
      {
LABEL_76:
        v36 = v97 + 216;
      }
      if ( v36 != v97 + 216 )
        *(_BYTE *)(v36 + 28) = 1;
      v39 = (0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * v29) ^ ((0xFF51AFD7ED558CCDuLL * v29) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * v29) ^ ((0xFF51AFD7ED558CCDuLL * v29) >> 33))) >> 33);
      v40 = 0LL;
      v41 = 8LL << v89;
      if ( v87 )
      {
        v42 = (char *)v87 + 16 * (v39 & ((8LL << v89) - 1));
        if ( *(_QWORD *)v42 )
        {
          v40 = *(void ***)v42;
          v56 = (void **)**((_QWORD **)v42 + 1);
          if ( v40 != v56 )
          {
            while ( 1 )
            {
              v57 = v40[2];
              if ( (unsigned __int64)v57 >= v39 )
              {
                if ( (unsigned __int64)v57 > v39 )
                  goto LABEL_53;
                if ( v29 == *((_DWORD *)v40 + 6) )
                  break;
              }
              v40 = (void **)*v40;
              if ( v40 == v56 )
                goto LABEL_53;
            }
LABEL_60:
            if ( v40 )
            {
              v47 = 0;
LABEL_62:
              if ( v47 )
              {
                InputBuffer = (unsigned int *)v96;
                v4 = v97;
                v8 = v104;
                v6 = v99;
                goto LABEL_155;
              }
              v26 = v84;
              goto LABEL_64;
            }
LABEL_151:
            v47 = 1;
            goto LABEL_62;
          }
        }
      }
      else
      {
        if ( v41 > 0xFFFFFFFFFFFFFFFLL )
          v82 = 0LL;
        else
          v82 = operator new(16 * v41, (const struct std::nothrow_t *)&std::nothrow);
        v87 = v82;
        if ( !v82 )
          goto LABEL_60;
        utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InitBuckets((__int64)v86);
      }
LABEL_53:
      v43 = (void ***)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v44 = v43;
      if ( !v43 )
        goto LABEL_151;
      *((_DWORD *)v43 + 6) = v29;
      *((_BYTE *)v43 + 28) = 0;
      v43[2] = (void **)v39;
      v45 = (void ****)((char *)v87 + 16 * (v39 & ((8LL << v89) - 1)));
      if ( v40 )
      {
        if ( *v45 == (void ***)v40 )
        {
          *v45 = v43;
          goto LABEL_57;
        }
        if ( *v45[1] != v40 )
          goto LABEL_57;
      }
      else
      {
        *v45 = v43;
        v40 = v86;
      }
      v45[1] = v43;
LABEL_57:
      v46 = (void **)v40[1];
      v44[1] = v46;
      *v44 = v40;
      *v46 = v44;
      v40[1] = v44;
      if ( HIBYTE(v89) < (unsigned __int64)++v88 >> v89 )
        utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
          (__int64)v86,
          v89 + 1);
      v40 = (void **)v44;
      goto LABEL_60;
    }
LABEL_156:
    v85 = -2147024882;
  }
LABEL_97:
  if ( hProvider > 5u )
  {
    v132 = &v85;
    v133 = 4LL;
    *(_DWORD *)&v112.Id = ((unsigned int)&unk_18048529F - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&v112.Level = 517;
    v112.Keyword = 0LL;
    v126 = off_180552558;
    v127 = *(unsigned __int16 *)off_180552558;
    v128 = 2;
    v129 = &unk_1804852AA;
    v130 = 33;
    v131 = 1;
    EventWriteTransfer(RegHandle, &v112, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v126);
  }
  if ( v7 )
  {
    for ( i = *(__int64 **)(v4 + 216); i != (__int64 *)(v4 + 216); i = (__int64 *)*i )
      *((_BYTE *)i + 28) = 0;
  }
  if ( v8 )
    ReleaseSRWLockExclusive((PSRWLOCK)(v4 + 168));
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
    v70 = v86[0];
    if ( v86[0] == v86 )
      break;
    v71 = (_QWORD *)*((_QWORD *)v86[0] + 1);
    v72 = *(_QWORD *)v86[0];
    *v71 = *(_QWORD *)v86[0];
    *(_QWORD *)(v72 + 8) = v71;
    operator delete(v70, (const struct std::nothrow_t *)&std::nothrow);
  }
  v88 = 0LL;
  if ( v87 )
    operator delete(v87, (const struct std::nothrow_t *)&std::nothrow);
}
