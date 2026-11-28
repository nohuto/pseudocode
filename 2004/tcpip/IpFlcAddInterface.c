/*
 * XREFs of IpFlcAddInterface @ 0x1C014E670
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C0029BF0 (IppDereferenceCompartment.c)
 *     _tlgKeywordOn @ 0x1C0045E2C (_tlgKeywordOn.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C007CFB4 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppValidateSetAllInterfaceParametersHelper @ 0x1C00858A8 (IppValidateSetAllInterfaceParametersHelper.c)
 *     IppNotifyInterfaceChange @ 0x1C0085A90 (IppNotifyInterfaceChange.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FCD84 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C0150254 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppAddFlPromiscuousReference @ 0x1C0150284 (IppAddFlPromiscuousReference.c)
 *     IppCreateInterface @ 0x1C0150964 (IppCreateInterface.c)
 *     IppSetOffloadEncapsulation @ 0x1C0153A04 (IppSetOffloadEncapsulation.c)
 *     McTemplateK0qzq_EtwWriteTransfer @ 0x1C0155360 (McTemplateK0qzq_EtwWriteTransfer.c)
 *     IppFindOrCreateCompartmentById @ 0x1C01688B4 (IppFindOrCreateCompartmentById.c)
 */

__int64 __fastcall IpFlcAddInterface(__int64 a1)
{
  unsigned int *v1; // rdx
  __int64 v2; // r13
  char *v4; // rbx
  __int64 v5; // r8
  __int64 CompartmentById; // r14
  _DWORD *v7; // rdx
  __int64 *v8; // rax
  __int64 v9; // rcx
  unsigned __int8 *v10; // rdx
  _EVENT_DATA_DESCRIPTOR *v11; // rax
  int AllParameters; // esi
  bool v13; // r15
  int v14; // edx
  int v15; // r8d
  int v16; // edx
  int v17; // r8d
  int v18; // r9d
  int v19; // r10d
  char v20; // cl
  char v21; // cl
  char v22; // cl
  char v23; // cl
  char v24; // cl
  char v25; // cl
  int v26; // eax
  char v27; // cl
  int v28; // eax
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rdx
  int v32; // r8d
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  char v37; // cl
  char v38; // cl
  int v39; // eax
  char v40; // cl
  char v41; // cl
  char v42; // cl
  int v43; // eax
  char v44; // cl
  __int64 v45; // r9
  __int64 v46; // r8
  char v47; // cl
  char v48; // cl
  char v49; // cl
  __int64 Interface; // rbx
  __int64 v51; // rcx
  int *v52; // rcx
  bool v53; // al
  __int64 v55; // rax
  char v56; // al
  int *v57; // rdx
  __int64 v58; // rax
  char v59; // [rsp+60h] [rbp-A0h] BYREF
  bool v60; // [rsp+61h] [rbp-9Fh] BYREF
  char v61; // [rsp+68h] [rbp-98h] BYREF
  char v62; // [rsp+70h] [rbp-90h] BYREF
  int v63; // [rsp+74h] [rbp-8Ch] BYREF
  int v64; // [rsp+78h] [rbp-88h] BYREF
  int v65; // [rsp+7Ch] [rbp-84h] BYREF
  int v66; // [rsp+80h] [rbp-80h] BYREF
  int v67; // [rsp+84h] [rbp-7Ch] BYREF
  int v68; // [rsp+88h] [rbp-78h] BYREF
  int v69; // [rsp+8Ch] [rbp-74h] BYREF
  int v70; // [rsp+90h] [rbp-70h] BYREF
  int v71; // [rsp+94h] [rbp-6Ch] BYREF
  int v72; // [rsp+98h] [rbp-68h] BYREF
  int v73; // [rsp+9Ch] [rbp-64h] BYREF
  int v74; // [rsp+A0h] [rbp-60h] BYREF
  int v75; // [rsp+A4h] [rbp-5Ch] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v77; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v78; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v79; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v80; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v81; // [rsp+E8h] [rbp-18h]
  __int64 v82; // [rsp+F8h] [rbp-8h]
  char *v83; // [rsp+100h] [rbp+0h]
  __int64 v84; // [rsp+108h] [rbp+8h]
  _QWORD v85[30]; // [rsp+110h] [rbp+10h] BYREF
  char v86[32]; // [rsp+200h] [rbp+100h] BYREF
  int *v87; // [rsp+220h] [rbp+120h]
  __int64 v88; // [rsp+228h] [rbp+128h]
  __int64 v89; // [rsp+230h] [rbp+130h]
  __int64 v90; // [rsp+238h] [rbp+138h]
  int *v91; // [rsp+240h] [rbp+140h]
  __int64 v92; // [rsp+248h] [rbp+148h]
  int *v93; // [rsp+250h] [rbp+150h]
  __int64 v94; // [rsp+258h] [rbp+158h]
  int *v95; // [rsp+260h] [rbp+160h]
  __int64 v96; // [rsp+268h] [rbp+168h]
  char *v97; // [rsp+270h] [rbp+170h]
  __int64 v98; // [rsp+278h] [rbp+178h]
  int *v99; // [rsp+280h] [rbp+180h]
  __int64 v100; // [rsp+288h] [rbp+188h]
  char v101; // [rsp+290h] [rbp+190h] BYREF
  int *v102; // [rsp+2B0h] [rbp+1B0h]
  __int64 v103; // [rsp+2B8h] [rbp+1B8h]
  __int64 *v104; // [rsp+2C0h] [rbp+1C0h]
  __int64 v105; // [rsp+2C8h] [rbp+1C8h]
  int *v106; // [rsp+2D0h] [rbp+1D0h]
  __int64 v107; // [rsp+2D8h] [rbp+1D8h]
  int *v108; // [rsp+2E0h] [rbp+1E0h]
  __int64 v109; // [rsp+2E8h] [rbp+1E8h]
  char *v110; // [rsp+2F0h] [rbp+1F0h]
  __int64 v111; // [rsp+2F8h] [rbp+1F8h]
  int *v112; // [rsp+300h] [rbp+200h]
  __int64 v113; // [rsp+308h] [rbp+208h]
  char v114; // [rsp+310h] [rbp+210h] BYREF
  int *v115; // [rsp+330h] [rbp+230h]
  __int64 v116; // [rsp+338h] [rbp+238h]
  __int64 *v117; // [rsp+340h] [rbp+240h]
  __int64 v118; // [rsp+348h] [rbp+248h]
  int *v119; // [rsp+350h] [rbp+250h]
  __int64 v120; // [rsp+358h] [rbp+258h]
  int *v121; // [rsp+360h] [rbp+260h]
  __int64 v122; // [rsp+368h] [rbp+268h]
  bool *v123; // [rsp+370h] [rbp+270h]
  __int64 v124; // [rsp+378h] [rbp+278h]
  int *v125; // [rsp+380h] [rbp+280h]
  __int64 v126; // [rsp+388h] [rbp+288h]

  v1 = *(unsigned int **)(a1 + 32);
  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(char **)(v2 + 64);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = v1[9] >> 14;
  LOBYTE(v5) = (v1[9] & 0x4000) != 0;
  CompartmentById = IppFindOrCreateCompartmentById(v4, *v1, v5);
  if ( !CompartmentById )
  {
    if ( (unsigned int)dword_1C01FECD0 <= 5 || !tlgKeywordOn((__int64)&dword_1C01FECD0, 0x200000000000LL) )
      return 3221225626LL;
    v7 = *(_DWORD **)(a1 + 32);
    v102 = &v63;
    v8 = *(__int64 **)(a1 + 24);
    v63 = -1073741670;
    v103 = 4LL;
    v9 = *v8;
    v104 = &v78;
    v78 = v9;
    v105 = 8LL;
    v64 = v7[5];
    v106 = &v64;
    v107 = 4LL;
    v65 = v7[6];
    v108 = &v65;
    v109 = 4LL;
    LOBYTE(v8) = (v7[9] & 0x1000) != 0;
    v111 = 1LL;
    v59 = (char)v8;
    v110 = &v59;
    LODWORD(v8) = *v7;
    v10 = (unsigned __int8 *)&unk_1C01CF41A;
    v66 = (int)v8;
    v112 = &v66;
    v11 = (_EVENT_DATA_DESCRIPTOR *)&v101;
    v113 = 4LL;
LABEL_115:
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C01FECD0, v10, 0LL, 0LL, 8u, v11);
    return 3221225626LL;
  }
  v77 = **(_QWORD **)(a1 + 24);
  memset(v85, 255, sizeof(v85));
  v85[4] = 0LL;
  LODWORD(v85[5]) = 0;
  LODWORD(v85[15]) = 0;
  LODWORD(v85[27]) = 0;
  AllParameters = NsiGetAllParameters(0LL, *((_QWORD *)v4 + 4), 7LL, &v77, 8, v85, 240, 0LL, 0, 0LL, 0);
  v13 = AllParameters >= 0;
  if ( v4 != Ipv4Global || *((const NPI_MODULEID **)v4 + 4) != &NPI_MS_IPV4_MODULEID )
  {
LABEL_11:
    if ( AllParameters < 0 && !v13 )
      goto LABEL_14;
    goto LABEL_13;
  }
  AllParameters = NetioRegSyncInterface(v77, &Ipv4InterfaceRegKeyMapping, 7LL, v85);
  if ( AllParameters < 0 )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D4D & 2) != 0 )
      McTemplateK0qzq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v14,
        v15,
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
        (__int64)L"Interface",
        AllParameters);
    goto LABEL_11;
  }
