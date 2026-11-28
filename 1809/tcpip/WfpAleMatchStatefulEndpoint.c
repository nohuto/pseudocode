/*
 * XREFs of WfpAleMatchStatefulEndpoint @ 0x1C0010CB0
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000EDB0 (ProcessALEForTransportPacket.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     WfpGetConnectionContext @ 0x1C01535F0 (WfpGetConnectionContext.c)
 *     ProcessNDRecvControlIcmp @ 0x1C015427C (ProcessNDRecvControlIcmp.c)
 * Callees:
 *     WfpAlepIsSameEndpoint @ 0x1C0013DD0 (WfpAlepIsSameEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x1C003FCE4 (WfpAleDecrementWaitRef.c)
 *     WfpAcquireFastReadLock @ 0x1C0046CC0 (WfpAcquireFastReadLock.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C0053C2C (WfpAleModifyFlagsAtomic.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0094398 (WfpAleIncrementWaitRefEx.c)
 *     WfpLruCleanupDpc @ 0x1C009AB40 (WfpLruCleanupDpc.c)
 *     WfpReleaseFastReadLock @ 0x1C00DA8AC (WfpReleaseFastReadLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0qqqq @ 0x1C014B8C8 (McTemplateK0qqqq.c)
 */

char __fastcall WfpAleMatchStatefulEndpoint(
        __int64 a1,
        __int16 a2,
        int a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int16 a7,
        char a8,
        __int64 a9,
        int a10,
        char a11,
        unsigned int a12,
        _BYTE *a13,
        __int64 *a14)
{
  char v15; // r14
  __int64 v19; // r8
  __int64 *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r8
  int v24; // ebx
  int v25; // ebx
  int v26; // eax
  int v27; // edx
  int v28; // ebx
  int v29; // ebx
  unsigned int v30; // eax
  ULONG_PTR v31; // r15
  unsigned int v32; // r12d
  unsigned int v33; // edi
  unsigned __int64 v34; // rsi
  unsigned __int8 CurrentIrql; // bl
  __int64 v36; // rcx
  char *v37; // rax
  int v38; // ebx
  __int64 v39; // r13
  unsigned __int64 v40; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v42; // r11
  char StateEvent; // si
  char v44; // di
  char v45; // bl
  LONG v46; // eax
  char v47; // r9
  unsigned __int32 v48; // edx
  int v49; // eax
  __int64 v50; // rsi
  char *v51; // rbx
  _DWORD **v52; // rax
  __int64 v53; // rax
  __int64 v54; // r15
  int v55; // eax
  __int16 v56; // r13
  int *v57; // r12
  char v58; // di
  __int64 v59; // rbx
  __int64 v60; // r8
  __int64 *v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // r8
  int v65; // ebx
  int v66; // ebx
  int v67; // ebx
  int v68; // ecx
  int v69; // ebx
  unsigned int v70; // eax
  ULONG_PTR v71; // r14
  unsigned int v72; // r15d
  unsigned int v73; // edi
  unsigned __int64 v74; // rsi
  unsigned __int8 v75; // bl
  __int64 v76; // rcx
  char *v77; // rax
  int v78; // ebx
  __int64 v79; // r15
  unsigned __int64 v80; // r13
  void *v81; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v82; // rax
  __int64 v83; // r11
  char v84; // si
  char v85; // di
  char v86; // bl
  LONG v87; // eax
  char v88; // r9
  unsigned __int32 v89; // edx
  PNDIS_RW_LOCK_EX *v90; // rbx
  _DWORD **v91; // rax
  __int64 v92; // r8
  __int64 *v93; // rax
  __int64 v94; // rcx
  __int64 v95; // rax
  __int64 v96; // r8
  int v97; // ebx
  int v98; // ebx
  int v99; // ebx
  int v100; // ecx
  int v101; // ebx
  unsigned int v102; // eax
  ULONG_PTR v103; // r14
  unsigned int v104; // r15d
  unsigned int v105; // esi
  unsigned __int64 v106; // rdi
  unsigned __int8 v107; // bl
  __int64 v108; // rcx
  char *v109; // rax
  int v110; // ebx
  unsigned __int64 v111; // rdi
  __int64 v112; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v113; // rax
  __int64 v114; // r11
  char v115; // r9
  unsigned __int32 v116; // edx
  int v117; // eax
  char v118; // cl
  PNDIS_RW_LOCK_EX *v119; // rbx
  _DWORD **v120; // rax
  __int64 v121; // r10
  char v122; // di
  __int64 v123; // rbx
  unsigned int v124; // edx
  char *v125; // r11
  char *v126; // r9
  char v127; // cl
  char v128; // al
  _BYTE *v129; // rax
  __int64 v130; // r15
  __int64 v131; // r8
  __int64 *v132; // rax
  __int64 v133; // rcx
  __int64 v134; // rax
  __int64 v135; // r8
  int v136; // ebx
  int v137; // ebx
  int v138; // ebx
  int v139; // ecx
  int v140; // ebx
  unsigned int v141; // eax
  ULONG_PTR v142; // r14
  unsigned int v143; // r15d
  unsigned int v144; // esi
  unsigned __int64 v145; // rdi
  unsigned __int8 v146; // bl
  __int64 v147; // rcx
  char *v148; // rax
  int v149; // ebx
  unsigned __int64 v150; // rdi
  __int64 v151; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v152; // rax
  __int64 v153; // r11
  char v154; // r9
  unsigned __int32 v155; // edx
  int v156; // eax
  char *v157; // rbx
  _DWORD **v158; // rax
  __int64 v159; // r8
  __int64 *v160; // rax
  __int64 v161; // rcx
  __int64 v162; // rax
  __int64 v163; // r8
  int v164; // ebx
  int v165; // ebx
  int v166; // ebx
  int v167; // ecx
  int v168; // ebx
  unsigned int v169; // eax
  ULONG_PTR v170; // r14
  unsigned int v171; // r15d
  unsigned int v172; // edi
  unsigned __int64 v173; // rsi
  unsigned __int8 v174; // bl
  __int64 v175; // rcx
  char *v176; // rax
  int v177; // ebx
  unsigned __int64 v178; // rsi
  __int64 v179; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v180; // rax
  __int64 v181; // r11
  _QWORD *v182; // r11
  int v183; // ecx
  __int64 *v184; // r15
  char *v185; // rbx
  _DWORD *v186; // rdx
  char v187; // [rsp+41h] [rbp-BFh]
  PVOID SystemArgument2; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *SystemArgument2a; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *SystemArgument2b; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *SystemArgument2c; // [rsp+50h] [rbp-B0h]
  _LOCK_STATE_EX LockState; // [rsp+5Ch] [rbp-A4h] BYREF
  struct _LOCK_STATE_EX v194; // [rsp+60h] [rbp-A0h] BYREF
  struct _LOCK_STATE_EX v195; // [rsp+64h] [rbp-9Ch] BYREF
  struct _LOCK_STATE_EX v196; // [rsp+68h] [rbp-98h] BYREF
  struct _LOCK_STATE_EX v197; // [rsp+6Ch] [rbp-94h] BYREF
  int v198; // [rsp+70h] [rbp-90h]
  __int64 v199; // [rsp+78h] [rbp-88h]
  __int64 v200; // [rsp+80h] [rbp-80h]
  unsigned __int32 *v201; // [rsp+88h] [rbp-78h]
  int *v202; // [rsp+90h] [rbp-70h]
  __int64 v203; // [rsp+98h] [rbp-68h]
  _BYTE *v204; // [rsp+A0h] [rbp-60h]
  int v205; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v206; // [rsp+B0h] [rbp-50h]
  ULONG_PTR v207; // [rsp+B8h] [rbp-48h]
  ULONG_PTR v208; // [rsp+C0h] [rbp-40h]
  ULONG_PTR v209; // [rsp+C8h] [rbp-38h]
  ULONG_PTR v210; // [rsp+D0h] [rbp-30h]
  ULONG_PTR v211; // [rsp+D8h] [rbp-28h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E0h] [rbp-20h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v213; // [rsp+F8h] [rbp-8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v214; // [rsp+110h] [rbp+10h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v215; // [rsp+128h] [rbp+28h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v216; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v217[80]; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v218[80]; // [rsp+3D8h] [rbp+2D8h] BYREF
  _QWORD v219[80]; // [rsp+658h] [rbp+558h] BYREF
  _QWORD v220[80]; // [rsp+8D8h] [rbp+7D8h] BYREF
  _QWORD v221[80]; // [rsp+B58h] [rbp+A58h] BYREF
  _QWORD v222[2]; // [rsp+DD8h] [rbp+CD8h] BYREF

  v15 = 0;
  v200 = a1;
  v199 = a4;
  v198 = a3;
  v206 = a6;
  v203 = a9;
  v204 = a13;
  if ( a13 )
    *a13 = 0;
  if ( !a14 )
    return 0;
  if ( (*(_DWORD *)(a1 + 32) & 0xC0) != 0 || (*(_DWORD *)(a1 + 32) & 0xC000) == 0xC000 )
  {
    if ( !a11 || (v187 = 1, a10 != 1) )
      v187 = 0;
    *a14 = 0LL;
    memset(v217, 0, sizeof(v217));
    if ( a8 )
    {
      LOBYTE(v19) = 1;
      WfpAleModifyFlagsAtomic(&v217[4], 0x1000000LL, v19);
    }
    v217[63] = v200;
    v20 = *(__int64 **)(a4 + 16);
    LOWORD(v217[5]) = a2;
    LODWORD(v217[3]) = a3;
    v21 = *v20;
    LOBYTE(v217[78]) = a11;
    v22 = *(_QWORD *)(a4 + 8);
    v217[61] = v21;
    v217[2] = a6;
    WORD2(v217[62]) = 1;
    v217[60] = *(_QWORD *)(v22 + 16);
    if ( a2 == 2 )
    {
      v23 = 4LL;
      LODWORD(v217[62]) = 4;
      if ( a3 != 1 )
      {
LABEL_14:
        WORD1(v217[5]) = a5;
        WORD2(v217[5]) = a7;
        goto LABEL_15;
      }
    }
    else
    {
      v23 = 16LL;
      LODWORD(v217[62]) = 16;
      if ( a2 != 23 || a3 != 58 )
        goto LABEL_14;
    }
    HIDWORD(v217[5]) = *(_DWORD *)a9;
    LOWORD(v217[72]) = *(_WORD *)(a9 + 4);
LABEL_15:
    v24 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, a6, v23, 0LL);
    v25 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v217[5] + 4, 4LL, 0LL) ^ v24;
    v26 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v217[5] + 2, 2LL, 0LL);
    v27 = 419585;
    v28 = v26 ^ v25;
    if ( LODWORD(v217[3]) == 58 )
    {
      if ( LOWORD(v217[5]) == 23
        && (unsigned __int8)(LOBYTE(v217[72]) + 123) > 3u
        && (unsigned __int8)(LOBYTE(v217[72]) + 0x80) > 1u )
      {
LABEL_27:
        v29 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v217[72], 1LL, 0LL) ^ v28;
        v28 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v217[72] + 1, 1LL, 0LL) ^ v29;
      }
    }
    else if ( LODWORD(v217[3]) == 1
           && LOWORD(v217[5]) == 2
           && (LOBYTE(v217[72]) > 0x12u || !_bittest(&v27, LOBYTE(v217[72]))) )
    {
      goto LABEL_27;
    }
    v30 = v28 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v217[63], 8LL, 0LL) | 0x80000000;
    v31 = v30;
    v207 = v30;
    v32 = *((_DWORD *)pRemoteEndpointTable + 2);
    v33 = v30 & v32;
    v34 = (unsigned __int64)(v30 & v32) << 7;
    CurrentIrql = KeGetCurrentIrql();
    NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v34 + 64), &LockState, 0);
    if ( CurrentIrql != 2 && gWfpPerProContext )
    {
      v36 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v31 = v207;
      *(_QWORD *)(v36 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v36 = 4;
    }
    v37 = (char *)pRemoteEndpointTable;
    if ( v32 != *((_DWORD *)pRemoteEndpointTable + 2) )
    {
      do
      {
        WfpReleaseFastReadLock(&v37[v34 + 64], &LockState);
        v38 = *((_DWORD *)pRemoteEndpointTable + 2);
        v33 = v31 & v38;
        v34 = (unsigned __int64)((unsigned int)v31 & v38) << 7;
        WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v34 + 64, &LockState);
        v37 = (char *)pRemoteEndpointTable;
      }
      while ( v38 != *((_DWORD *)pRemoteEndpointTable + 2) );
    }
    v39 = 0LL;
    v40 = (unsigned __int64)v33 << 7;
    SystemArgument2 = (PVOID)v33;
    if ( !v31 )
      v31 = -1LL;
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v37[v40 + 72], v31, &Context);
    if ( NextEntryHashTable )
    {
      while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&NextEntryHashTable[-25].Signature, v217) )
      {
        NextEntryHashTable = RtlGetNextEntryHashTable(
                               (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v40 + 72),
                               &Context);
        if ( !NextEntryHashTable )
          goto LABEL_40;
      }
      v39 = v42;
    }
