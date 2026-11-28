/*
 * XREFs of IpFlcAddInterface @ 0x1C0145AA0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppValidateSetAllInterfaceParametersHelper @ 0x1C007EE40 (IppValidateSetAllInterfaceParametersHelper.c)
 *     IppNotifyInterfaceChange @ 0x1C007F0A4 (IppNotifyInterfaceChange.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C0082848 (IppNotifyInterfaceChangeToNlClients.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     _TlgWrite @ 0x1C00FA74C (_TlgWrite.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C014770C (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppCreateInterface @ 0x1C0148244 (IppCreateInterface.c)
 *     IppSetOffloadEncapsulation @ 0x1C014ABEC (IppSetOffloadEncapsulation.c)
 *     WPP_SF_Dsdc @ 0x1C014C304 (WPP_SF_Dsdc.c)
 *     IppFindOrCreateCompartmentById @ 0x1C0160498 (IppFindOrCreateCompartmentById.c)
 */

__int64 __fastcall IpFlcAddInterface(__int64 a1)
{
  int *v2; // rbx
  unsigned int *v3; // rcx
  __int64 v4; // r8
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int64 CompartmentById; // r13
  __int64 *v8; // rax
  int *v9; // rcx
  int AllParameters; // r14d
  bool v12; // r15
  __int64 v13; // r15
  int v14; // edx
  int v15; // r8d
  int v16; // r9d
  int v17; // r10d
  char v18; // cl
  char v19; // cl
  char v20; // cl
  char v21; // cl
  char v22; // cl
  char v23; // cl
  int v24; // eax
  char v25; // cl
  int v26; // eax
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rdx
  int v30; // r8d
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  char v35; // cl
  char v36; // cl
  int v37; // eax
  char v38; // cl
  char v39; // cl
  char v40; // cl
  int v41; // eax
  char v42; // cl
  __int64 v43; // r9
  char v44; // cl
  __int64 v45; // r8
  KSPIN_LOCK *Interface; // rbx
  const GUID *v47; // r8
  const GUID *v48; // r9
  __int64 *v49; // rax
  int *v50; // rcx
  KSPIN_LOCK v51; // rax
  char v52; // al
  const GUID *v53; // r8
  const GUID *v54; // r9
  int *v55; // rdx
  bool v56; // [rsp+68h] [rbp-A0h] BYREF
  bool v57; // [rsp+69h] [rbp-9Fh] BYREF
  char v58; // [rsp+70h] [rbp-98h] BYREF
  int v59; // [rsp+78h] [rbp-90h] BYREF
  int v60; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v61; // [rsp+80h] [rbp-88h] BYREF
  int v62; // [rsp+84h] [rbp-84h] BYREF
  int v63; // [rsp+88h] [rbp-80h] BYREF
  int v64; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v65; // [rsp+90h] [rbp-78h] BYREF
  int v66; // [rsp+94h] [rbp-74h] BYREF
  int v67; // [rsp+98h] [rbp-70h] BYREF
  int v68; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v69; // [rsp+A0h] [rbp-68h] BYREF
  int v70; // [rsp+A4h] [rbp-64h] BYREF
  int v71; // [rsp+A8h] [rbp-60h] BYREF
  int v72; // [rsp+ACh] [rbp-5Ch] BYREF
  __int64 v73; // [rsp+B0h] [rbp-58h]
  __int64 v74; // [rsp+B8h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v76; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v77[7]; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v78[30]; // [rsp+118h] [rbp+10h] BYREF
  char v79[32]; // [rsp+208h] [rbp+100h] BYREF
  int *v80; // [rsp+228h] [rbp+120h]
  __int64 v81; // [rsp+230h] [rbp+128h]
  char *v82; // [rsp+238h] [rbp+130h]
  __int64 v83; // [rsp+240h] [rbp+138h]
  int *v84; // [rsp+248h] [rbp+140h]
  __int64 v85; // [rsp+250h] [rbp+148h]
  int *v86; // [rsp+258h] [rbp+150h]
  __int64 v87; // [rsp+260h] [rbp+158h]
  int *v88; // [rsp+268h] [rbp+160h]
  __int64 v89; // [rsp+270h] [rbp+168h]
  int *v90; // [rsp+278h] [rbp+170h]
  __int64 v91; // [rsp+280h] [rbp+178h]
  int *v92; // [rsp+288h] [rbp+180h]
  __int64 v93; // [rsp+290h] [rbp+188h]
  char pData[32]; // [rsp+298h] [rbp+190h] BYREF
  int *v95; // [rsp+2B8h] [rbp+1B0h]
  __int64 v96; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v97; // [rsp+2C8h] [rbp+1C0h]
  __int64 v98; // [rsp+2D0h] [rbp+1C8h]
  int *v99; // [rsp+2D8h] [rbp+1D0h]
  __int64 v100; // [rsp+2E0h] [rbp+1D8h]
  int *v101; // [rsp+2E8h] [rbp+1E0h]
  __int64 v102; // [rsp+2F0h] [rbp+1E8h]
  bool *v103; // [rsp+2F8h] [rbp+1F0h]
  __int64 v104; // [rsp+300h] [rbp+1F8h]
  int *v105; // [rsp+308h] [rbp+200h]
  __int64 v106; // [rsp+310h] [rbp+208h]
  char v107[32]; // [rsp+318h] [rbp+210h] BYREF
  int *v108; // [rsp+338h] [rbp+230h]
  __int64 v109; // [rsp+340h] [rbp+238h]
  __int64 *v110; // [rsp+348h] [rbp+240h]
  __int64 v111; // [rsp+350h] [rbp+248h]
  int *v112; // [rsp+358h] [rbp+250h]
  __int64 v113; // [rsp+360h] [rbp+258h]
  int *v114; // [rsp+368h] [rbp+260h]
  __int64 v115; // [rsp+370h] [rbp+268h]
  bool *v116; // [rsp+378h] [rbp+270h]
  __int64 v117; // [rsp+380h] [rbp+278h]
  int *v118; // [rsp+388h] [rbp+280h]
  __int64 v119; // [rsp+390h] [rbp+288h]

  v74 = *(_QWORD *)(a1 + 8);
  v2 = *(int **)(v74 + 64);
  v73 = 0LL;
  memset(v78, 0, sizeof(v78));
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
    if ( hProvider > 5u
      && (qword_1C01E18A0 & 0x200000000000LL) != 0
      && (qword_1C01E18A8 & 0x200000000000LL) == qword_1C01E18A8 )
    {
      v8 = *(__int64 **)(a1 + 24);
      v60 = -1073741670;
      v74 = *v8;
      v9 = *(int **)(a1 + 32);
      v61 = v9[5];
      v62 = v9[6];
      v56 = (v9[9] & 0x1000) != 0;
      v63 = *v9;
      v95 = &v60;
      v97 = &v74;
      v99 = &v61;
      v101 = &v62;
      v103 = &v56;
      v105 = &v63;
      v96 = 4LL;
      v98 = 8LL;
      v100 = 4LL;
      v102 = 4LL;
      v104 = 1LL;
      v106 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01B6BFA, v5, v6, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return 3221225626LL;
  }
  v73 = **(_QWORD **)(a1 + 24);
  memset(v78, 255, sizeof(v78));
  v78[4] = 0LL;
  LODWORD(v78[5]) = 0;
  LODWORD(v78[15]) = 0;
  LODWORD(v78[27]) = 0;
  AllParameters = NsiGetAllParameters(0LL, *((_QWORD *)v2 + 4), 7LL);
  v12 = AllParameters >= 0;
  if ( v2 == &Ipv4Global && *((const NPI_MODULEID **)v2 + 4) == &NPI_MS_IPV4_MODULEID )
  {
    AllParameters = NetioRegSyncInterface(v73, &Ipv4InterfaceRegKeyMapping, 7LL, v78, 8, v78, 240, 0LL, 0, 0LL, 0);
    if ( AllParameters >= 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_bc212963bdd53f345e141ddf511e8502_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_bc212963bdd53f345e141ddf511e8502_Traceguids,
        AllParameters);
    }
  }
  if ( AllParameters >= 0 || v12 )
  {
    v13 = *(_QWORD *)(a1 + 32);
    AllParameters = IppValidateSetAllInterfaceParametersHelper((__int64)v2, v13, (__int64)v78, 0LL);
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 32);
  }
  if ( AllParameters >= 0 )
  {
    v14 = v78[27];
    v17 = v78[5];
    v16 = HIDWORD(v78[4]);
    v15 = v78[4];
  }
  else
  {
    memset(v78, 255, sizeof(v78));
    v14 = 0;
    v78[4] = 0LL;
    LODWORD(v78[27]) = 0;
    v15 = 0;
    v16 = 0;
    LODWORD(v78[5]) = 0;
    v17 = 0;
    LODWORD(v78[15]) = 0;
  }
  if ( LODWORD(v78[6]) == -1 )
  {
    if ( (*(_DWORD *)(v13 + 36) & 0x100) != 0 )
      LODWORD(v78[6]) = v2[4413];
    else
      LODWORD(v78[6]) = 0;
  }
  if ( HIDWORD(v78[6]) == -1 )
    HIDWORD(v78[6]) = 500 * v2[4414];
  v18 = v78[0];
  if ( LOBYTE(v78[0]) == 0xFF )
    v18 = 0;
  LOBYTE(v78[0]) = v18;
  if ( BYTE2(v78[1]) == 0xFF )
    BYTE2(v78[1]) = v2[16] == 2;
  if ( BYTE3(v78[1]) == 0xFF )
    BYTE3(v78[1]) = v2[16] == 2;
  v19 = BYTE4(v78[1]);
  if ( BYTE4(v78[1]) == 0xFF )
    v19 = 0;
  BYTE4(v78[1]) = v19;
  if ( BYTE1(v78[0]) == 0xFF )
    BYTE1(v78[0]) = *(_DWORD *)(CompartmentById + 68) == 0;
  v20 = BYTE5(v78[28]);
  if ( BYTE5(v78[28]) == 0xFF )
    v20 = 0;
  BYTE5(v78[28]) = v20;
  if ( BYTE2(v78[0]) == 0xFF )
    BYTE2(v78[0]) = (*(_BYTE *)(CompartmentById + 64) & 8) != 0;
  if ( BYTE3(v78[0]) == 0xFF )
    BYTE3(v78[0]) = (*(_BYTE *)(CompartmentById + 64) & 2) != 0;
  if ( BYTE4(v78[0]) == 0xFF )
    BYTE4(v78[0]) = (*(_BYTE *)(CompartmentById + 64) & 4) != 0;
  if ( BYTE5(v78[0]) == 0xFF )
    BYTE5(v78[0]) = (*(_BYTE *)(*(_QWORD *)(a1 + 32) + 36LL) & 0x40) != 0;
  if ( HIDWORD(v78[2]) == -1 )
    HIDWORD(v78[2]) = v2[17];
  v21 = BYTE1(v78[1]);
  if ( BYTE1(v78[1]) == 0xFF )
    v21 = 0;
  BYTE1(v78[1]) = v21;
  v22 = v78[1];
  if ( LOBYTE(v78[1]) == 0xFF )
    v22 = 0;
  LOBYTE(v78[1]) = v22;
  v23 = HIBYTE(v78[0]);
  v24 = v78[3];
  if ( HIBYTE(v78[0]) == 0xFF )
    v23 = 0;
  HIBYTE(v78[0]) = v23;
  if ( LODWORD(v78[3]) == -1 )
    v24 = 0;
  LODWORD(v78[3]) = v24;
  v25 = BYTE6(v78[0]);
  v26 = HIDWORD(v78[3]);
  if ( BYTE6(v78[0]) == 0xFF )
    v25 = 1;
  BYTE6(v78[0]) = v25;
  if ( HIDWORD(v78[3]) == -1 )
    v26 = 0;
  HIDWORD(v78[3]) = v26;
  v27 = v78[28];
  if ( LODWORD(v78[28]) == -1 )
    v27 = 1;
  LODWORD(v78[28]) = v27;
  if ( !v15 )
    v15 = 30000;
  LODWORD(v78[4]) = v15;
  if ( !v16 )
    v16 = 1000;
  HIDWORD(v78[4]) = v16;
  if ( !v17 )
    v17 = 600000;
  LODWORD(v78[5]) = v17;
  if ( HIDWORD(v78[5]) == -1 )
  {
    if ( v2[4402] == -1 )
      HIDWORD(v78[5]) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 12LL);
    else
      HIDWORD(v78[5]) = v2[4402];
  }
  v28 = 0LL;
  if ( !v14 )
    v14 = 1000;
  LODWORD(v78[27]) = v14;
  v29 = *(_QWORD *)(a1 + 24);
  v30 = *(_DWORD *)(v29 + 8);
  do
  {
    if ( *((_DWORD *)&v78[7] + v28) == -1 )
    {
      v31 = 1;
      if ( v28 <= 3 )
        v31 = v30;
      *((_DWORD *)&v78[7] + v28) = v31;
    }
    ++v28;
  }
  while ( v28 < 16 );
  v32 = HIDWORD(v78[15]);
  if ( HIDWORD(v78[15]) == -1 )
    v32 = 0;
  HIDWORD(v78[15]) = v32;
  v33 = v78[16];
  if ( LODWORD(v78[16]) == -1 )
    v33 = 0;
  LODWORD(v78[16]) = v33;
  v34 = HIDWORD(v78[16]);
  if ( HIDWORD(v78[16]) == -1 )
    v34 = 0;
  HIDWORD(v78[16]) = v34;
  v35 = v78[19];
  if ( LOBYTE(v78[19]) == 0xFF )
    v35 = 0;
  LOBYTE(v78[19]) = v35;
  v36 = BYTE5(v78[20]);
  v37 = HIDWORD(v78[19]);
  if ( BYTE5(v78[20]) == 0xFF )
    v36 = 0;
  BYTE5(v78[20]) = v36;
  if ( HIDWORD(v78[19]) == -1 )
    v37 = 1800;
  HIDWORD(v78[19]) = v37;
  v38 = v78[20];
  if ( LOBYTE(v78[20]) == 0xFF )
    v38 = 1;
  LOBYTE(v78[20]) = v38;
  v39 = BYTE2(v78[20]);
  if ( BYTE2(v78[20]) == 0xFF )
    v39 = 0;
  BYTE2(v78[20]) = v39;
  v40 = BYTE3(v78[20]);
  v41 = v78[23];
  if ( BYTE3(v78[20]) == 0xFF )
    v40 = 0;
  BYTE3(v78[20]) = v40;
  if ( LODWORD(v78[23]) == -1 )
    v41 = 3;
  LODWORD(v78[23]) = v41;
  v42 = BYTE5(v78[27]);
  if ( BYTE5(v78[27]) == 0xFF )
    v42 = 0;
  BYTE5(v78[27]) = v42;
  if ( BYTE4(v78[28]) == 0xFF )
    BYTE4(v78[28]) = (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 36LL) & 0x2000) != 0;
  if ( BYTE6(v78[28]) == 0xFF )
    BYTE6(v78[28]) = *((_BYTE *)v2 + 17628);
  if ( HIBYTE(v78[28]) == 0xFF )
    HIBYTE(v78[28]) = v2 == &Ipv6Global;
  v43 = *(_QWORD *)(a1 + 16);
  v44 = v78[29];
  v45 = *(_QWORD *)(a1 + 32);
  if ( LOBYTE(v78[29]) == 0xFF )
    v44 = 1;
  LOBYTE(v78[29]) = v44;
  Interface = (KSPIN_LOCK *)IppCreateInterface(CompartmentById, v29, v45, v43, v74, (__int64)v78);
  IppDereferenceCompartment((PVOID)CompartmentById);
  if ( !Interface )
  {
    if ( hProvider > 5u
      && (qword_1C01E18A0 & 0x200000000000LL) != 0
      && (qword_1C01E18A8 & 0x200000000000LL) == qword_1C01E18A8 )
    {
      v49 = *(__int64 **)(a1 + 24);
      v64 = -1073741670;
      v76 = *v49;
      v50 = *(int **)(a1 + 32);
      v65 = v50[5];
      v66 = v50[6];
      v57 = (v50[9] & 0x1000) != 0;
      v67 = *v50;
      v108 = &v64;
      v110 = &v76;
      v112 = &v65;
      v114 = &v66;
      v116 = &v57;
      v118 = &v67;
      v109 = 4LL;
      v111 = 8LL;
      v113 = 4LL;
      v115 = 4LL;
      v117 = 1LL;
      v119 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01B6B89, v47, v48, 8u, (EVENT_DATA_DESCRIPTOR *)v107);
    }
    return 3221225626LL;
  }
  **(_QWORD **)(a1 + 40) = Interface;
  if ( (Interface[50] & 0x10) != 0 )
  {
    KeAcquireInStackQueuedSpinLock(Interface + 48, &LockHandle);
    while ( *((_DWORD *)Interface + 98) )
      ;
    v58 = 1;
    memset(v77, 0, sizeof(v77));
    v77[2] = Interface[13];
    v77[5] = &v58;
    v51 = Interface[14];
    HIDWORD(v77[3]) = 20;
    LODWORD(v77[6]) = 1;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v51 + 24) + 16LL))(v77);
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
  v52 = *((_BYTE *)Interface + 402);
  if ( (v52 & 0x30) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    *((_BYTE *)Interface + 402) = v52 | 0x20;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppSetOffloadEncapsulation(Interface, 1LL);
  }
  if ( hProvider > 5u
    && (qword_1C01E18A0 & 0x200000000000LL) != 0
    && (qword_1C01E18A8 & 0x200000000000LL) == qword_1C01E18A8 )
  {
    v55 = (int *)Interface[5];
    v68 = *((_DWORD *)Interface + 2);
    v69 = v55[5];
    v70 = v55[6];
    v71 = *(unsigned __int16 *)(*(_QWORD *)(*Interface + 40) + 28LL);
    LOBYTE(v59) = (v55[9] & 0x1000) != 0;
    v72 = *v55;
    v80 = &v68;
    v82 = (char *)Interface + 52;
    v84 = &v69;
    v86 = &v70;
    v88 = &v71;
    v90 = &v59;
    v92 = &v72;
    v81 = 4LL;
    v83 = 16LL;
    v85 = 4LL;
    v87 = 4LL;
    v89 = 4LL;
    v91 = 1LL;
    v93 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01B6AFD, v53, v54, 9u, (EVENT_DATA_DESCRIPTOR *)v79);
  }
  IppNotifyInterfaceChangeToNlClients((__int64)Interface, 1);
  IppNotifyInterfaceChange((__int64)Interface, 0, 1, 0LL, 0);
  IppDereferenceInterface(Interface);
  return 0LL;
}