LABEL_13:
  AllParameters = IppValidateSetAllInterfaceParametersHelper((__int64)v4, *(_QWORD *)(a1 + 32), (__int64)v85, 0LL);
LABEL_14:
  if ( AllParameters >= 0 )
  {
    v16 = v85[27];
    v19 = v85[5];
    v18 = HIDWORD(v85[4]);
    v17 = v85[4];
  }
  else
  {
    memset(v85, 255, sizeof(v85));
    v16 = 0;
    v85[4] = 0LL;
    LODWORD(v85[27]) = 0;
    v17 = 0;
    v18 = 0;
    LODWORD(v85[5]) = 0;
    v19 = 0;
    LODWORD(v85[15]) = 0;
  }
  if ( LODWORD(v85[6]) == -1 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 36LL) & 0x100) != 0 )
      LODWORD(v85[6]) = *((_DWORD *)v4 + 4412);
    else
      LODWORD(v85[6]) = 0;
  }
  if ( HIDWORD(v85[6]) == -1 )
    HIDWORD(v85[6]) = 500 * *((_DWORD *)v4 + 4413);
  v20 = v85[0];
  if ( LOBYTE(v85[0]) == 0xFF )
    v20 = 0;
  LOBYTE(v85[0]) = v20;
  if ( BYTE2(v85[1]) == 0xFF )
    BYTE2(v85[1]) = *((_DWORD *)v4 + 16) == 2;
  if ( BYTE3(v85[1]) == 0xFF )
    BYTE3(v85[1]) = *((_DWORD *)v4 + 16) == 2;
  v21 = BYTE4(v85[1]);
  if ( BYTE4(v85[1]) == 0xFF )
    v21 = 0;
  BYTE4(v85[1]) = v21;
  if ( BYTE1(v85[0]) == 0xFF )
    BYTE1(v85[0]) = *(_DWORD *)(CompartmentById + 68) == 0;
  v22 = BYTE5(v85[28]);
  if ( BYTE5(v85[28]) == 0xFF )
    v22 = 0;
  BYTE5(v85[28]) = v22;
  if ( BYTE2(v85[0]) == 0xFF )
    BYTE2(v85[0]) = (*(_BYTE *)(CompartmentById + 64) & 8) != 0;
  if ( BYTE3(v85[0]) == 0xFF )
    BYTE3(v85[0]) = (*(_BYTE *)(CompartmentById + 64) & 2) != 0;
  if ( BYTE4(v85[0]) == 0xFF )
    BYTE4(v85[0]) = (*(_BYTE *)(CompartmentById + 64) & 4) != 0;
  if ( BYTE5(v85[0]) == 0xFF )
    BYTE5(v85[0]) = (*(_BYTE *)(*(_QWORD *)(a1 + 32) + 36LL) & 0x40) != 0;
  if ( HIDWORD(v85[2]) == -1 )
    HIDWORD(v85[2]) = *((_DWORD *)v4 + 17);
  v23 = BYTE1(v85[1]);
  if ( BYTE1(v85[1]) == 0xFF )
    v23 = 0;
  BYTE1(v85[1]) = v23;
  v24 = v85[1];
  if ( LOBYTE(v85[1]) == 0xFF )
    v24 = 0;
  LOBYTE(v85[1]) = v24;
  v25 = HIBYTE(v85[0]);
  v26 = v85[3];
  if ( HIBYTE(v85[0]) == 0xFF )
    v25 = 0;
  HIBYTE(v85[0]) = v25;
  if ( LODWORD(v85[3]) == -1 )
    v26 = 0;
  LODWORD(v85[3]) = v26;
  v27 = BYTE6(v85[0]);
  v28 = HIDWORD(v85[3]);
  if ( BYTE6(v85[0]) == 0xFF )
    v27 = 1;
  BYTE6(v85[0]) = v27;
  if ( HIDWORD(v85[3]) == -1 )
    v28 = 0;
  HIDWORD(v85[3]) = v28;
  v29 = v85[28];
  if ( LODWORD(v85[28]) == -1 )
    v29 = 1;
  LODWORD(v85[28]) = v29;
  if ( !v17 )
    v17 = 30000;
  LODWORD(v85[4]) = v17;
  if ( !v18 )
    v18 = 1000;
  HIDWORD(v85[4]) = v18;
  if ( !v19 )
    v19 = 600000;
  LODWORD(v85[5]) = v19;
  if ( HIDWORD(v85[5]) == -1 )
  {
    if ( *((_DWORD *)v4 + 4400) == -1 )
      HIDWORD(v85[5]) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 12LL);
    else
      HIDWORD(v85[5]) = *((_DWORD *)v4 + 4400);
  }
  v30 = 0LL;
  if ( !v16 )
    v16 = 1000;
  LODWORD(v85[27]) = v16;
  v31 = *(_QWORD *)(a1 + 24);
  v32 = *(_DWORD *)(v31 + 8);
  do
  {
    if ( *((_DWORD *)&v85[7] + v30) == -1 )
    {
      v33 = 1;
      if ( v30 <= 3 )
        v33 = v32;
      *((_DWORD *)&v85[7] + v30) = v33;
    }
    ++v30;
  }
  while ( v30 < 16 );
  v34 = HIDWORD(v85[15]);
  if ( HIDWORD(v85[15]) == -1 )
    v34 = 0;
  HIDWORD(v85[15]) = v34;
  v35 = v85[16];
  if ( LODWORD(v85[16]) == -1 )
    v35 = 0;
  LODWORD(v85[16]) = v35;
  v36 = HIDWORD(v85[16]);
  if ( HIDWORD(v85[16]) == -1 )
    v36 = 0;
  HIDWORD(v85[16]) = v36;
  v37 = v85[19];
  if ( LOBYTE(v85[19]) == 0xFF )
    v37 = 0;
  LOBYTE(v85[19]) = v37;
  v38 = BYTE5(v85[20]);
  v39 = HIDWORD(v85[19]);
  if ( BYTE5(v85[20]) == 0xFF )
    v38 = 0;
  BYTE5(v85[20]) = v38;
  if ( HIDWORD(v85[19]) == -1 )
    v39 = 1800;
  HIDWORD(v85[19]) = v39;
  v40 = v85[20];
  if ( LOBYTE(v85[20]) == 0xFF )
    v40 = 1;
  LOBYTE(v85[20]) = v40;
  v41 = BYTE2(v85[20]);
  if ( BYTE2(v85[20]) == 0xFF )
    v41 = 0;
  BYTE2(v85[20]) = v41;
  v42 = BYTE3(v85[20]);
  v43 = v85[23];
  if ( BYTE3(v85[20]) == 0xFF )
    v42 = 0;
  BYTE3(v85[20]) = v42;
  if ( LODWORD(v85[23]) == -1 )
    v43 = 3;
  LODWORD(v85[23]) = v43;
  v44 = BYTE5(v85[27]);
  if ( BYTE5(v85[27]) == 0xFF )
    v44 = 0;
  BYTE5(v85[27]) = v44;
  if ( BYTE4(v85[28]) == 0xFF )
    BYTE4(v85[28]) = (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 36LL) & 0x2000) != 0;
  if ( BYTE6(v85[28]) == 0xFF )
    BYTE6(v85[28]) = v4[17620];
  if ( HIBYTE(v85[28]) == 0xFF )
    HIBYTE(v85[28]) = v4 == Ipv6Global;
  v45 = *(_QWORD *)(a1 + 16);
  v46 = *(_QWORD *)(a1 + 32);
  v47 = v85[29];
  if ( LOBYTE(v85[29]) == 0xFF )
    v47 = 1;
  LOBYTE(v85[29]) = v47;
  v48 = BYTE1(v85[29]);
  if ( BYTE1(v85[29]) == 0xFF )
    v48 = 0;
  BYTE1(v85[29]) = v48;
  v49 = BYTE2(v85[29]);
  if ( BYTE2(v85[29]) == 0xFF )
    v49 = 0;
  BYTE2(v85[29]) = v49;
  Interface = IppCreateInterface(CompartmentById, v31, v46, v45, v2, (__int64)v85);
  IppDereferenceCompartment((PVOID)CompartmentById);
  if ( !Interface )
  {
    if ( (unsigned int)dword_1C01FECD0 <= 5 || !tlgKeywordOn((__int64)&dword_1C01FECD0, 0x200000000000LL) )
      return 3221225626LL;
    v67 = -1073741670;
    v116 = 4LL;
    v115 = &v67;
    v51 = **(_QWORD **)(a1 + 24);
    v117 = &v79;
    v79 = v51;
    v52 = *(int **)(a1 + 32);
    v118 = 8LL;
    v68 = v52[5];
    v119 = &v68;
    v120 = 4LL;
    v69 = v52[6];
    v121 = &v69;
    v122 = 4LL;
    v53 = (v52[9] & 0x1000) != 0;
    v124 = 1LL;
    v60 = v53;
    v10 = (unsigned __int8 *)&dword_1C01CF3A9;
    v123 = &v60;
    v70 = *v52;
    v125 = &v70;
    v11 = (_EVENT_DATA_DESCRIPTOR *)&v114;
    v126 = 4LL;
    goto LABEL_115;
  }
  **(_QWORD **)(a1 + 40) = Interface;
  if ( (*(_BYTE *)(Interface + 408) & 0x10) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Interface + 392), &LockHandle);
    while ( *(_DWORD *)(Interface + 400) )
      ;
    v61 = 1;
    v84 = 0LL;
    v81 = *(unsigned __int64 *)(Interface + 112);
    v82 = 0LL;
    v83 = &v61;
    v55 = *(_QWORD *)(Interface + 120);
    v80 = 0LL;
    HIDWORD(v81) = 20;
    LODWORD(v84) = 1;
    (*(void (__fastcall **)(__int128 *))(*(_QWORD *)(v55 + 24) + 16LL))(&v80);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( ((unsigned __int8)~(*(_BYTE *)(Interface + 413) >> 2) & (unsigned __int8)~(*(_BYTE *)(Interface + 410) >> 3) & 1) == 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Interface + 392), &LockHandle);
    while ( *(_DWORD *)(Interface + 400) )
      ;
    if ( (*(_BYTE *)(Interface + 410) & 8) != 0 )
      IppAddFlAllMulticastReferenceUnderLock(Interface, 0LL, 0LL);
    if ( (*(_BYTE *)(Interface + 413) & 4) != 0 )
      IppAddFlAllMulticastReferenceUnderLock(Interface, 0LL, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(Interface + 413) & 2) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Interface + 392), &LockHandle);
    while ( *(_DWORD *)(Interface + 400) )
      ;
    IppAddFlPromiscuousReference(Interface, 0LL, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Interface + 392), &LockHandle);
  while ( *(_DWORD *)(Interface + 400) )
    ;
  v56 = *(_BYTE *)(Interface + 410);
  if ( (v56 & 0x30) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    *(_BYTE *)(Interface + 410) = v56 | 0x20;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppSetOffloadEncapsulation(Interface, 1LL);
  }
  if ( (unsigned int)dword_1C01FECD0 > 5 && tlgKeywordOn((__int64)&dword_1C01FECD0, 0x200000000000LL) )
  {
    v57 = *(int **)(Interface + 48);
    v71 = *(_DWORD *)(Interface + 8);
    v87 = &v71;
    v89 = Interface + 60;
    v88 = 4LL;
    v90 = 16LL;
    v72 = v57[5];
    v91 = &v72;
    v92 = 4LL;
    v73 = v57[6];
    v93 = &v73;
    v58 = *(_QWORD *)Interface;
    v94 = 4LL;
    v74 = *(unsigned __int16 *)(*(_QWORD *)(v58 + 40) + 28LL);
    v95 = &v74;
    v96 = 4LL;
    LOBYTE(v58) = (v57[9] & 0x1000) != 0;
    v98 = 1LL;
    v62 = v58;
    v97 = &v62;
    v75 = *v57;
    v99 = &v75;
    v100 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C01FECD0,
      (unsigned __int8 *)dword_1C01CF31D,
      0LL,
      0LL,
      9u,
      (PEVENT_DATA_DESCRIPTOR)v86);
  }
  IppNotifyInterfaceChangeToNlClients((__int64 *)Interface, 1);
  IppNotifyInterfaceChange(Interface, 0, 1, 0LL, 0);
  IppDereferenceInterface((PVOID)Interface);
  return 0LL;
}