LABEL_40:
    if ( !LruCleanupDpcQueued
      && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v40 + 128))
                      / 0x3E8) > (unsigned __int64)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
    {
      if ( (byte_1C0206F39 & 0x20) != 0 )
      {
        StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
        v44 = KeReadStateEvent(LowMemoryEvent);
        v45 = KeReadStateEvent(HighNonPagedPoolEvent);
        v46 = KeReadStateEvent(HighMemoryEvent);
        McTemplateK0qqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&DPC_CLEANUP,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          v46,
          v45,
          v44,
          StateEvent);
      }
      LruCleanupDpcQueued = 1;
      KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, SystemArgument2);
    }
    if ( v39 )
    {
      v201 = (unsigned __int32 *)(v39 + 104);
      v47 = *(_BYTE *)(v39 + 109);
      while ( 1 )
      {
        v48 = *v201;
        if ( (*v201 & 2) != 0 || (v48 & 1) == 0 && (v47 || v48 < 4) )
          break;
        if ( v48 == _InterlockedCompareExchange((volatile signed __int32 *)v201, v48 + 4, v48) )
        {
          v49 = *(_DWORD *)(v39 + 32);
          if ( (v49 & 0x8000) == 0 )
          {
            _InterlockedExchange64((volatile __int64 *)(v39 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
            v49 = *(_DWORD *)(v39 + 32);
          }
          if ( (v49 & 0x100000) == 0 && a11 )
            *(_BYTE *)(v39 + 502) = 1;
          v50 = (__int64)a14;
          *a14 = v39;
          goto LABEL_59;
        }
      }
    }
    v50 = (__int64)a14;
LABEL_59:
    v51 = (char *)pRemoteEndpointTable;
    if ( gWfpPerProContext )
    {
      v52 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v52 == 4 )
        **v52 = 0;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v51[v40 + 64], &LockState);
    v53 = *(_QWORD *)v50;
    if ( *(_QWORD *)v50 )
    {
LABEL_302:
      v15 = 1;
      if ( (*(_DWORD *)(v53 + 32) & 0xC000) != 0xC000 || !v204 )
        return v15;
      *v204 = 1;
      return 0;
    }
    v54 = v200;
    if ( v187 && (*(_DWORD *)(v200 + 32) & 0x80u) == 0 )
      return 0;
    v55 = *(_DWORD *)(v200 + 32);
    if ( (v55 & 0x80u) == 0 || *(_DWORD *)v203 || (v55 & 0x4000) != 0 && (v55 & 0x8000) != 0 )
      return v15;
    v56 = a2;
    v57 = (int *)v222;
    v58 = a11;
    v59 = v199;
    v222[0] = 0LL;
    v222[1] = 0LL;
    v201 = *(unsigned __int32 **)v203;
    if ( a2 == 2 )
      v57 = &v205;
    v205 = 0;
    v202 = v57;
    if ( a11 || (unsigned int)(*(_DWORD *)(v199 + 24) - 3) > 1 )
    {
LABEL_125:
      if ( v187 )
      {
        v122 = a11;
        goto LABEL_197;
      }
      *(_QWORD *)v50 = 0LL;
      memset(v219, 0, sizeof(v219));
      if ( a8 )
      {
        LOBYTE(v92) = 1;
        WfpAleModifyFlagsAtomic(&v219[4], 0x1000000LL, v92);
      }
      v93 = *(__int64 **)(v59 + 16);
      v219[63] = v54;
      LOWORD(v219[5]) = v56;
      LODWORD(v219[3]) = v198;
      v94 = *v93;
      v95 = *(_QWORD *)(v59 + 8);
      LOBYTE(v219[78]) = v58;
      v219[61] = v94;
      v219[2] = v57;
      WORD2(v219[62]) = 2;
      v219[60] = *(_QWORD *)(v95 + 16);
      if ( v56 == 2 )
      {
        v96 = 4LL;
        LODWORD(v219[62]) = 4;
        if ( v198 != 1 )
        {
LABEL_130:
          *(_DWORD *)((char *)&v219[5] + 2) = a5;
          goto LABEL_131;
        }
      }
      else
      {
        v96 = 16LL;
        LODWORD(v219[62]) = 16;
        if ( v56 != 23 || v198 != 58 )
          goto LABEL_130;
      }
      LOWORD(v219[72]) = WORD2(v201);
      HIDWORD(v219[5]) = 0;
LABEL_131:
      v97 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v57, v96, 0LL);
      v98 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v219[5] + 4, 4LL, 0LL) ^ v97;
      v99 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v219[5] + 2, 2LL, 0LL) ^ v98;
      if ( LODWORD(v219[3]) == 58 )
      {
        if ( LOWORD(v219[5]) == 23
          && (unsigned __int8)(LOBYTE(v219[72]) + 123) > 3u
          && (unsigned __int8)(LOBYTE(v219[72]) + 0x80) > 1u )
        {
LABEL_143:
          v101 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v219[72], 1LL, 0LL) ^ v99;
          v99 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v219[72] + 1, 1LL, 0LL) ^ v101;
        }
      }
      else if ( LODWORD(v219[3]) == 1 && LOWORD(v219[5]) == 2 )
      {
        if ( LOBYTE(v219[72]) > 0x12u )
          goto LABEL_143;
        v100 = 419585;
        if ( !_bittest(&v100, LOBYTE(v219[72])) )
          goto LABEL_143;
      }
      v102 = v99 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v219[63], 8LL, 0LL) | 0x80000000;
      v103 = v102;
      v209 = v102;
      v104 = *((_DWORD *)pRemoteEndpointTable + 2);
      v105 = v102 & v104;
      v106 = (unsigned __int64)(v102 & v104) << 7;
      v107 = KeGetCurrentIrql();
      NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v106 + 64), &v195, 0);
      if ( v107 != 2 && gWfpPerProContext )
      {
        v108 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        v103 = v209;
        *(_QWORD *)(v108 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v108 = 4;
      }
      v109 = (char *)pRemoteEndpointTable;
      if ( v104 != *((_DWORD *)pRemoteEndpointTable + 2) )
      {
        do
        {
          WfpReleaseFastReadLock(&v109[v106 + 64], &v195);
          v110 = *((_DWORD *)pRemoteEndpointTable + 2);
          v105 = v110 & v103;
          v106 = (unsigned __int64)(v110 & (unsigned int)v103) << 7;
          WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v106 + 64, &v195);
          v109 = (char *)pRemoteEndpointTable;
        }
        while ( v110 != *((_DWORD *)pRemoteEndpointTable + 2) );
      }
      v111 = (unsigned __int64)v105 << 7;
      v112 = 0LL;
      if ( !v103 )
        v103 = -1LL;
      v113 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v109[v111 + 72], v103, &v214);
      if ( v113 )
      {
        while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&v113[-25].Signature, v219) )
        {
          v113 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v111 + 72), &v214);
          if ( !v113 )
            goto LABEL_156;
        }
        v112 = v114;
      }
