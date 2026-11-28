/*
 * XREFs of IpFlcAddInterface @ 0x1C00ABD00
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x1C004073C (_TlgKeywordOn.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C006E930 (IppDereferenceCompartment.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C008DC50 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppValidateSetAllInterfaceParametersHelper @ 0x1C0097F2C (IppValidateSetAllInterfaceParametersHelper.c)
 *     IppNotifyInterfaceChange @ 0x1C00989E0 (IppNotifyInterfaceChange.c)
 *     IppSetOffloadEncapsulation @ 0x1C00AC444 (IppSetOffloadEncapsulation.c)
 *     IppCreateInterface @ 0x1C00AC62C (IppCreateInterface.c)
 *     IppFindOrCreateCompartmentById @ 0x1C00AD458 (IppFindOrCreateCompartmentById.c)
 *     _TlgWrite @ 0x1C00AD6AC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C01783D0 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     McTemplateK0qzq @ 0x1C017B100 (McTemplateK0qzq.c)
 */

__int64 __fastcall IpFlcAddInterface(__int64 a1)
{
  __int64 v1; // r13
  char *v3; // rbx
  unsigned int *v4; // rcx
  __int64 v5; // r8
  __int64 CompartmentById; // r14
  int AllParameters; // esi
  bool v8; // r12
  int v9; // edx
  int v10; // r10d
  int v11; // r9d
  int v12; // r8d
  char v13; // cl
  char v14; // cl
  char v15; // cl
  char v16; // cl
  char v17; // cl
  char v18; // cl
  int v19; // eax
  char v20; // cl
  int v21; // eax
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rdx
  int v25; // r8d
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  char v30; // cl
  char v31; // cl
  int v32; // eax
  char v33; // cl
  char v34; // cl
  char v35; // cl
  int v36; // eax
  char v37; // cl
  __int64 v38; // r9
  char v39; // cl
  __int64 v40; // r8
  KSPIN_LOCK *Interface; // rbx
  char v42; // al
  const GUID *v43; // r8
  const GUID *v44; // r9
  int *v45; // rdx
  const GUID *v47; // r8
  const GUID *v48; // r9
  __int64 *v49; // rax
  int *v50; // rcx
  const GUID *v51; // r8
  const GUID *v52; // r9
  __int64 *v53; // rax
  int *v54; // rcx
  KSPIN_LOCK v55; // rax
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
  __int64 v73; // [rsp+B0h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v75; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v76; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v77[7]; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v78[30]; // [rsp+118h] [rbp+10h] BYREF
  char pData[32]; // [rsp+208h] [rbp+100h] BYREF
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
  char v94[32]; // [rsp+298h] [rbp+190h] BYREF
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

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(char **)(v1 + 64);
  v73 = 0LL;
  memset(v78, 0, sizeof(v78));
  v4 = *(unsigned int **)(a1 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = v4[9] >> 14;
  LOBYTE(v5) = (v4[9] & 0x4000) != 0;
  CompartmentById = IppFindOrCreateCompartmentById(v3, *v4, v5);
  if ( !CompartmentById )
  {
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v49 = *(__int64 **)(a1 + 24);
      v60 = -1073741670;
      v75 = *v49;
      v50 = *(int **)(a1 + 32);
      v61 = v50[5];
      v62 = v50[6];
      v56 = (v50[9] & 0x1000) != 0;
      v63 = *v50;
      v95 = &v60;
      v97 = &v75;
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
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D2765, v47, v48, 8u, (EVENT_DATA_DESCRIPTOR *)v94);
    }
    return 3221225626LL;
  }
  v73 = **(_QWORD **)(a1 + 24);
  memset(v78, 255, sizeof(v78));
  v78[4] = 0LL;
  LODWORD(v78[5]) = 0;
  LODWORD(v78[15]) = 0;
  LODWORD(v78[27]) = 0;
  AllParameters = NsiGetAllParameters(0LL, *((_QWORD *)v3 + 4), 7LL, &v73, 8, v78, 240, 0LL, 0, 0LL, 0);
  v8 = AllParameters >= 0;
  if ( v3 != Ipv4Global || *((const NPI_MODULEID **)v3 + 4) != &NPI_MS_IPV4_MODULEID )
  {
LABEL_107:
    if ( AllParameters < 0 && !v8 )
      goto LABEL_6;
    goto LABEL_5;
  }
  AllParameters = NetioRegSyncInterface(v73, &Ipv4InterfaceRegKeyMapping, 7LL, v78);
  if ( AllParameters < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9D & 2) != 0 )
      McTemplateK0qzq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, (__int64)L"Interface", AllParameters);
    goto LABEL_107;
  }
