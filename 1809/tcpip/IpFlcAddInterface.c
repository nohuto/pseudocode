/*
 * XREFs of IpFlcAddInterface @ 0x1C00BC860
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppValidateSetAllInterfaceParametersHelper @ 0x1C00A49FC (IppValidateSetAllInterfaceParametersHelper.c)
 *     IppNotifyInterfaceChange @ 0x1C00A57F4 (IppNotifyInterfaceChange.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C00BCFB8 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppSetOffloadEncapsulation @ 0x1C00BD0F0 (IppSetOffloadEncapsulation.c)
 *     IppCreateInterface @ 0x1C00BD2C8 (IppCreateInterface.c)
 *     IppFindOrCreateCompartmentById @ 0x1C00BE0F4 (IppFindOrCreateCompartmentById.c)
 *     _TlgWrite @ 0x1C00BE320 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00BE3C4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C01769B4 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     WPP_SF_Dsdc @ 0x1C0179454 (WPP_SF_Dsdc.c)
 */

__int64 __fastcall IpFlcAddInterface(__int64 a1)
{
  char *v2; // rbx
  unsigned int *v3; // rcx
  __int64 v4; // r8
  __int64 CompartmentById; // r15
  int AllParameters; // r14d
  bool v7; // r13
  int v8; // edx
  int v9; // r10d
  int v10; // r9d
  int v11; // r8d
  char v12; // cl
  char v13; // cl
  char v14; // cl
  char v15; // cl
  char v16; // cl
  char v17; // cl
  int v18; // eax
  char v19; // cl
  int v20; // eax
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rdx
  int v24; // r8d
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  char v29; // cl
  char v30; // cl
  int v31; // eax
  char v32; // cl
  char v33; // cl
  char v34; // cl
  int v35; // eax
  char v36; // cl
  __int64 v37; // r9
  char v38; // cl
  __int64 v39; // r8
  KSPIN_LOCK *Interface; // rbx
  char v41; // al
  const GUID *v42; // r8
  const GUID *v43; // r9
  int *v44; // rdx
  const GUID *v46; // r8
  const GUID *v47; // r9
  __int64 *v48; // rax
  int *v49; // rcx
  const GUID *v50; // r8
  const GUID *v51; // r9
  __int64 *v52; // rax
  int *v53; // rcx
  KSPIN_LOCK v54; // rax
  bool v55; // [rsp+68h] [rbp-A0h] BYREF
  bool v56; // [rsp+69h] [rbp-9Fh] BYREF
  char v57; // [rsp+70h] [rbp-98h] BYREF
  int v58; // [rsp+78h] [rbp-90h] BYREF
  int v59; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v60; // [rsp+80h] [rbp-88h] BYREF
  int v61; // [rsp+84h] [rbp-84h] BYREF
  int v62; // [rsp+88h] [rbp-80h] BYREF
  int v63; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v64; // [rsp+90h] [rbp-78h] BYREF
  int v65; // [rsp+94h] [rbp-74h] BYREF
  int v66; // [rsp+98h] [rbp-70h] BYREF
  int v67; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v68; // [rsp+A0h] [rbp-68h] BYREF
  int v69; // [rsp+A4h] [rbp-64h] BYREF
  int v70; // [rsp+A8h] [rbp-60h] BYREF
  int v71; // [rsp+ACh] [rbp-5Ch] BYREF
  __int64 v72; // [rsp+B0h] [rbp-58h]
  __int64 v73; // [rsp+B8h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v75; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v76[7]; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v77[30]; // [rsp+118h] [rbp+10h] BYREF
  char pData[32]; // [rsp+208h] [rbp+100h] BYREF
  int *v79; // [rsp+228h] [rbp+120h]
  __int64 v80; // [rsp+230h] [rbp+128h]
  char *v81; // [rsp+238h] [rbp+130h]
  __int64 v82; // [rsp+240h] [rbp+138h]
  int *v83; // [rsp+248h] [rbp+140h]
  __int64 v84; // [rsp+250h] [rbp+148h]
  int *v85; // [rsp+258h] [rbp+150h]
  __int64 v86; // [rsp+260h] [rbp+158h]
  int *v87; // [rsp+268h] [rbp+160h]
  __int64 v88; // [rsp+270h] [rbp+168h]
  int *v89; // [rsp+278h] [rbp+170h]
  __int64 v90; // [rsp+280h] [rbp+178h]
  int *v91; // [rsp+288h] [rbp+180h]
  __int64 v92; // [rsp+290h] [rbp+188h]
  char v93[32]; // [rsp+298h] [rbp+190h] BYREF
  int *v94; // [rsp+2B8h] [rbp+1B0h]
  __int64 v95; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v96; // [rsp+2C8h] [rbp+1C0h]
  __int64 v97; // [rsp+2D0h] [rbp+1C8h]
  int *v98; // [rsp+2D8h] [rbp+1D0h]
  __int64 v99; // [rsp+2E0h] [rbp+1D8h]
  int *v100; // [rsp+2E8h] [rbp+1E0h]
  __int64 v101; // [rsp+2F0h] [rbp+1E8h]
  bool *v102; // [rsp+2F8h] [rbp+1F0h]
  __int64 v103; // [rsp+300h] [rbp+1F8h]
  int *v104; // [rsp+308h] [rbp+200h]
  __int64 v105; // [rsp+310h] [rbp+208h]
  char v106[32]; // [rsp+318h] [rbp+210h] BYREF
  int *v107; // [rsp+338h] [rbp+230h]
  __int64 v108; // [rsp+340h] [rbp+238h]
  __int64 *v109; // [rsp+348h] [rbp+240h]
  __int64 v110; // [rsp+350h] [rbp+248h]
  int *v111; // [rsp+358h] [rbp+250h]
  __int64 v112; // [rsp+360h] [rbp+258h]
  int *v113; // [rsp+368h] [rbp+260h]
  __int64 v114; // [rsp+370h] [rbp+268h]
  bool *v115; // [rsp+378h] [rbp+270h]
  __int64 v116; // [rsp+380h] [rbp+278h]
  int *v117; // [rsp+388h] [rbp+280h]
  __int64 v118; // [rsp+390h] [rbp+288h]

  v73 = *(_QWORD *)(a1 + 8);
  v2 = *(char **)(v73 + 64);
  v72 = 0LL;
  memset(v77, 0, sizeof(v77));
  v3 = *(unsigned int **)(a1 + 32);
  v4 = v3[9] >> 14;
  LOBYTE(v4) = (v3[9] & 0x4000) != 0;
  CompartmentById = IppFindOrCreateCompartmentById(v2, *v3, v4);
  if ( !CompartmentById )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dsdc(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(a1 + 32),
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
        *((_QWORD *)v2 + 1),
        **(_DWORD **)(a1 + 32),
        (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 36LL) & 0x4000) != 0);
    }
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v48 = *(__int64 **)(a1 + 24);
      v59 = -1073741670;
      v73 = *v48;
      v49 = *(int **)(a1 + 32);
      v60 = v49[5];
      v61 = v49[6];
      v55 = (v49[9] & 0x1000) != 0;
      v62 = *v49;
      v94 = &v59;
      v96 = &v73;
      v98 = &v60;
      v100 = &v61;
      v102 = &v55;
      v104 = &v62;
      v95 = 4LL;
      v97 = 8LL;
      v99 = 4LL;
      v101 = 4LL;
      v103 = 1LL;
      v105 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D061D, v46, v47, 8u, (EVENT_DATA_DESCRIPTOR *)v93);
    }
    return 3221225626LL;
  }
  v72 = **(_QWORD **)(a1 + 24);
  memset(v77, 255, sizeof(v77));
  v77[4] = 0LL;
  LODWORD(v77[5]) = 0;
  LODWORD(v77[15]) = 0;
  LODWORD(v77[27]) = 0;
  AllParameters = NsiGetAllParameters(0LL, *((_QWORD *)v2 + 4), 7LL);
  v7 = AllParameters >= 0;
  if ( v2 == &Ipv4Global && *((const NPI_MODULEID **)v2 + 4) == &NPI_MS_IPV4_MODULEID )
  {
    AllParameters = NetioRegSyncInterface(v72, &Ipv4InterfaceRegKeyMapping, 7LL, v77, 8);
    if ( AllParameters < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_2dd30dcad0e53dcf5c7dc7219e714d80_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_2dd30dcad0e53dcf5c7dc7219e714d80_Traceguids);
    }
  }
  if ( AllParameters >= 0 || v7 )
    AllParameters = IppValidateSetAllInterfaceParametersHelper((__int64)v2, *(_QWORD *)(a1 + 32), (__int64)v77, 0LL);
  if ( AllParameters < 0 )
  {
    memset(v77, 255, sizeof(v77));
    v8 = 0;
    v77[4] = 0LL;
    LODWORD(v77[27]) = 0;
    v11 = 0;
    v10 = 0;
    LODWORD(v77[5]) = 0;
    v9 = 0;
    LODWORD(v77[15]) = 0;
  }
  else
  {
    v8 = v77[27];
    v9 = v77[5];
    v10 = HIDWORD(v77[4]);
    v11 = v77[4];
  }
  if ( LODWORD(v77[6]) == -1 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 36LL) & 0x100) != 0 )
      LODWORD(v77[6]) = *((_DWORD *)v2 + 4937);
    else
      LODWORD(v77[6]) = 0;
  }
  if ( HIDWORD(v77[6]) == -1 )
    HIDWORD(v77[6]) = 500 * *((_DWORD *)v2 + 4938);
  v12 = v77[0];
  if ( LOBYTE(v77[0]) == 0xFF )
    v12 = 0;
  LOBYTE(v77[0]) = v12;
  if ( BYTE2(v77[1]) == 0xFF )
    BYTE2(v77[1]) = *((_DWORD *)v2 + 16) == 2;
  if ( BYTE3(v77[1]) == 0xFF )
    BYTE3(v77[1]) = *((_DWORD *)v2 + 16) == 2;
  v13 = BYTE4(v77[1]);
  if ( BYTE4(v77[1]) == 0xFF )
    v13 = 0;
  BYTE4(v77[1]) = v13;
  if ( BYTE1(v77[0]) == 0xFF )
    BYTE1(v77[0]) = *(_DWORD *)(CompartmentById + 68) == 0;
  v14 = BYTE5(v77[28]);
  if ( BYTE5(v77[28]) == 0xFF )
    v14 = 0;
  BYTE5(v77[28]) = v14;
  if ( BYTE2(v77[0]) == 0xFF )
    BYTE2(v77[0]) = (*(_BYTE *)(CompartmentById + 64) & 8) != 0;
  if ( BYTE3(v77[0]) == 0xFF )
    BYTE3(v77[0]) = (*(_BYTE *)(CompartmentById + 64) & 2) != 0;
  if ( BYTE4(v77[0]) == 0xFF )
    BYTE4(v77[0]) = (*(_BYTE *)(CompartmentById + 64) & 4) != 0;
  if ( BYTE5(v77[0]) == 0xFF )
    BYTE5(v77[0]) = (*(_BYTE *)(*(_QWORD *)(a1 + 32) + 36LL) & 0x40) != 0;
  if ( HIDWORD(v77[2]) == -1 )
    HIDWORD(v77[2]) = *((_DWORD *)v2 + 17);
  v15 = BYTE1(v77[1]);
  if ( BYTE1(v77[1]) == 0xFF )
    v15 = 0;
  BYTE1(v77[1]) = v15;
  v16 = v77[1];
  if ( LOBYTE(v77[1]) == 0xFF )
    v16 = 0;
  LOBYTE(v77[1]) = v16;
  v17 = HIBYTE(v77[0]);
  v18 = v77[3];
  if ( HIBYTE(v77[0]) == 0xFF )
    v17 = 0;
  HIBYTE(v77[0]) = v17;
  if ( LODWORD(v77[3]) == -1 )
    v18 = 0;
  LODWORD(v77[3]) = v18;
  v19 = BYTE6(v77[0]);
  v20 = HIDWORD(v77[3]);
  if ( BYTE6(v77[0]) == 0xFF )
    v19 = 1;
  BYTE6(v77[0]) = v19;
  if ( HIDWORD(v77[3]) == -1 )
    v20 = 0;
  HIDWORD(v77[3]) = v20;
  v21 = v77[28];
  if ( LODWORD(v77[28]) == -1 )
    v21 = 1;
  LODWORD(v77[28]) = v21;
  if ( !v11 )
    v11 = 30000;
  LODWORD(v77[4]) = v11;
  if ( !v10 )
    v10 = 1000;
  HIDWORD(v77[4]) = v10;
  if ( !v9 )
    v9 = 600000;
  LODWORD(v77[5]) = v9;
  if ( HIDWORD(v77[5]) == -1 )
  {
    if ( *((_DWORD *)v2 + 4924) == -1 )
      HIDWORD(v77[5]) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 12LL);
    else
      HIDWORD(v77[5]) = *((_DWORD *)v2 + 4924);
  }
  v22 = 0LL;
  if ( !v8 )
    v8 = 1000;
  LODWORD(v77[27]) = v8;
  v23 = *(_QWORD *)(a1 + 24);
  v24 = *(_DWORD *)(v23 + 8);
  do
  {
    if ( *((_DWORD *)&v77[7] + v22) == -1 )
    {
      v25 = 1;
      if ( v22 <= 3 )
        v25 = v24;
      *((_DWORD *)&v77[7] + v22) = v25;
    }
    ++v22;
  }
  while ( v22 < 16 );
  v26 = HIDWORD(v77[15]);
  if ( HIDWORD(v77[15]) == -1 )
    v26 = 0;
  HIDWORD(v77[15]) = v26;
  v27 = v77[16];
  if ( LODWORD(v77[16]) == -1 )
    v27 = 0;
  LODWORD(v77[16]) = v27;
  v28 = HIDWORD(v77[16]);
  if ( HIDWORD(v77[16]) == -1 )
    v28 = 0;
  HIDWORD(v77[16]) = v28;
  v29 = v77[19];
  if ( LOBYTE(v77[19]) == 0xFF )
    v29 = 0;
  LOBYTE(v77[19]) = v29;
  v30 = BYTE5(v77[20]);
  v31 = HIDWORD(v77[19]);
  if ( BYTE5(v77[20]) == 0xFF )
    v30 = 0;
  BYTE5(v77[20]) = v30;
  if ( HIDWORD(v77[19]) == -1 )
    v31 = 1800;
  HIDWORD(v77[19]) = v31;
  v32 = v77[20];
  if ( LOBYTE(v77[20]) == 0xFF )
    v32 = 1;
  LOBYTE(v77[20]) = v32;
  v33 = BYTE2(v77[20]);
  if ( BYTE2(v77[20]) == 0xFF )
    v33 = 0;
  BYTE2(v77[20]) = v33;
  v34 = BYTE3(v77[20]);
  v35 = v77[23];
  if ( BYTE3(v77[20]) == 0xFF )
    v34 = 0;
  BYTE3(v77[20]) = v34;
  if ( LODWORD(v77[23]) == -1 )
    v35 = 3;
  LODWORD(v77[23]) = v35;
  v36 = BYTE5(v77[27]);
  if ( BYTE5(v77[27]) == 0xFF )
    v36 = 0;
  BYTE5(v77[27]) = v36;
  if ( BYTE4(v77[28]) == 0xFF )
    BYTE4(v77[28]) = (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 36LL) & 0x2000) != 0;
  if ( BYTE6(v77[28]) == 0xFF )
    BYTE6(v77[28]) = v2[19716];
  if ( HIBYTE(v77[28]) == 0xFF )
    HIBYTE(v77[28]) = v2 == Ipv6Global;
  v37 = *(_QWORD *)(a1 + 16);
  v38 = v77[29];
  v39 = *(_QWORD *)(a1 + 32);
  if ( LOBYTE(v77[29]) == 0xFF )
    v38 = 1;
  LOBYTE(v77[29]) = v38;
  Interface = (KSPIN_LOCK *)IppCreateInterface(CompartmentById, v23, v39, v37, v73, (__int64)v77);
  IppDereferenceCompartment((PVOID)CompartmentById);
  if ( !Interface )
  {
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v52 = *(__int64 **)(a1 + 24);
      v63 = -1073741670;
      v75 = *v52;
      v53 = *(int **)(a1 + 32);
      v64 = v53[5];
      v65 = v53[6];
      v56 = (v53[9] & 0x1000) != 0;
      v66 = *v53;
      v107 = &v63;
      v109 = &v75;
      v111 = &v64;
      v113 = &v65;
      v115 = &v56;
      v117 = &v66;
      v108 = 4LL;
      v110 = 8LL;
      v112 = 4LL;
      v114 = 4LL;
      v116 = 1LL;
      v118 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D0520, v50, v51, 8u, (EVENT_DATA_DESCRIPTOR *)v106);
    }
    return 3221225626LL;
  }
  **(_QWORD **)(a1 + 40) = Interface;
  if ( (Interface[50] & 0x10) != 0 )
  {
    KeAcquireInStackQueuedSpinLock(Interface + 48, &LockHandle);
    while ( *((_DWORD *)Interface + 98) )
      ;
    v57 = 1;
    memset(v76, 0, sizeof(v76));
    v76[2] = Interface[13];
    v76[5] = &v57;
    v54 = Interface[14];
    HIDWORD(v76[3]) = 20;
    LODWORD(v76[6]) = 1;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v54 + 24) + 16LL))(v76);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*((_BYTE *)Interface + 402) & 8) != 0 )
  {
    KeAcquireInStackQueuedSpinLock(Interface + 48, &LockHandle);
    while ( *((_DWORD *)Interface + 98) )
      ;
    IppAddFlAllMulticastReferenceUnderLock(Interface, 0LL, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  KeAcquireInStackQueuedSpinLock(Interface + 48, &LockHandle);
  while ( *((_DWORD *)Interface + 98) )
    ;
  v41 = *((_BYTE *)Interface + 402);
  if ( (v41 & 0x30) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    *((_BYTE *)Interface + 402) = v41 | 0x20;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppSetOffloadEncapsulation(Interface, 1LL);
  }
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v44 = (int *)Interface[5];
      v67 = *((_DWORD *)Interface + 2);
      v68 = v44[5];
      v69 = v44[6];
      v70 = *(unsigned __int16 *)(*(_QWORD *)(*Interface + 40) + 28LL);
      LOBYTE(v58) = (v44[9] & 0x1000) != 0;
      v71 = *v44;
      v79 = &v67;
      v81 = (char *)Interface + 52;
      v83 = &v68;
      v85 = &v69;
      v87 = &v70;
      v89 = &v58;
      v91 = &v71;
      v80 = 4LL;
      v82 = 16LL;
      v84 = 4LL;
      v86 = 4LL;
      v88 = 4LL;
      v90 = 1LL;
      v92 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D0591, v42, v43, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  IppNotifyInterfaceChangeToNlClients(Interface, 1LL);
  IppNotifyInterfaceChange((__int64)Interface, 0, 1, 0LL, 0);
  IppDereferenceInterface(Interface);
  return 0LL;
}