LABEL_156:
      if ( !LruCleanupDpcQueued
        && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL
                         - *(_QWORD *)((char *)pRemoteEndpointTable + v111 + 128))
                        / 0x3E8) > (unsigned __int64)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
      {
        WfpLruCleanupDpc(1LL, v105);
      }
      if ( v112 )
      {
        v202 = (int *)(v112 + 104);
        SystemArgument2b = (volatile signed __int32 *)(v112 + 104);
        v115 = *(_BYTE *)(v112 + 109);
        while ( 1 )
        {
          v116 = *SystemArgument2b;
          if ( (*SystemArgument2b & 2) != 0 || (v116 & 1) == 0 && (v115 || v116 < 4) )
            break;
          if ( v116 == _InterlockedCompareExchange(SystemArgument2b, v116 + 4, v116) )
          {
            v117 = *(_DWORD *)(v112 + 32);
            v118 = a11;
            if ( (v117 & 0x8000) == 0 && a11 )
            {
              v118 = a11;
              _InterlockedExchange64((volatile __int64 *)(v112 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
              v117 = *(_DWORD *)(v112 + 32);
            }
            if ( (v117 & 0x100000) == 0 && v118 )
              *(_BYTE *)(v112 + 502) = 1;
            v50 = (__int64)a14;
            *a14 = v112;
            goto LABEL_174;
          }
        }
      }
      v50 = (__int64)a14;
LABEL_174:
      v119 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v111);
      if ( gWfpPerProContext )
      {
        v120 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v120 == 4 )
          **v120 = 0;
      }
      NdisReleaseRWLock(v119[8], &v195);
      v121 = *(_QWORD *)v50;
      v122 = a11;
      if ( *(_QWORD *)v50 )
      {
        if ( a11 || (*(_BYTE *)(v121 + 500) & 8) != 0 )
          return 1;
        v123 = v199;
        v124 = a12;
        v125 = (char *)v206;
        v126 = **(char ***)(v199 + 16);
        if ( a12 <= 8 )
        {
LABEL_183:
          if ( !v124 || (unsigned __int8)*v125 >> (8 - v124) == (unsigned __int8)*v126 >> (8 - v124) )
            return 1;
        }
        else
        {
          while ( 1 )
          {
            v127 = *v125++;
            v128 = *v126++;
            if ( v127 != v128 )
              break;
            v124 -= 8;
            if ( v124 <= 8 )
              goto LABEL_183;
          }
        }
        if ( a7 == 17152 )
        {
          if ( a5 == 17408 && v56 == 2 && !**(_DWORD **)(v121 + 488) )
            return 1;
          goto LABEL_195;
        }
        if ( a7 != 8962
          || a5 != 8706
          || v56 != 23
          || (v129 = *(_BYTE **)(v121 + 488), *v129 != 0xFE)
          || (v129[1] & 0xC0) != 0x80 )
        {
LABEL_195:
          WfpAleDecrementWaitRef(v121 + 104);
          *(_QWORD *)v50 = 0LL;
LABEL_198:
          v130 = v200;
          if ( *(_DWORD *)(v123 + 24) != 1 || (*(_DWORD *)(v200 + 36) & 0x40000) == 0 )
            goto LABEL_255;
          *(_QWORD *)v50 = 0LL;
          memset(v220, 0, sizeof(v220));
          if ( a8 )
          {
            LOBYTE(v131) = 1;
            WfpAleModifyFlagsAtomic(&v220[4], 0x1000000LL, v131);
          }
          v132 = *(__int64 **)(v123 + 16);
          v220[63] = v130;
          LOWORD(v220[5]) = v56;
          LODWORD(v220[3]) = v198;
          v133 = *v132;
          v134 = *(_QWORD *)(v123 + 8);
          LOBYTE(v220[78]) = v122;
          v220[61] = v133;
          v220[2] = v57;
          WORD2(v220[62]) = 513;
          v220[60] = *(_QWORD *)(v134 + 16);
          if ( v56 == 2 )
          {
            v135 = 4LL;
            LODWORD(v220[62]) = 4;
            if ( v198 != 1 )
            {
LABEL_204:
              *(_DWORD *)((char *)&v220[5] + 2) = a5;
              goto LABEL_205;
            }
          }
          else
          {
            v135 = 16LL;
            LODWORD(v220[62]) = 16;
            if ( v56 != 23 || v198 != 58 )
              goto LABEL_204;
          }
          HIDWORD(v220[5]) = *(_DWORD *)v203;
          LOWORD(v220[72]) = *(_WORD *)(v203 + 4);
LABEL_205:
          v136 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v57, v135, 0LL);
          v137 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v220[5] + 4, 4LL, 0LL) ^ v136;
          v138 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v220[5] + 2, 2LL, 0LL) ^ v137;
          if ( LODWORD(v220[3]) == 58 )
          {
            if ( LOWORD(v220[5]) != 23
              || (unsigned __int8)(LOBYTE(v220[72]) + 123) <= 3u
              || (unsigned __int8)(LOBYTE(v220[72]) + 0x80) <= 1u )
            {
              goto LABEL_218;
            }
          }
          else
          {
            if ( LODWORD(v220[3]) != 1 )
              goto LABEL_218;
            if ( LOWORD(v220[5]) != 2 )
              goto LABEL_218;
            if ( LOBYTE(v220[72]) <= 0x12u )
            {
              v139 = 419585;
              if ( _bittest(&v139, LOBYTE(v220[72])) )
                goto LABEL_218;
            }
          }
          v140 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v220[72], 1LL, 0LL) ^ v138;
          v138 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v220[72] + 1, 1LL, 0LL) ^ v140;