LABEL_5:
  AllParameters = IppValidateSetAllInterfaceParametersHelper((__int64)v3, *(_QWORD *)(a1 + 32), (__int64)v78, 0LL);
LABEL_6:
  if ( AllParameters < 0 )
  {
    memset(v78, 255, sizeof(v78));
    v9 = 0;
    v78[4] = 0LL;
    LODWORD(v78[27]) = 0;
    v12 = 0;
    v11 = 0;
    LODWORD(v78[5]) = 0;
    v10 = 0;
    LODWORD(v78[15]) = 0;
  }
  else
  {
    v9 = v78[27];
    v10 = v78[5];
    v11 = HIDWORD(v78[4]);
    v12 = v78[4];
  }
  if ( LODWORD(v78[6]) == -1 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 36LL) & 0x100) != 0 )
      LODWORD(v78[6]) = *((_DWORD *)v3 + 4412);
    else
      LODWORD(v78[6]) = 0;
  }
  if ( HIDWORD(v78[6]) == -1 )
    HIDWORD(v78[6]) = 500 * *((_DWORD *)v3 + 4413);
  v13 = v78[0];
  if ( LOBYTE(v78[0]) == 0xFF )
    v13 = 0;
  LOBYTE(v78[0]) = v13;
  if ( BYTE2(v78[1]) == 0xFF )
    BYTE2(v78[1]) = *((_DWORD *)v3 + 16) == 2;
  if ( BYTE3(v78[1]) == 0xFF )
    BYTE3(v78[1]) = *((_DWORD *)v3 + 16) == 2;
  v14 = BYTE4(v78[1]);
  if ( BYTE4(v78[1]) == 0xFF )
    v14 = 0;
  BYTE4(v78[1]) = v14;
  if ( BYTE1(v78[0]) == 0xFF )
    BYTE1(v78[0]) = *(_DWORD *)(CompartmentById + 68) == 0;
  v15 = BYTE5(v78[28]);
  if ( BYTE5(v78[28]) == 0xFF )
    v15 = 0;
  BYTE5(v78[28]) = v15;
  if ( BYTE2(v78[0]) == 0xFF )
    BYTE2(v78[0]) = (*(_BYTE *)(CompartmentById + 64) & 8) != 0;
  if ( BYTE3(v78[0]) == 0xFF )
    BYTE3(v78[0]) = (*(_BYTE *)(CompartmentById + 64) & 2) != 0;
  if ( BYTE4(v78[0]) == 0xFF )
    BYTE4(v78[0]) = (*(_BYTE *)(CompartmentById + 64) & 4) != 0;
  if ( BYTE5(v78[0]) == 0xFF )
    BYTE5(v78[0]) = (*(_BYTE *)(*(_QWORD *)(a1 + 32) + 36LL) & 0x40) != 0;
  if ( HIDWORD(v78[2]) == -1 )
    HIDWORD(v78[2]) = *((_DWORD *)v3 + 17);
  v16 = BYTE1(v78[1]);
  if ( BYTE1(v78[1]) == 0xFF )
    v16 = 0;
  BYTE1(v78[1]) = v16;
  v17 = v78[1];
  if ( LOBYTE(v78[1]) == 0xFF )
    v17 = 0;
  LOBYTE(v78[1]) = v17;
  v18 = HIBYTE(v78[0]);
  v19 = v78[3];
  if ( HIBYTE(v78[0]) == 0xFF )
    v18 = 0;
  HIBYTE(v78[0]) = v18;
  if ( LODWORD(v78[3]) == -1 )
    v19 = 0;
  LODWORD(v78[3]) = v19;
  v20 = BYTE6(v78[0]);
  v21 = HIDWORD(v78[3]);
  if ( BYTE6(v78[0]) == 0xFF )
    v20 = 1;
  BYTE6(v78[0]) = v20;
  if ( HIDWORD(v78[3]) == -1 )
    v21 = 0;
  HIDWORD(v78[3]) = v21;
  v22 = v78[28];
  if ( LODWORD(v78[28]) == -1 )
    v22 = 1;
  LODWORD(v78[28]) = v22;
  if ( !v12 )
    v12 = 30000;
  LODWORD(v78[4]) = v12;
  if ( !v11 )
    v11 = 1000;
  HIDWORD(v78[4]) = v11;
  if ( !v10 )
    v10 = 600000;
  LODWORD(v78[5]) = v10;
  if ( HIDWORD(v78[5]) == -1 )
  {
    if ( *((_DWORD *)v3 + 4400) == -1 )
      HIDWORD(v78[5]) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 12LL);
    else
      HIDWORD(v78[5]) = *((_DWORD *)v3 + 4400);
  }
  v23 = 0LL;
  if ( !v9 )
    v9 = 1000;
  LODWORD(v78[27]) = v9;
  v24 = *(_QWORD *)(a1 + 24);
  v25 = *(_DWORD *)(v24 + 8);
  do
  {
    if ( *((_DWORD *)&v78[7] + v23) == -1 )
    {
      v26 = 1;
      if ( v23 <= 3 )
        v26 = v25;
      *((_DWORD *)&v78[7] + v23) = v26;
    }
    ++v23;
  }
  while ( v23 < 16 );
  v27 = HIDWORD(v78[15]);
  if ( HIDWORD(v78[15]) == -1 )
    v27 = 0;
  HIDWORD(v78[15]) = v27;
  v28 = v78[16];
  if ( LODWORD(v78[16]) == -1 )
    v28 = 0;
  LODWORD(v78[16]) = v28;
  v29 = HIDWORD(v78[16]);
  if ( HIDWORD(v78[16]) == -1 )
    v29 = 0;
  HIDWORD(v78[16]) = v29;
  v30 = v78[19];
  if ( LOBYTE(v78[19]) == 0xFF )
    v30 = 0;
  LOBYTE(v78[19]) = v30;
  v31 = BYTE5(v78[20]);
  v32 = HIDWORD(v78[19]);
  if ( BYTE5(v78[20]) == 0xFF )
    v31 = 0;
  BYTE5(v78[20]) = v31;
  if ( HIDWORD(v78[19]) == -1 )
    v32 = 1800;
  HIDWORD(v78[19]) = v32;
  v33 = v78[20];
  if ( LOBYTE(v78[20]) == 0xFF )
    v33 = 1;
  LOBYTE(v78[20]) = v33;
  v34 = BYTE2(v78[20]);
  if ( BYTE2(v78[20]) == 0xFF )
    v34 = 0;
  BYTE2(v78[20]) = v34;
  v35 = BYTE3(v78[20]);
  v36 = v78[23];
  if ( BYTE3(v78[20]) == 0xFF )
    v35 = 0;
  BYTE3(v78[20]) = v35;
  if ( LODWORD(v78[23]) == -1 )
    v36 = 3;
  LODWORD(v78[23]) = v36;
  v37 = BYTE5(v78[27]);
  if ( BYTE5(v78[27]) == 0xFF )
    v37 = 0;
  BYTE5(v78[27]) = v37;
  if ( BYTE4(v78[28]) == 0xFF )
    BYTE4(v78[28]) = (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 36LL) & 0x2000) != 0;
  if ( BYTE6(v78[28]) == 0xFF )
    BYTE6(v78[28]) = v3[17620];
  if ( HIBYTE(v78[28]) == 0xFF )
    HIBYTE(v78[28]) = v3 == Ipv6Global;
  v38 = *(_QWORD *)(a1 + 16);
  v39 = v78[29];
  v40 = *(_QWORD *)(a1 + 32);
  if ( LOBYTE(v78[29]) == 0xFF )
    v39 = 1;
  LOBYTE(v78[29]) = v39;
  Interface = (KSPIN_LOCK *)IppCreateInterface(CompartmentById, v24, v40, v38, v1, (__int64)v78);
  IppDereferenceCompartment((PVOID)CompartmentById);
  if ( !Interface )
  {
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v53 = *(__int64 **)(a1 + 24);
      v64 = -1073741670;
      v76 = *v53;
      v54 = *(int **)(a1 + 32);
      v65 = v54[5];
      v66 = v54[6];
      v57 = (v54[9] & 0x1000) != 0;
      v67 = *v54;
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
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D2668, v51, v52, 8u, (EVENT_DATA_DESCRIPTOR *)v107);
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
    v55 = Interface[14];
    HIDWORD(v77[3]) = 20;
    LODWORD(v77[6]) = 1;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v55 + 24) + 16LL))(v77);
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
  v42 = *((_BYTE *)Interface + 402);
  if ( (v42 & 0x30) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    *((_BYTE *)Interface + 402) = v42 | 0x20;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppSetOffloadEncapsulation(Interface, 1LL);
  }
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v45 = (int *)Interface[5];
      v68 = *((_DWORD *)Interface + 2);
      v69 = v45[5];
      v70 = v45[6];
      v71 = *(unsigned __int16 *)(*(_QWORD *)(*Interface + 40) + 28LL);
      LOBYTE(v59) = (v45[9] & 0x1000) != 0;
      v72 = *v45;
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
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D26D9, v43, v44, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  IppNotifyInterfaceChangeToNlClients((__int64)Interface, 1);
  IppNotifyInterfaceChange((__int64)Interface, 0, 1, 0LL, 0);
  IppDereferenceInterface(Interface);
  return 0LL;
}