LABEL_218:
          v141 = v138 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v220[63], 8LL, 0LL) | 0x80000000;
          v142 = v141;
          v210 = v141;
          v143 = *((_DWORD *)pRemoteEndpointTable + 2);
          v144 = v141 & v143;
          v145 = (unsigned __int64)(v141 & v143) << 7;
          v146 = KeGetCurrentIrql();
          NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v145 + 64), &v196, 0);
          if ( v146 != 2 && gWfpPerProContext )
          {
            v147 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            v142 = v210;
            *(_QWORD *)(v147 + 8) = MEMORY[0xFFFFF78000000008];
            *(_DWORD *)v147 = 4;
          }
          v148 = (char *)pRemoteEndpointTable;
          if ( v143 != *((_DWORD *)pRemoteEndpointTable + 2) )
          {
            do
            {
              WfpReleaseFastReadLock(&v148[v145 + 64], &v196);
              v149 = *((_DWORD *)pRemoteEndpointTable + 2);
              v144 = v149 & v142;
              v145 = (unsigned __int64)(v149 & (unsigned int)v142) << 7;
              WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v145 + 64, &v196);
              v148 = (char *)pRemoteEndpointTable;
            }
            while ( v149 != *((_DWORD *)pRemoteEndpointTable + 2) );
          }
          v150 = (unsigned __int64)v144 << 7;
          v151 = 0LL;
          if ( !v142 )
            v142 = -1LL;
          v152 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v148[v150 + 72], v142, &v215);
          if ( v152 )
          {
            while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&v152[-25].Signature, v220) )
            {
              v152 = RtlGetNextEntryHashTable(
                       (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v150 + 72),
                       &v215);
              if ( !v152 )
                goto LABEL_230;
            }
            v151 = v153;
          }
LABEL_230:
          if ( !LruCleanupDpcQueued
            && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL
                             - *(_QWORD *)((char *)pRemoteEndpointTable + v150 + 128))
                            / 0x3E8) > (unsigned __int64)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
          {
            WfpLruCleanupDpc(1LL, v144);
          }
          if ( v151 )
          {
            v202 = (int *)(v151 + 104);
            SystemArgument2c = (volatile signed __int32 *)(v151 + 104);
            v154 = *(_BYTE *)(v151 + 109);
            while ( 1 )
            {
              v155 = *SystemArgument2c;
              if ( (*SystemArgument2c & 2) != 0 || (v155 & 1) == 0 && (v154 || v155 < 4) )
                break;
              if ( v155 == _InterlockedCompareExchange(SystemArgument2c, v155 + 4, v155) )
              {
                v156 = *(_DWORD *)(v151 + 32);
                if ( (v156 & 0x8000) == 0 )
                {
                  _InterlockedExchange64((volatile __int64 *)(v151 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
                  v156 = *(_DWORD *)(v151 + 32);
                }
                if ( (v156 & 0x100000) == 0 && a11 )
                  *(_BYTE *)(v151 + 502) = 1;
                v50 = (__int64)a14;
                *a14 = v151;
                goto LABEL_247;
              }
            }
          }
          v50 = (__int64)a14;
LABEL_247:
          v157 = (char *)pRemoteEndpointTable;
          if ( gWfpPerProContext )
          {
            v158 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            if ( **v158 == 4 )
              **v158 = 0;
          }
          NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v157[v150 + 64], &v196);
          if ( *(_QWORD *)v50 )
          {
            v15 = 1;
            if ( (*(_DWORD *)(*(_QWORD *)v50 + 32LL) & 0xC000) != 0xC000 || !v204 )
              return v15;
            *v204 = 1;
          }
          v130 = v200;
          v123 = v199;
LABEL_255:
          v15 = 0;
          if ( *(_DWORD *)(v123 + 24) != 1 )
            return v15;
          *(_QWORD *)v50 = 0LL;
          memset(v221, 0, sizeof(v221));
          if ( a8 )
          {
            LOBYTE(v159) = 1;
            WfpAleModifyFlagsAtomic(&v221[4], 0x1000000LL, v159);
          }
          v160 = *(__int64 **)(v123 + 16);
          v221[63] = v130;
          LOWORD(v221[5]) = v56;
          LODWORD(v221[3]) = v198;
          v161 = *v160;
          LOBYTE(v221[78]) = a11;
          v162 = *(_QWORD *)(v123 + 8);
          v221[61] = v161;
          v221[2] = v57;
          WORD2(v221[62]) = 257;
          v221[60] = *(_QWORD *)(v162 + 16);
          if ( v56 == 2 )
          {
            v163 = 4LL;
            LODWORD(v221[62]) = 4;
            if ( v198 != 1 )
            {
LABEL_260:
              WORD1(v221[5]) = a5;
              WORD2(v221[5]) = a7;
              goto LABEL_261;
            }
          }
          else
          {
            v163 = 16LL;
            LODWORD(v221[62]) = 16;
            if ( v56 != 23 || v198 != 58 )
              goto LABEL_260;
          }
          HIDWORD(v221[5]) = *(_DWORD *)v203;
          LOWORD(v221[72]) = *(_WORD *)(v203 + 4);
LABEL_261:
          v164 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v57, v163, 0LL);
          v165 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v221[5] + 4, 4LL, 0LL) ^ v164;
          v166 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v221[5] + 2, 2LL, 0LL) ^ v165;
          if ( LODWORD(v221[3]) == 58 )
          {
            if ( LOWORD(v221[5]) == 23
              && (unsigned __int8)(LOBYTE(v221[72]) + 123) > 3u
              && (unsigned __int8)(LOBYTE(v221[72]) + 0x80) > 1u )
            {
LABEL_273:
              v168 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v221[72], 1LL, 0LL) ^ v166;
              v166 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v221[72] + 1, 1LL, 0LL) ^ v168;
            }
          }
          else if ( LODWORD(v221[3]) == 1 && LOWORD(v221[5]) == 2 )
          {
            if ( LOBYTE(v221[72]) > 0x12u )
              goto LABEL_273;
            v167 = 419585;
            if ( !_bittest(&v167, LOBYTE(v221[72])) )
              goto LABEL_273;
          }
          v169 = v166 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v221[63], 8LL, 0LL) | 0x80000000;
          v170 = v169;
          v211 = v169;
          v171 = *((_DWORD *)pRemoteEndpointTable + 2);
          v172 = v169 & v171;
          v173 = (unsigned __int64)(v169 & v171) << 7;
          v174 = KeGetCurrentIrql();
          NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v173 + 64), &v197, 0);
          if ( v174 != 2 && gWfpPerProContext )
          {
            v175 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            v170 = v211;
            *(_QWORD *)(v175 + 8) = MEMORY[0xFFFFF78000000008];
            *(_DWORD *)v175 = 4;
          }
          v176 = (char *)pRemoteEndpointTable;
          if ( v171 != *((_DWORD *)pRemoteEndpointTable + 2) )
          {
            do
            {
              WfpReleaseFastReadLock(&v176[v173 + 64], &v197);
              v177 = *((_DWORD *)pRemoteEndpointTable + 2);
              v172 = v170 & v177;
              v173 = (unsigned __int64)((unsigned int)v170 & v177) << 7;
              WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v173 + 64, &v197);
              v176 = (char *)pRemoteEndpointTable;
            }
            while ( v177 != *((_DWORD *)pRemoteEndpointTable + 2) );
          }
          v178 = (unsigned __int64)v172 << 7;
          v179 = 0LL;
          if ( !v170 )
            v170 = -1LL;
          v180 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v176[v178 + 72], v170, &v216);
          if ( v180 )
          {
            while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&v180[-25].Signature, v221) )
            {
              v180 = RtlGetNextEntryHashTable(
                       (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v178 + 72),
                       &v216);
              if ( !v180 )
                goto LABEL_286;
            }
            v179 = v181;
          }
LABEL_286:
          if ( !LruCleanupDpcQueued
            && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL
                             - *(_QWORD *)((char *)pRemoteEndpointTable + v178 + 128))
                            / 0x3E8) > (unsigned __int64)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
          {
            WfpLruCleanupDpc(1LL, v172);
          }
          if ( v179 && (v202 = (int *)(v179 + 104), (unsigned __int8)WfpAleIncrementWaitRefEx(v179 + 104, 1LL)) )
          {
            v183 = *(_DWORD *)(v179 + 32);
            if ( (v183 & 0x8000) == 0 )
            {
              _InterlockedExchange64((volatile __int64 *)(v179 + 552), *v182 / 0x2710uLL);
              v183 = *(_DWORD *)(v179 + 32);
            }
            if ( (v183 & 0x100000) == 0 && a11 )
              *(_BYTE *)(v179 + 502) = 1;
            v184 = a14;
            *a14 = v179;
          }
          else
          {
            v184 = a14;
          }
          v185 = (char *)pRemoteEndpointTable;
          if ( gWfpPerProContext )
          {
            v186 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
            if ( *v186 == 4 )
              *v186 = 0;
          }
          NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v185[v178 + 64], &v197);
          v53 = *v184;
          v15 = 0;
          if ( !*v184 )
            return v15;
          goto LABEL_302;
        }
        return 1;
      }
LABEL_197:
      v123 = v199;
      goto LABEL_198;
    }
    *(_QWORD *)v50 = 0LL;
    memset(v218, 0, sizeof(v218));
    if ( a8 )
    {
      LOBYTE(v60) = 1;
      WfpAleModifyFlagsAtomic(&v218[4], 0x1000000LL, v60);
    }
    v61 = *(__int64 **)(v59 + 16);
    v218[63] = v54;
    LOWORD(v218[5]) = a2;
    LODWORD(v218[3]) = v198;
    v62 = *v61;
    v63 = *(_QWORD *)(v59 + 8);
    v218[61] = v62;
    v218[2] = v57;
    WORD2(v218[62]) = 4;
    LOBYTE(v218[78]) = 0;
    v218[60] = *(_QWORD *)(v63 + 16);
    if ( a2 == 2 )
    {
      v64 = 4LL;
      LODWORD(v218[62]) = 4;
      if ( v198 != 1 )
      {
LABEL_77:
        *(_DWORD *)((char *)&v218[5] + 2) = a5;
        goto LABEL_78;
      }
    }
    else
    {
      v64 = 16LL;
      LODWORD(v218[62]) = 16;
      if ( a2 != 23 || v198 != 58 )
        goto LABEL_77;
    }
    LOWORD(v218[72]) = WORD2(v201);
    HIDWORD(v218[5]) = 0;
LABEL_78:
    v65 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v57, v64, 0LL);
    v66 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v218[5] + 4, 4LL, 0LL) ^ v65;
    v67 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v218[5] + 2, 2LL, 0LL) ^ v66;
    if ( LODWORD(v218[3]) == 58 )
    {
      if ( LOWORD(v218[5]) != 23
        || (unsigned __int8)(LOBYTE(v218[72]) + 123) <= 3u
        || (unsigned __int8)(LOBYTE(v218[72]) + 0x80) <= 1u )
      {
        goto LABEL_91;
      }
    }
    else
    {
      if ( LODWORD(v218[3]) != 1 )
        goto LABEL_91;
      if ( LOWORD(v218[5]) != 2 )
        goto LABEL_91;
      if ( LOBYTE(v218[72]) <= 0x12u )
      {
        v68 = 419585;
        if ( _bittest(&v68, LOBYTE(v218[72])) )
          goto LABEL_91;
      }
    }
    v69 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v218[72], 1LL, 0LL) ^ v67;
    v67 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v218[72] + 1, 1LL, 0LL) ^ v69;
LABEL_91:
    v70 = v67 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v218[63], 8LL, 0LL) | 0x80000000;
    v71 = v70;
    v208 = v70;
    v72 = *((_DWORD *)pRemoteEndpointTable + 2);
    v73 = v70 & v72;
    v74 = (unsigned __int64)(v70 & v72) << 7;
    v75 = KeGetCurrentIrql();
    NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v74 + 64), &v194, 0);
    if ( v75 != 2 && gWfpPerProContext )
    {
      v76 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v71 = v208;
      *(_QWORD *)(v76 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v76 = 4;
    }
    v77 = (char *)pRemoteEndpointTable;
    if ( v72 != *((_DWORD *)pRemoteEndpointTable + 2) )
    {
      do
      {
        WfpReleaseFastReadLock(&v77[v74 + 64], &v194);
        v78 = *((_DWORD *)pRemoteEndpointTable + 2);
        v73 = v71 & v78;
        v74 = (unsigned __int64)((unsigned int)v71 & v78) << 7;
        WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v74 + 64, &v194);
        v77 = (char *)pRemoteEndpointTable;
      }
      while ( v78 != *((_DWORD *)pRemoteEndpointTable + 2) );
    }
    v79 = 0LL;
    v80 = (unsigned __int64)v73 << 7;
    v81 = (void *)v73;
    if ( !v71 )
      v71 = -1LL;
    v82 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v77[v80 + 72], v71, &v213);
    if ( v82 )
    {
      while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&v82[-25].Signature, v218) )
      {
        v82 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v80 + 72), &v213);
        if ( !v82 )
          goto LABEL_103;
      }
      v79 = v83;
    }
LABEL_103:
    if ( !LruCleanupDpcQueued
      && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v80 + 128))
                      / 0x3E8) > (unsigned __int64)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
    {
      if ( (byte_1C0206F39 & 0x20) != 0 )
      {
        v84 = KeReadStateEvent(LowNonPagedPoolEvent);
        v85 = KeReadStateEvent(LowMemoryEvent);
        v86 = KeReadStateEvent(HighNonPagedPoolEvent);
        v87 = KeReadStateEvent(HighMemoryEvent);
        McTemplateK0qqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&DPC_CLEANUP,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          v87,
          v86,
          v85,
          v84);
      }
      LruCleanupDpcQueued = 1;
      KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, v81);
    }
    if ( v79 )
    {
      SystemArgument2a = (volatile signed __int32 *)(v79 + 104);
      v88 = *(_BYTE *)(v79 + 109);
      while ( 1 )
      {
        v89 = *SystemArgument2a;
        if ( (*SystemArgument2a & 2) != 0 || (v89 & 1) == 0 && (v88 || v89 < 4) )
          break;
        if ( v89 == _InterlockedCompareExchange(SystemArgument2a, v89 + 4, v89) )
        {
          if ( (*(_DWORD *)(v79 + 32) & 0x8000) == 0 )
            _InterlockedExchange64((volatile __int64 *)(v79 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
          v50 = (__int64)a14;
          *a14 = v79;
          goto LABEL_119;
        }
      }
    }
    v50 = (__int64)a14;
LABEL_119:
    v90 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v80);
    if ( gWfpPerProContext )
    {
      v91 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v91 == 4 )
        **v91 = 0;
    }
    NdisReleaseRWLock(v90[8], &v194);
    if ( *(_QWORD *)v50 )
      return 1;
    v57 = v202;
    v56 = a2;
    v59 = v199;
    v58 = a11;
    v54 = v200;
    goto LABEL_125;
  }
  return v15;
}
