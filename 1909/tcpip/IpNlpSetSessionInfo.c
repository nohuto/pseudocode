/*
 * XREFs of IpNlpSetSessionInfo @ 0x1C006EC00
 * Callers:
 *     <none>
 * Callees:
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C00664AC (IppGetInterfaceIndexFromSocketOption.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C006BDA4 (IppFindInterfaceByIndex.c)
 *     IppGetAncillaryDataLength @ 0x1C006F698 (IppGetAncillaryDataLength.c)
 *     RtlAcquireWriteLock @ 0x1C006F798 (RtlAcquireWriteLock.c)
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppGetCompartment @ 0x1C006F7F0 (IppGetCompartment.c)
 *     IppSortDestinationAddresses @ 0x1C006FA14 (IppSortDestinationAddresses.c)
 *     WfpAleAuthorizePromiscuousMode @ 0x1C0087698 (WfpAleAuthorizePromiscuousMode.c)
 *     IppAddPromiscuousReference @ 0x1C0094620 (IppAddPromiscuousReference.c)
 *     IppRemovePromiscuousReference @ 0x1C0094684 (IppRemovePromiscuousReference.c)
 *     IppProcessJoinRequest @ 0x1C009BE04 (IppProcessJoinRequest.c)
 *     IppFindMulticastSessionState @ 0x1C009C4D8 (IppFindMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C009C5B4 (IppGetMulticastSessionStateSourceList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     McTemplateK0qq @ 0x1C013981C (McTemplateK0qq.c)
 *     McTemplateK0qqq @ 0x1C01713CC (McTemplateK0qqq.c)
 *     IppAddAllMulticastReference @ 0x1C0177D10 (IppAddAllMulticastReference.c)
 *     IppGetInterface @ 0x1C0178C50 (IppGetInterface.c)
 *     IppRemoveAllMulticastReference @ 0x1C0179888 (IppRemoveAllMulticastReference.c)
 *     IppGetAddressFromSocketStorage @ 0x1C0183770 (IppGetAddressFromSocketStorage.c)
 *     IppGetInterfaceList @ 0x1C0183788 (IppGetInterfaceList.c)
 *     IppProcessAddSource @ 0x1C0183854 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C0183998 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C0183A88 (IppProcessDropSource.c)
 *     IppProcessLeaveRequest @ 0x1C0183B68 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C0183C30 (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x1C0183D7C (IppProcessUnblockSource.c)
 *     IppSetAddressInSocketStorage @ 0x1C0183F10 (IppSetAddressInSocketStorage.c)
 */

__int64 __fastcall IpNlpSetSessionInfo(_QWORD *a1)
{
  _QWORD *v1; // rdi
  unsigned int **v2; // r15
  char *v3; // r14
  signed int InterfaceIndexFromSocketOption; // esi
  __int64 v5; // rcx
  size_t v6; // r13
  int v7; // eax
  bool v8; // zf
  int v9; // edx
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  int v16; // ecx
  void *v17; // r13
  __int64 v18; // r12
  __int16 v19; // r8
  bool v20; // cl
  char v21; // r9
  char v22; // al
  char v23; // r9
  bool v24; // cl
  char v25; // al
  char v26; // r10
  char v27; // r9
  char v28; // cl
  char v29; // al
  int v30; // r9d
  _DWORD *v32; // rdi
  int *v33; // rbx
  unsigned __int64 v34; // rcx
  int v35; // esi
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // rax
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // eax
  unsigned int v44; // eax
  unsigned __int8 *v45; // rcx
  unsigned int v46; // eax
  unsigned int *v47; // rax
  int v48; // edx
  volatile signed __int32 *v49; // rbx
  unsigned int *v50; // rcx
  bool v51; // cl
  unsigned int v52; // eax
  unsigned int v53; // eax
  unsigned int v54; // eax
  __int64 v55; // rbx
  signed int v56; // eax
  unsigned int v57; // eax
  _BYTE *v58; // rcx
  char v59; // cl
  signed int InterfaceList; // eax
  unsigned int v61; // eax
  unsigned int v62; // eax
  unsigned int v63; // eax
  unsigned int v64; // eax
  unsigned int v65; // eax
  unsigned int *v66; // rax
  int v67; // edx
  volatile signed __int32 *v68; // rbx
  unsigned int *v69; // rcx
  volatile signed __int32 *v70; // rax
  int v71; // ecx
  size_t v72; // rbx
  unsigned int *v73; // rdi
  unsigned int v74; // eax
  size_t v75; // rbx
  unsigned int v76; // r9d
  unsigned int v77; // eax
  unsigned __int8 *v78; // rcx
  int v79; // eax
  char v80; // cl
  __int64 v81; // rbx
  volatile signed __int32 *Interface; // rax
  volatile signed __int32 *v83; // r12
  unsigned int *v84; // rax
  volatile signed __int32 *v85; // rcx
  signed int v86; // eax
  unsigned int *v87; // rcx
  int v88; // edi
  unsigned int v89; // eax
  unsigned int v90; // eax
  unsigned int v91; // ecx
  int v92; // eax
  unsigned int *v93; // rcx
  unsigned int *v94; // rax
  unsigned int v95; // eax
  __int64 v96; // rbx
  unsigned int v97; // eax
  unsigned __int8 *v98; // rcx
  unsigned int v99; // eax
  unsigned int v100; // eax
  unsigned __int8 *v101; // rcx
  unsigned int v102; // eax
  __int16 v103; // cx
  __int16 v104; // dx
  unsigned int *v105; // rbx
  __int16 v106; // r8
  unsigned __int16 v107; // di
  unsigned int *v108; // rcx
  unsigned int *v109; // rax
  _DWORD *v110; // rdx
  int v111; // ecx
  char v112; // dl
  char v113; // al
  __int64 v114; // rbx
  signed int v115; // eax
  __int64 v116; // rbx
  __int64 v117; // rbx
  __int64 v118; // rbx
  unsigned int v119; // eax
  unsigned int v120; // eax
  char v121; // dl
  char v122; // al
  __int16 v123; // cx
  unsigned int *v124; // rax
  unsigned int *v125; // rax
  int v126; // edx
  int v127; // r10d
  unsigned int *v128; // r8
  int v129; // ecx
  _DWORD *v130; // rbx
  __int64 v131; // rax
  signed int v132; // eax
  _DWORD *v133; // rdi
  __int64 v134; // rbx
  int v135; // eax
  unsigned int v136; // eax
  unsigned int v137; // eax
  unsigned int v138; // eax
  unsigned int v139; // eax
  unsigned int v140; // eax
  unsigned int v141; // eax
  unsigned int v142; // eax
  int v143; // ecx
  _DWORD *v144; // rdi
  __int64 v145; // rbx
  int v146; // eax
  _DWORD *v147; // rdi
  __int64 v148; // rbx
  __int64 v149; // rax
  _DWORD *v150; // rdi
  __int64 v151; // rbx
  int v152; // eax
  unsigned int *v153; // rbx
  __int64 v154; // rax
  char v155; // dl
  char v156; // al
  unsigned int v157; // eax
  unsigned int v158; // eax
  unsigned int v159; // eax
  BOOLEAN v160; // al
  unsigned int v161; // ecx
  void *v162; // rbx
  unsigned int *v163; // rcx
  _QWORD *v164; // rbx
  int IfIndex; // eax
  volatile signed __int32 *v166; // rdi
  unsigned int *v167; // rcx
  unsigned __int8 v168; // dl
  unsigned int *v169; // rdi
  __int64 v170; // rax
  __int64 v171; // rbx
  unsigned int v172; // r12d
  __int64 v173; // r13
  SIZE_T v174; // rdx
  char *v175; // rax
  unsigned int v176; // ebx
  int v177; // r15d
  __int64 v178; // rdi
  void *v179; // r13
  unsigned __int64 v180; // rax
  int *v181; // rdi
  unsigned int v182; // ebx
  char *PoolWithTag; // r12
  const void *AddressFromSocketStorage; // rax
  __int64 v185; // rax
  unsigned __int64 v186; // rdx
  __int64 v187; // rbx
  __int64 v188; // rax
  _DWORD *v189; // rbx
  __int64 MulticastSessionState; // rax
  int v191; // r8d
  _DWORD *v192; // rdx
  __int64 v193; // rbx
  volatile signed __int32 *InterfaceByIndex; // rax
  unsigned int *v195; // rax
  signed int v196; // eax
  unsigned int *v197; // rcx
  int v198; // edi
  __int64 v199; // [rsp+58h] [rbp-31h]
  __int64 Compartment; // [rsp+60h] [rbp-29h]
  char *P; // [rsp+68h] [rbp-21h]
  unsigned int **v202; // [rsp+70h] [rbp-19h]
  _QWORD *v203; // [rsp+78h] [rbp-11h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-9h] BYREF
  PVOID Object; // [rsp+F0h] [rbp+67h] BYREF
  int v206; // [rsp+F8h] [rbp+6Fh] BYREF
  int v207; // [rsp+100h] [rbp+77h] BYREF
  unsigned int v208; // [rsp+108h] [rbp+7Fh] BYREF

  Object = a1;
  v1 = (_QWORD *)*a1;
  v2 = (unsigned int **)a1[6];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = (char *)a1;
  InterfaceIndexFromSocketOption = 0;
  v208 = 0;
  v5 = *v1;
  v202 = v2;
  v203 = v1;
  v199 = *v1;
  v6 = *(unsigned __int16 *)(*(_QWORD *)(*v1 + 16LL) + 6LL);
  v7 = *((_DWORD *)v3 + 14);
  v206 = *(unsigned __int16 *)(*(_QWORD *)(*v1 + 16LL) + 6LL);
  if ( v7 )
  {
    if ( v7 == 41 )
      goto LABEL_5;
    v8 = v7 == 65532;
  }
  else
  {
    v8 = *(_DWORD *)(v5 + 24) == 0;
  }
  if ( !v8 )
  {
LABEL_194:
    InterfaceIndexFromSocketOption = -1073741811;
LABEL_157:
    v76 = *((_DWORD *)v3 + 14);
    if ( v76 == 65532 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBC & 2) != 0 )
        McTemplateK0qq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_SESSION_SOCKET_IOCTL_FAILURE,
          &MICROSOFT_TCPIP_PROVIDER,
          *((_DWORD *)v3 + 15),
          InterfaceIndexFromSocketOption);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBC & 2) != 0 )
    {
      McTemplateK0qqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_SESSION_SOCKET_OPT_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        v76,
        *((_DWORD *)v3 + 15),
        InterfaceIndexFromSocketOption);
    }
    return (unsigned int)InterfaceIndexFromSocketOption;
  }
LABEL_5:
  Compartment = IppGetCompartment(v5, v3 + 16);
  if ( !Compartment )
    goto LABEL_194;
  *((_WORD *)v3 + 64) = 0;
  RtlAcquireWriteLock(v2 + 14, &LockHandle);
  v9 = *((_DWORD *)v3 + 14);
  v10 = *((_DWORD *)v3 + 15);
  if ( v9 == 65532 )
  {
    if ( v10 <= 0x8800000A )
    {
      switch ( v10 )
      {
        case 0x8800000A:
          goto LABEL_76;
        case 0x4004747Fu:
          LODWORD(v18) = v199;
          if ( !*(_DWORD *)(v199 + 24) )
          {
            InterfaceList = IppGetInterfaceList(Compartment, *((_QWORD *)v3 + 10), *((unsigned int *)v3 + 22), &v208);
            goto LABEL_128;
          }
          goto LABEL_458;
        case 0x8004747C:
          LODWORD(v18) = v199;
          if ( *(_DWORD *)(v199 + 24) || *((_DWORD *)v3 + 18) < 0x10u )
            goto LABEL_458;
          v189 = (_DWORD *)*((_QWORD *)v3 + 8);
          v17 = (void *)Compartment;
          InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(Compartment, v189 + 1, &v207, 128LL);
          MulticastSessionState = 0LL;
          if ( InterfaceIndexFromSocketOption < 0 )
            goto LABEL_24;
          if ( v2 )
            MulticastSessionState = IppFindMulticastSessionState(v2, Compartment, v189, (unsigned int)v207);
          if ( !MulticastSessionState )
            goto LABEL_459;
          v191 = *(_DWORD *)(MulticastSessionState + 48);
          v208 = 4 * v191 + 16;
          if ( *((_DWORD *)v3 + 22) >= v208 )
          {
            v192 = (_DWORD *)*((_QWORD *)v3 + 10);
            *v192 = *v189;
            v192[1] = v189[1];
            v192[2] = *(_DWORD *)(MulticastSessionState + 24);
            v192[3] = v191;
            IppGetMulticastSessionStateSourceList(MulticastSessionState, v192 + 4);
            goto LABEL_24;
          }
          goto LABEL_460;
        case 0x8004747D:
          if ( (*(_BYTE *)(v1[5] + 8LL) & 1) != 0 )
            goto LABEL_245;
          v186 = *((unsigned int *)v3 + 18);
          LODWORD(v18) = v199;
          if ( (unsigned int)v186 < 0x10 || *(_DWORD *)(v199 + 24) )
            goto LABEL_458;
          v187 = *((_QWORD *)v3 + 8);
          v188 = *(unsigned int *)(v187 + 12);
          if ( (unsigned int)v188 <= 0x1FFFFFD )
          {
            v17 = (void *)Compartment;
            if ( v186 < 4 * v188 + 16 )
            {
LABEL_459:
              InterfaceIndexFromSocketOption = -1073741811;
              goto LABEL_24;
            }
            InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                               Compartment,
                                               (unsigned int *)(v187 + 4),
                                               &v207,
                                               128LL);
            if ( InterfaceIndexFromSocketOption < 0 )
              goto LABEL_24;
            v56 = IppProcessSetMulticastFilter(
                    Compartment,
                    (int)v2,
                    *((_QWORD *)v3 + 15),
                    v207,
                    v187,
                    *(_DWORD *)(v187 + 8),
                    *(_DWORD *)(v187 + 12),
                    (void *)(v187 + 16),
                    *((_QWORD *)v3 + 12),
                    *((_QWORD *)v3 + 13));
            goto LABEL_111;
          }
          InterfaceIndexFromSocketOption = -1073741670;
LABEL_92:
          v17 = (void *)Compartment;
          goto LABEL_24;
        case 0x8004747E:
          if ( (*(_BYTE *)(v1[5] + 8LL) & 1) != 0 )
            goto LABEL_245;
          v180 = *((unsigned int *)v3 + 18);
          if ( (unsigned int)v180 < 0x90 )
            goto LABEL_245;
          v181 = (int *)*((_QWORD *)v3 + 8);
          v182 = v181[35];
          if ( v182 > 0x1FFFFFD )
            goto LABEL_414;
          if ( v180 >= ((unsigned __int64)v182 << 7) + 144 )
          {
            if ( v182 )
            {
              PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v6 * v182, 0x676E7049u);
              if ( !PoolWithTag )
              {
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
                  goto LABEL_414;
                goto LABEL_413;
              }
              v182 = v181[35];
            }
            else
            {
              PoolWithTag = 0LL;
            }
            if ( v182 )
            {
              do
              {
                AddressFromSocketStorage = (const void *)IppGetAddressFromSocketStorage(&v181[32
                                                                                            * (unsigned __int64)(unsigned int)InterfaceIndexFromSocketOption
                                                                                            + 36]);
                memmove(&PoolWithTag[(unsigned int)(v6 * InterfaceIndexFromSocketOption)], AddressFromSocketStorage, v6);
                v182 = v181[35];
                ++InterfaceIndexFromSocketOption;
              }
              while ( InterfaceIndexFromSocketOption < v182 );
            }
            v185 = IppGetAddressFromSocketStorage(v181 + 2);
            v17 = (void *)Compartment;
            InterfaceIndexFromSocketOption = IppProcessSetMulticastFilter(
                                               Compartment,
                                               (int)v2,
                                               *((_QWORD *)v3 + 15),
                                               *v181,
                                               v185,
                                               v181[34],
                                               v182,
                                               PoolWithTag,
                                               *((_QWORD *)v3 + 12),
                                               *((_QWORD *)v3 + 13));
            if ( v181[35] )
              ExFreePoolWithTag(PoolWithTag, 0);
            goto LABEL_125;
          }
          break;
        case 0x8004747F:
          if ( *((_DWORD *)v3 + 18) < 0x90u )
            goto LABEL_245;
          v169 = (unsigned int *)*((_QWORD *)v3 + 8);
          if ( v2 )
          {
            v170 = IppGetAddressFromSocketStorage(v169 + 2);
            v171 = IppFindMulticastSessionState(v2, Compartment, v170, *v169);
          }
          else
          {
            v171 = 0LL;
          }
          if ( v171 )
          {
            v172 = *(_DWORD *)(v171 + 48);
            v208 = (v172 << 7) + 144;
            if ( *((_DWORD *)v3 + 22) >= v208 )
            {
              v173 = *((_QWORD *)v3 + 10);
              v174 = v206 * v172;
              *(_DWORD *)v173 = *v169;
              *(_OWORD *)(v173 + 8) = *(_OWORD *)(v169 + 2);
              *(_OWORD *)(v173 + 24) = *(_OWORD *)(v169 + 6);
              *(_OWORD *)(v173 + 40) = *(_OWORD *)(v169 + 10);
              *(_OWORD *)(v173 + 56) = *(_OWORD *)(v169 + 14);
              *(_OWORD *)(v173 + 72) = *(_OWORD *)(v169 + 18);
              *(_OWORD *)(v173 + 88) = *(_OWORD *)(v169 + 22);
              *(_OWORD *)(v173 + 104) = *(_OWORD *)(v169 + 26);
              *(_OWORD *)(v173 + 120) = *(_OWORD *)(v169 + 30);
              *(_DWORD *)(v173 + 136) = *(_DWORD *)(v171 + 24);
              *(_DWORD *)(v173 + 140) = v172;
              v175 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v174, 0x676E7049u);
              P = v175;
              if ( v175 )
              {
                IppGetMulticastSessionStateSourceList(v171, v175);
                v176 = 0;
                if ( v172 )
                {
                  v177 = v206;
                  v178 = v173 + 144;
                  v179 = P;
                  do
                  {
                    IppSetAddressInSocketStorage(
                      v178,
                      &P[v177 * v176++],
                      *(unsigned __int16 *)(*(_QWORD *)(v199 + 16) + 4LL));
                    v178 += 128LL;
                  }
                  while ( v176 < v172 );
                  v3 = (char *)Object;
                  v2 = v202;
                }
                else
                {
                  v179 = P;
                }
                ExFreePoolWithTag(v179, 0);
                goto LABEL_155;
              }
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
                goto LABEL_420;
              goto LABEL_419;
            }
            InterfaceIndexFromSocketOption = -1073741789;
LABEL_415:
            v17 = (void *)Compartment;
            goto LABEL_125;
          }
          break;
        case 0x88000009:
          goto LABEL_119;
        default:
          goto LABEL_156;
      }
LABEL_412:
      InterfaceIndexFromSocketOption = -1073741811;
      goto LABEL_415;
    }
    if ( v10 == -1744830463 )
    {
      if ( !*((_DWORD *)v3 + 18) )
        goto LABEL_245;
      v17 = (void *)Compartment;
      LOBYTE(v81) = **((_BYTE **)v3 + 8);
      if ( (unsigned __int8)v81 > 3u )
        goto LABEL_488;
      Interface = (volatile signed __int32 *)IppGetInterface(Compartment, v3 + 32, 16LL, 128LL);
    }
    else
    {
      if ( v10 <= 0x98000001 )
        goto LABEL_156;
      if ( v10 <= 0x98000003 )
      {
        if ( !*((_DWORD *)v3 + 18) )
          goto LABEL_245;
        v17 = (void *)Compartment;
        LOBYTE(v193) = **((_BYTE **)v3 + 8);
        if ( (unsigned __int8)v193 <= 3u )
        {
          InterfaceByIndex = (volatile signed __int32 *)IppGetInterface(Compartment, v3 + 32, 16LL, 128LL);
LABEL_471:
          v83 = InterfaceByIndex;
          if ( InterfaceByIndex )
          {
            if ( *(_WORD *)(v1[5] + 4LL) != 257 )
            {
              InterfaceIndexFromSocketOption = -1073741811;
              v85 = InterfaceByIndex;
              goto LABEL_474;
            }
            v195 = v2[4];
            if ( !v195 || v195 == (unsigned int *)v83 )
            {
              InterfaceIndexFromSocketOption = WfpAleAuthorizePromiscuousMode(
                                                 *((_QWORD *)v3 + 15),
                                                 (unsigned __int8)v193,
                                                 0LL,
                                                 0LL);
              v85 = v83;
              if ( InterfaceIndexFromSocketOption < 0 )
                goto LABEL_474;
              v196 = IppAddAllMulticastReference(v83, (unsigned __int8)v193, *((_QWORD *)v3 + 12), *((_QWORD *)v3 + 13));
              v197 = v2[4];
              InterfaceIndexFromSocketOption = v196;
              if ( v197 )
              {
                v198 = IppRemoveAllMulticastReference(
                         v197,
                         *((unsigned __int8 *)v2 + 51),
                         *((_QWORD *)v3 + 12),
                         *((_QWORD *)v3 + 13));
                IppDereferenceInterface(v2[4]);
                if ( v198 == 259 )
                  InterfaceIndexFromSocketOption = 259;
              }
              *((_BYTE *)v2 + 51) = v193;
              if ( (_BYTE)v193 )
              {
                v2[4] = (unsigned int *)v83;
                goto LABEL_23;
              }
              v2[4] = 0LL;
              goto LABEL_179;
            }
            goto LABEL_490;
          }
LABEL_489:
          InterfaceIndexFromSocketOption = -1073741275;
          goto LABEL_125;
        }
LABEL_488:
        InterfaceIndexFromSocketOption = -1073741811;
        goto LABEL_125;
      }
      if ( v10 != -1744830450 )
      {
        if ( v10 != -1744830451 )
        {
          if ( v10 != -939524071 )
            goto LABEL_156;
          if ( !*(_DWORD *)(v199 + 24)
            || (v32 = (_DWORD *)*((_QWORD *)v3 + 10)) == 0LL
            || (v33 = (int *)*((_QWORD *)v3 + 8)) == 0LL )
          {
            v17 = (void *)Compartment;
            InterfaceIndexFromSocketOption = -1073741811;
            LODWORD(v18) = v199;
            goto LABEL_24;
          }
          v34 = *((unsigned int *)v3 + 18);
          if ( (unsigned int)v34 >= 8 )
          {
            v35 = *v33;
            v36 = 16LL * *v33 + 8;
            if ( v34 >= v36 && v35 >= 0 )
            {
              v37 = *((unsigned int *)v3 + 22);
              if ( (unsigned int)v37 >= 8 && v37 >= v36 )
              {
                KeReleaseInStackQueuedSpinLock(&LockHandle);
                v17 = (void *)Compartment;
                InterfaceIndexFromSocketOption = IppSortDestinationAddresses(Compartment, v33, (unsigned int)v35, v32);
                RtlAcquireWriteLock(v2 + 14, &LockHandle);
                LODWORD(v18) = v199;
                if ( InterfaceIndexFromSocketOption >= 0 )
                  v208 = 16 * *v32 + 8;
                goto LABEL_24;
              }
            }
          }
          goto LABEL_412;
        }
        if ( *((_DWORD *)v3 + 18) < 8u )
          goto LABEL_245;
        v17 = (void *)Compartment;
        v193 = **((_QWORD **)v3 + 8);
        if ( (int)v193 <= 3 )
        {
          InterfaceByIndex = IppFindInterfaceByIndex(Compartment, SHIDWORD(v193));
          goto LABEL_471;
        }
        goto LABEL_488;
      }
      if ( *((_DWORD *)v3 + 18) < 8u )
        goto LABEL_245;
      v17 = (void *)Compartment;
      v81 = **((_QWORD **)v3 + 8);
      if ( (int)v81 > 3 )
        goto LABEL_488;
      Interface = IppFindInterfaceByIndex(Compartment, SHIDWORD(v81));
    }
    v83 = Interface;
    if ( !Interface )
      goto LABEL_489;
    if ( *(_WORD *)(v1[5] + 4LL) == 257 )
    {
      v84 = v2[3];
      if ( !v84 || v84 == (unsigned int *)v83 )
      {
        InterfaceIndexFromSocketOption = WfpAleAuthorizePromiscuousMode(
                                           *((_QWORD *)v3 + 15),
                                           (unsigned __int8)v81,
                                           0LL,
                                           0LL);
        v85 = v83;
        if ( InterfaceIndexFromSocketOption < 0 )
        {
LABEL_474:
          IppDereferenceInterface((PVOID)v85);
          goto LABEL_125;
        }
        v86 = IppAddPromiscuousReference(v83, (unsigned __int8)v81, *((_QWORD *)v3 + 12), *((_QWORD *)v3 + 13));
        v87 = v2[3];
        InterfaceIndexFromSocketOption = v86;
        if ( v87 )
        {
          v88 = IppRemovePromiscuousReference(
                  v87,
                  *((unsigned __int8 *)v2 + 50),
                  *((_QWORD *)v3 + 12),
                  *((_QWORD *)v3 + 13));
          IppDereferenceInterface(v2[3]);
          if ( v88 == 259 )
            InterfaceIndexFromSocketOption = 259;
        }
        *((_BYTE *)v2 + 50) = v81;
        if ( (_BYTE)v81 )
        {
          v2[3] = (unsigned int *)v83;
          goto LABEL_23;
        }
        v2[3] = 0LL;
LABEL_179:
        IppDereferenceInterface((PVOID)v83);
        goto LABEL_23;
      }
LABEL_490:
      IppDereferenceInterface((PVOID)v83);
      InterfaceIndexFromSocketOption = -1073741811;
      goto LABEL_23;
    }
    IppDereferenceInterface((PVOID)Interface);
    goto LABEL_488;
  }
  if ( v10 > 0x3C )
  {
    v157 = v10 - 70;
    if ( v157 )
    {
      v158 = v157 - 1;
      if ( !v158 )
      {
        if ( (*((_BYTE *)v2 + 45) & 8) != 0 )
          goto LABEL_245;
        if ( *((_DWORD *)v3 + 18) )
        {
          v168 = **((_BYTE **)v3 + 8);
          if ( v168 < 4u )
          {
            if ( ((v168 - 1) & 0xFD) != 0 )
            {
              if ( v168 == 2 )
                *((_BYTE *)v2 + 44) &= ~4u;
              else
                *((_BYTE *)v2 + 44) ^= (*((_BYTE *)v2 + 44) ^ (2 * *(_BYTE *)(v1[5] + 8LL))) & 4;
            }
            else
            {
              *((_BYTE *)v2 + 44) |= 4u;
            }
            *((_BYTE *)v2 + 46) ^= (*((_BYTE *)v2 + 46) ^ (16 * v168)) & 0x30;
            goto LABEL_124;
          }
          goto LABEL_245;
        }
        goto LABEL_243;
      }
      v159 = v158 - 3;
      if ( !v159 )
      {
        v160 = IoIs32bitProcess(0LL);
        v161 = *((_DWORD *)v3 + 18);
        if ( v160 )
        {
          if ( v161 < 4 )
            goto LABEL_311;
          v162 = (void *)**((unsigned int **)v3 + 8);
        }
        else
        {
          if ( v161 < 8 )
            goto LABEL_311;
          v162 = (void *)**((_QWORD **)v3 + 8);
        }
        if ( v162 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          InterfaceIndexFromSocketOption = ObReferenceObjectByHandle(
                                             v162,
                                             0,
                                             (POBJECT_TYPE)IoFileObjectType,
                                             1,
                                             &Object,
                                             0LL);
          if ( InterfaceIndexFromSocketOption < 0 )
          {
            v17 = (void *)Compartment;
          }
          else
          {
            v164 = Object;
            if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
            {
              IfIndex = NetioNrtGetIfIndex(v164[3]);
              v17 = (void *)Compartment;
              v207 = IfIndex;
              if ( IfIndex )
              {
                v166 = IppFindInterfaceByIndex(Compartment, IfIndex);
                if ( v166 )
                {
                  RtlAcquireWriteLock(v2 + 14, &LockHandle);
                  v167 = v2[2];
                  if ( v167 )
                    IppDereferenceInterface(v167);
                  v2[2] = (unsigned int *)v166;
                  KeReleaseInStackQueuedSpinLock(&LockHandle);
                }
                else
                {
                  InterfaceIndexFromSocketOption = -1073741275;
                }
              }
              else
              {
                InterfaceIndexFromSocketOption = -1073741275;
              }
            }
            else
            {
              v17 = (void *)Compartment;
              InterfaceIndexFromSocketOption = -1073741816;
            }
            ObfDereferenceObject(v164);
          }
          RtlAcquireWriteLock(v2 + 14, &LockHandle);
          goto LABEL_23;
        }
        v163 = v2[2];
        if ( v163 )
        {
          IppDereferenceInterface(v163);
          v2[2] = 0LL;
        }
LABEL_155:
        v17 = (void *)Compartment;
        goto LABEL_23;
      }
      if ( v159 != 1 )
        goto LABEL_156;
      if ( *(_WORD *)(v1[5] + 4LL) != 17 )
        goto LABEL_245;
      v17 = (void *)Compartment;
      LODWORD(v18) = v199;
      if ( *((_DWORD *)v3 + 18) < 4u )
        goto LABEL_249;
      v155 = **((_DWORD **)v3 + 8) != 0 ? 0x40 : 0;
      v156 = *((_BYTE *)v2 + 46) & 0xBF;
    }
    else
    {
      if ( *(_WORD *)(v1[5] + 4LL) == 6 )
        goto LABEL_245;
      v17 = (void *)Compartment;
      LODWORD(v18) = v199;
      if ( *((_DWORD *)v3 + 18) < 4u )
        goto LABEL_249;
      v155 = **((_DWORD **)v3 + 8) != 0 ? 4 : 0;
      v156 = *((_BYTE *)v2 + 46) & 0xFB;
    }
LABEL_363:
    *((_BYTE *)v2 + 46) = v156 | v155;
    goto LABEL_24;
  }
  if ( v10 == 60 )
  {
    if ( *(_WORD *)(v1[5] + 4LL) == 6 )
      goto LABEL_245;
    v17 = (void *)Compartment;
    LODWORD(v18) = v199;
    if ( *((_DWORD *)v3 + 18) < 4u )
      goto LABEL_249;
    v155 = **((_DWORD **)v3 + 8) != 0 ? 2 : 0;
    v156 = *((_BYTE *)v2 + 46) & 0xFD;
    goto LABEL_363;
  }
  if ( v10 > 0x18 )
  {
    if ( v10 > 0x29 )
    {
      v136 = v10 - 42;
      if ( v136 )
      {
        v137 = v136 - 1;
        if ( v137 )
        {
          v138 = v137 - 1;
          if ( v138 )
          {
            v139 = v138 - 1;
            if ( v139 )
            {
              v140 = v139 - 1;
              if ( v140 )
              {
                v141 = v140 - 1;
                if ( v141 )
                {
                  v142 = v141 - 3;
                  if ( v142 )
                  {
                    if ( v142 == 1 )
                    {
                      if ( *(_WORD *)(v1[5] + 4LL) != 6 )
                      {
                        if ( *((_DWORD *)v3 + 18) >= 4u )
                        {
                          v143 = **((_DWORD **)v3 + 8);
                          if ( !v143 || (*((_BYTE *)v2 + 44) & 8) == 0 )
                          {
                            *((_BYTE *)v2 + 46) = *((_BYTE *)v2 + 46) & 0xF7 | (v143 != 0 ? 8 : 0);
                            goto LABEL_22;
                          }
                          goto LABEL_254;
                        }
LABEL_311:
                        InterfaceIndexFromSocketOption = -1073741789;
                        goto LABEL_22;
                      }
                      goto LABEL_245;
                    }
                    goto LABEL_156;
                  }
                  if ( *(_WORD *)(v1[5] + 4LL) == 6 )
                    goto LABEL_245;
                  LODWORD(v18) = v199;
                  v17 = (void *)Compartment;
                  if ( *((_DWORD *)v3 + 18) >= 4u )
                  {
                    *((_BYTE *)v2 + 46) = *((_BYTE *)v2 + 46) & 0xFE | (**((_DWORD **)v3 + 8) != 0);
                    goto LABEL_24;
                  }
                  goto LABEL_460;
                }
                if ( *(_WORD *)(v1[5] + 4LL) == 6 )
                  goto LABEL_245;
                v17 = (void *)Compartment;
                LODWORD(v18) = v199;
                if ( *((_DWORD *)v3 + 18) < 4u )
                  goto LABEL_249;
                v121 = **((_DWORD **)v3 + 8) != 0 ? 0x80 : 0;
                v122 = *((_BYTE *)v2 + 45) & 0x7F;
LABEL_344:
                *((_BYTE *)v2 + 45) = v122 | v121;
                goto LABEL_24;
              }
              if ( (*(_BYTE *)(v1[5] + 8LL) & 1) != 0 )
                goto LABEL_245;
              if ( *((_DWORD *)v3 + 18) < 0x108u )
                goto LABEL_243;
              v144 = (_DWORD *)*((_QWORD *)v3 + 8);
              v145 = IppGetAddressFromSocketStorage(v144 + 34);
              v146 = IppGetAddressFromSocketStorage(v144 + 2);
              v17 = (void *)Compartment;
              v132 = IppProcessDropSource(Compartment, (_DWORD)v2, *v144, v146, v145);
            }
            else
            {
              if ( (*(_BYTE *)(v1[5] + 8LL) & 1) != 0 )
                goto LABEL_245;
              if ( *((_DWORD *)v3 + 18) < 0x108u )
                goto LABEL_243;
              v147 = (_DWORD *)*((_QWORD *)v3 + 8);
              v148 = IppGetAddressFromSocketStorage(v147 + 34);
              v149 = IppGetAddressFromSocketStorage(v147 + 2);
              v17 = (void *)Compartment;
              v132 = IppProcessAddSource(
                       Compartment,
                       (_DWORD)v2,
                       *((_QWORD *)v3 + 15),
                       *v147,
                       v149,
                       v148,
                       *((_QWORD *)v3 + 12),
                       *((_QWORD *)v3 + 13));
            }
          }
          else
          {
            if ( (*(_BYTE *)(v1[5] + 8LL) & 1) != 0 )
              goto LABEL_245;
            if ( *((_DWORD *)v3 + 18) < 0x108u )
              goto LABEL_243;
            v133 = (_DWORD *)*((_QWORD *)v3 + 8);
            v134 = IppGetAddressFromSocketStorage(v133 + 34);
            v135 = IppGetAddressFromSocketStorage(v133 + 2);
            v17 = (void *)Compartment;
            v132 = IppProcessUnblockSource(Compartment, (_DWORD)v2, *v133, v135, v134);
          }
        }
        else
        {
          if ( (*(_BYTE *)(v1[5] + 8LL) & 1) != 0 )
            goto LABEL_245;
          if ( *((_DWORD *)v3 + 18) < 0x108u )
            goto LABEL_243;
          v150 = (_DWORD *)*((_QWORD *)v3 + 8);
          v151 = IppGetAddressFromSocketStorage(v150 + 34);
          v152 = IppGetAddressFromSocketStorage(v150 + 2);
          v17 = (void *)Compartment;
          v132 = IppProcessBlockSource(Compartment, (_DWORD)v2, *v150, v152, v151);
        }
      }
      else
      {
        if ( (*(_BYTE *)(v1[5] + 8LL) & 1) != 0 )
          goto LABEL_245;
        if ( *((_DWORD *)v3 + 18) < 0x88u )
          goto LABEL_243;
        v153 = (unsigned int *)*((_QWORD *)v3 + 8);
        v154 = IppGetAddressFromSocketStorage(v153 + 2);
        v17 = (void *)Compartment;
        v132 = IppProcessLeaveRequest(Compartment, v2, *v153, v154);
      }
    }
    else
    {
      if ( v10 != 41 )
      {
        v61 = v10 - 25;
        if ( !v61 )
        {
          if ( *(_WORD *)(v1[5] + 4LL) == 6 )
            goto LABEL_245;
          v17 = (void *)Compartment;
          LODWORD(v18) = v199;
          if ( *((_DWORD *)v3 + 18) >= 4u )
          {
            v112 = **((_DWORD **)v3 + 8) != 0 ? 0x40 : 0;
            v113 = *((_BYTE *)v2 + 44) & 0xBF;
            goto LABEL_250;
          }
          goto LABEL_249;
        }
        v62 = v61 - 3;
        if ( !v62 )
        {
          if ( *((_DWORD *)v3 + 18) >= 4u )
          {
            v93 = *v2;
            if ( **((_DWORD **)v3 + 8) )
            {
              if ( !v93 )
              {
                v94 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, 4uLL, 0x676E7049u);
                if ( v94 )
                {
                  *v94 = 0;
                  *v2 = v94;
                }
                else
                {
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
                    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
                  InterfaceIndexFromSocketOption = -1073741670;
                }
              }
            }
            else if ( v93 )
            {
              ExFreePoolWithTag(v93, 0);
              *v2 = 0LL;
            }
            goto LABEL_22;
          }
          goto LABEL_311;
        }
        v63 = v62 - 1;
        if ( v63 )
        {
          v64 = v63 - 1;
          if ( v64 )
          {
            v65 = v64 - 1;
            if ( !v65 )
            {
              if ( *((_DWORD *)v3 + 18) < 4u )
                goto LABEL_311;
              v66 = (unsigned int *)*((_QWORD *)v3 + 8);
              LODWORD(v18) = v199;
              v67 = *v66;
              v207 = v67;
              if ( v67 )
              {
                if ( !*(_DWORD *)(v199 + 24) )
                {
                  InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(Compartment, v66, &v207, 128LL);
                  if ( InterfaceIndexFromSocketOption < 0 )
                    goto LABEL_129;
                  v67 = v207;
                }
                v68 = IppFindInterfaceByIndex(Compartment, v67);
                if ( !v68 )
                {
LABEL_205:
                  InterfaceIndexFromSocketOption = -1073741275;
                  goto LABEL_92;
                }
              }
              else
              {
                v68 = 0LL;
              }
              v69 = v2[2];
              if ( v69 )
                IppDereferenceInterface(v69);
              v2[2] = (unsigned int *)v68;
              goto LABEL_92;
            }
            v119 = v65 - 1;
            if ( v119 )
            {
              v120 = v119 - 6;
              if ( v120 )
              {
                if ( v120 != 2 )
                  goto LABEL_156;
                if ( *(_WORD *)(v1[5] + 4LL) == 6 )
                  goto LABEL_245;
                v17 = (void *)Compartment;
                LODWORD(v18) = v199;
                if ( *((_DWORD *)v3 + 18) < 4u )
                  goto LABEL_249;
                v121 = **((_DWORD **)v3 + 8) != 0 ? 0x40 : 0;
                v122 = *((_BYTE *)v2 + 45) & 0xBF;
              }
              else
              {
                if ( *(_WORD *)(v1[5] + 4LL) == 6 )
                  goto LABEL_245;
                v17 = (void *)Compartment;
                LODWORD(v18) = v199;
                if ( *((_DWORD *)v3 + 18) < 4u )
                  goto LABEL_249;
                v121 = **((_DWORD **)v3 + 8) != 0 ? 4 : 0;
                v122 = *((_BYTE *)v2 + 45) & 0xFB;
              }
              goto LABEL_344;
            }
            if ( !*((_DWORD *)v3 + 18) )
            {
              v18 = v199;
              v123 = 0;
              LOWORD(Object) = 0;
              v105 = 0LL;
              goto LABEL_296;
            }
            v124 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned int *)v3 + 18), 0x676E7049u);
            v105 = v124;
            if ( v124 )
            {
              memmove(v124, *((const void **)v3 + 8), *((unsigned int *)v3 + 18));
              v18 = v199;
              InterfaceIndexFromSocketOption = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, PVOID *, unsigned int **))(v199 + 312))(
                                                 v105,
                                                 *((unsigned int *)v3 + 18),
                                                 &Object,
                                                 v2 + 10);
              if ( InterfaceIndexFromSocketOption < 0 )
                goto LABEL_236;
              v123 = (__int16)Object;
LABEL_296:
              v17 = (void *)Compartment;
              v107 = *((_WORD *)v2 + 26) + v123 + *(_WORD *)(*(_QWORD *)(Compartment + 40) + 40LL);
              if ( *(_WORD *)(v18 + 17580) > v107 )
              {
                v125 = v2[9];
                v2[9] = v105;
                *((_WORD *)v2 + 33) = v123;
                if ( !v125 )
                  goto LABEL_239;
                v108 = v125;
LABEL_238:
                ExFreePoolWithTag(v108, 0);
LABEL_239:
                v110 = (_DWORD *)*((_QWORD *)v3 + 1);
                if ( v110 )
                {
                  v111 = *((unsigned __int16 *)v2 + 26) + *((unsigned __int16 *)v2 + 33);
                  v3[129] = 1;
                  *((_DWORD *)v3 + 36) = v111;
                  *((_DWORD *)v3 + 33) = v110[23] - v107;
                  *((_DWORD *)v3 + 34) = *(unsigned __int16 *)(v18 + 17580) - v107;
                  *((_WORD *)v3 + 70) = v107
                                      + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v110 + 8LL) + 40LL) + 8LL);
                }
                v3[128] = 1;
                goto LABEL_24;
              }
LABEL_237:
              InterfaceIndexFromSocketOption = -1073741811;
              ExFreePoolWithTag(v105, 0);
              goto LABEL_24;
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
              goto LABEL_420;
LABEL_419:
            McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
LABEL_420:
            InterfaceIndexFromSocketOption = -1073741670;
            goto LABEL_155;
          }
          if ( !*v2 )
            goto LABEL_307;
          if ( *((_DWORD *)v3 + 18) < 4u )
            goto LABEL_311;
          v126 = 0;
          v127 = **((_DWORD **)v3 + 8);
          v207 = v127;
          v128 = *v2;
          v129 = **v2;
          if ( v129 )
          {
            while ( v128[v126 + 1] != v127 )
            {
              if ( ++v126 == v129 )
                goto LABEL_305;
            }
            *v128 = v129 - 1;
            memmove(&(*v2)[v126 + 1], &(*v2)[v126 + 2], 4LL * (unsigned int)(v129 - v126 - 1));
            goto LABEL_22;
          }
LABEL_305:
          InterfaceIndexFromSocketOption = -1073741275;
          goto LABEL_22;
        }
        if ( !*v2 )
          goto LABEL_307;
        if ( *((_DWORD *)v3 + 18) < 4u )
          goto LABEL_311;
        v207 = **((_DWORD **)v3 + 8);
        v70 = IppFindInterfaceByIndex(Compartment, v207);
        if ( !v70 )
          goto LABEL_305;
        IppDereferenceInterface((PVOID)v70);
        v71 = 0;
        v72 = **v2;
        if ( (_DWORD)v72 )
        {
          while ( (*v2)[v71 + 1] != v207 )
          {
            if ( ++v71 == (_DWORD)v72 )
              goto LABEL_153;
          }
          goto LABEL_155;
        }
LABEL_153:
        v73 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, 4 * (int)v72 + 8, 0x676E7049u);
        if ( v73 )
        {
          v74 = v72 + 1;
          v75 = v72;
          *v73 = v74;
          memmove(v73 + 1, *v2 + 1, v75 * 4);
          v73[v75 + 1] = v207;
          ExFreePoolWithTag(*v2, 0);
          *v2 = v73;
          goto LABEL_155;
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
          goto LABEL_414;
LABEL_413:
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
LABEL_414:
        InterfaceIndexFromSocketOption = -1073741670;
        goto LABEL_415;
      }
      if ( (*(_BYTE *)(v1[5] + 8LL) & 1) != 0 )
        goto LABEL_245;
      if ( *((_DWORD *)v3 + 18) < 0x88u )
        goto LABEL_243;
      v130 = (_DWORD *)*((_QWORD *)v3 + 8);
      v131 = IppGetAddressFromSocketStorage(v130 + 2);
      v17 = (void *)Compartment;
      v132 = IppProcessJoinRequest(
               Compartment,
               (_DWORD)v2,
               *((_QWORD *)v3 + 15),
               *v130,
               v131,
               *((_QWORD *)v3 + 12),
               *((_QWORD *)v3 + 13));
    }
    InterfaceIndexFromSocketOption = v132;
    goto LABEL_125;
  }
  if ( v10 == 24 )
  {
    if ( *(_WORD *)(v1[5] + 4LL) == 6 )
      goto LABEL_245;
    v17 = (void *)Compartment;
    LODWORD(v18) = v199;
    if ( *((_DWORD *)v3 + 18) >= 4u )
    {
      v112 = **((_DWORD **)v3 + 8) != 0 ? 0x20 : 0;
      v113 = *((_BYTE *)v2 + 44) & 0xDF;
      goto LABEL_250;
    }
    goto LABEL_249;
  }
  if ( v10 > 0xE )
  {
    v11 = v10 - 15;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            v15 = v14 - 1;
            if ( !v15 )
            {
              if ( *(_WORD *)(v1[5] + 4LL) != 6 )
              {
                if ( *((_DWORD *)v3 + 18) >= 4u )
                {
                  v16 = **((_DWORD **)v3 + 8);
                  if ( !v16 || (*((_BYTE *)v2 + 46) & 8) == 0 )
                  {
                    *((_BYTE *)v2 + 44) = *((_BYTE *)v2 + 44) & 0xF7 | (v16 != 0 ? 8 : 0);
LABEL_22:
                    v17 = (void *)Compartment;
LABEL_23:
                    LODWORD(v18) = v199;
                    goto LABEL_24;
                  }
LABEL_254:
                  InterfaceIndexFromSocketOption = -1073741808;
                  goto LABEL_22;
                }
                goto LABEL_311;
              }
              goto LABEL_245;
            }
            v89 = v15 - 2;
            if ( v89 )
            {
              v90 = v89 - 1;
              if ( v90 )
              {
                if ( v90 == 1 )
                {
                  if ( *((_DWORD *)v3 + 18) >= 4u )
                  {
                    v91 = **((_DWORD **)v3 + 8);
                    if ( v91 <= 0x1E )
                    {
                      v92 = 1074791424;
                      if ( _bittest(&v92, v91) )
                        goto LABEL_186;
                    }
                    if ( v91 == -1 )
                    {
                      LOBYTE(v91) = 10;
LABEL_186:
                      *((_BYTE *)v2 + 48) = v91;
                      goto LABEL_124;
                    }
LABEL_245:
                    InterfaceIndexFromSocketOption = -1073741811;
                    goto LABEL_124;
                  }
                  goto LABEL_243;
                }
LABEL_156:
                InterfaceIndexFromSocketOption = -1073741637;
LABEL_124:
                v17 = (void *)Compartment;
LABEL_125:
                LODWORD(v18) = v199;
                goto LABEL_24;
              }
              if ( *(_WORD *)(v1[5] + 4LL) == 6 )
                goto LABEL_245;
              v17 = (void *)Compartment;
              LODWORD(v18) = v199;
              if ( *((_DWORD *)v3 + 18) >= 4u )
              {
                v112 = **((_DWORD **)v3 + 8) != 0 ? 0x80 : 0;
                v113 = *((_BYTE *)v2 + 44) & 0x7F;
LABEL_250:
                *((_BYTE *)v2 + 44) = v113 | v112;
                goto LABEL_24;
              }
            }
            else
            {
              if ( *(_WORD *)(v1[5] + 4LL) == 6 )
                goto LABEL_245;
              v17 = (void *)Compartment;
              LODWORD(v18) = v199;
              if ( *((_DWORD *)v3 + 18) >= 4u )
              {
                v112 = **((_DWORD **)v3 + 8) != 0 ? 0x10 : 0;
                v113 = *((_BYTE *)v2 + 44) & 0xEF;
                goto LABEL_250;
              }
            }
LABEL_249:
            InterfaceIndexFromSocketOption = -1073741789;
            goto LABEL_24;
          }
          if ( (*(_BYTE *)(v1[5] + 8LL) & 1) == 0 && !v9 )
          {
            if ( *((_DWORD *)v3 + 18) < 0xCu )
              goto LABEL_311;
            v114 = *((_QWORD *)v3 + 8);
            v17 = (void *)Compartment;
            InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                               Compartment,
                                               (unsigned int *)(v114 + 8),
                                               &v207,
                                               128LL);
            if ( InterfaceIndexFromSocketOption < 0 )
              goto LABEL_23;
            v115 = IppProcessUnblockSource(Compartment, (_DWORD)v2, v207, v114, v114 + 4);
LABEL_275:
            InterfaceIndexFromSocketOption = v115;
            goto LABEL_23;
          }
        }
        else if ( (*(_BYTE *)(v1[5] + 8LL) & 1) == 0 && !v9 )
        {
          if ( *((_DWORD *)v3 + 18) < 0xCu )
            goto LABEL_311;
          v116 = *((_QWORD *)v3 + 8);
          v17 = (void *)Compartment;
          InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                             Compartment,
                                             (unsigned int *)(v116 + 8),
                                             &v207,
                                             128LL);
          if ( InterfaceIndexFromSocketOption < 0 )
            goto LABEL_23;
          v115 = IppProcessBlockSource(Compartment, (_DWORD)v2, v207, v116, v116 + 4);
          goto LABEL_275;
        }
      }
      else if ( (*(_BYTE *)(v1[5] + 8LL) & 1) == 0 && !v9 )
      {
        if ( *((_DWORD *)v3 + 18) < 0xCu )
          goto LABEL_311;
        v117 = *((_QWORD *)v3 + 8);
        v17 = (void *)Compartment;
        InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                           Compartment,
                                           (unsigned int *)(v117 + 8),
                                           &v207,
                                           128LL);
        if ( InterfaceIndexFromSocketOption < 0 )
          goto LABEL_23;
        v115 = IppProcessDropSource(Compartment, (_DWORD)v2, v207, v117, v117 + 4);
        goto LABEL_275;
      }
    }
    else if ( (*(_BYTE *)(v1[5] + 8LL) & 1) == 0 && !v9 )
    {
      if ( *((_DWORD *)v3 + 18) < 0xCu )
        goto LABEL_311;
      v118 = *((_QWORD *)v3 + 8);
      v17 = (void *)Compartment;
      InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                         Compartment,
                                         (unsigned int *)(v118 + 8),
                                         &v207,
                                         128LL);
      if ( InterfaceIndexFromSocketOption < 0 )
        goto LABEL_23;
      v115 = IppProcessAddSource(
               Compartment,
               (_DWORD)v2,
               *((_QWORD *)v3 + 15),
               v207,
               v118,
               v118 + 4,
               *((_QWORD *)v3 + 12),
               *((_QWORD *)v3 + 13));
      goto LABEL_275;
    }
LABEL_307:
    InterfaceIndexFromSocketOption = -1073741811;
    goto LABEL_22;
  }
  if ( v10 == 14 )
  {
    if ( (*((_BYTE *)v2 + 46) & 0x30) != 0 )
      goto LABEL_245;
    v77 = *((_DWORD *)v3 + 18);
    if ( v77 )
    {
      v78 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
      if ( v77 < 4 )
        v79 = *v78;
      else
        v79 = *(_DWORD *)v78;
      v80 = *((_BYTE *)v2 + 44) & 0xFB | (v79 != 0 ? 4 : 0);
      *((_BYTE *)v2 + 45) |= 8u;
      *((_BYTE *)v2 + 44) = v80;
      goto LABEL_124;
    }
    goto LABEL_243;
  }
  v38 = v10 - 1;
  if ( !v38 )
  {
    if ( !*((_DWORD *)v3 + 18) )
    {
      v18 = v199;
      v104 = 0;
      LOWORD(Object) = 0;
      v105 = 0LL;
      v106 = 0;
      LOWORD(v206) = 0;
      goto LABEL_227;
    }
    v109 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned int *)v3 + 18), 0x676E7049u);
    v105 = v109;
    if ( !v109 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
        goto LABEL_420;
      goto LABEL_419;
    }
    memmove(v109, *((const void **)v3 + 8), *((unsigned int *)v3 + 18));
    v18 = v199;
    InterfaceIndexFromSocketOption = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, int *, PVOID *, unsigned int **))(v199 + 216))(
                                       v105,
                                       *((unsigned int *)v3 + 18),
                                       &v206,
                                       &Object,
                                       v2 + 10);
    if ( InterfaceIndexFromSocketOption >= 0 )
    {
      v104 = (__int16)Object;
      v106 = v206;
LABEL_227:
      v17 = (void *)Compartment;
      v107 = v104 + *((_WORD *)v2 + 33) + *(_WORD *)(*(_QWORD *)(Compartment + 40) + 40LL);
      if ( *(_WORD *)(v18 + 17580) > v107 )
      {
        v108 = v2[7];
        v2[7] = v105;
        *((_WORD *)v2 + 26) = v104;
        *((_WORD *)v2 + 32) = v106;
        if ( !v108 )
          goto LABEL_239;
        goto LABEL_238;
      }
      goto LABEL_237;
    }
LABEL_236:
    ExFreePoolWithTag(v105, 0);
    goto LABEL_92;
  }
  v39 = v38 - 1;
  if ( !v39 )
  {
    v103 = *(_WORD *)(v1[5] + 4LL);
    if ( v103 == 6 || v103 == 17 )
      goto LABEL_245;
    LODWORD(v18) = v199;
    v17 = (void *)Compartment;
    if ( *((_DWORD *)v3 + 18) >= 4u )
    {
      *((_BYTE *)v2 + 44) = *((_BYTE *)v2 + 44) & 0xFE | (**((_DWORD **)v3 + 8) != 0);
      goto LABEL_24;
    }
LABEL_460:
    InterfaceIndexFromSocketOption = -1073741789;
    goto LABEL_24;
  }
  v40 = v39 - 1;
  if ( !v40 )
  {
    v100 = *((_DWORD *)v3 + 18);
    if ( !v100 )
      goto LABEL_243;
    v101 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
    if ( v100 >= 4 )
      v102 = *(_DWORD *)v101;
    else
      v102 = *v101;
    LODWORD(v18) = v199;
    v17 = (void *)Compartment;
    if ( v102 < 0x100 )
    {
      *((_BYTE *)v2 + 49) = v102;
      goto LABEL_24;
    }
    goto LABEL_459;
  }
  v41 = v40 - 1;
  if ( v41 )
  {
    v42 = v41 - 5;
    if ( v42 )
    {
      v43 = v42 - 1;
      if ( !v43 )
      {
LABEL_76:
        if ( (*(_BYTE *)(v1[5] + 8LL) & 1) != 0 )
          goto LABEL_245;
        v44 = *((_DWORD *)v3 + 18);
        if ( !v44 )
        {
LABEL_243:
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_124;
        }
        v45 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
        if ( v44 < 4 )
          v46 = *v45;
        else
          v46 = *(_DWORD *)v45;
        LODWORD(v18) = v199;
        v17 = (void *)Compartment;
        if ( v46 == -1 )
          v46 = 255;
        if ( v46 < 0x100 )
        {
          *((_WORD *)v2 + 20) = v46;
          goto LABEL_24;
        }
        goto LABEL_459;
      }
      v52 = v43 - 1;
      if ( v52 )
      {
        v53 = v52 - 1;
        if ( !v53 )
        {
          LODWORD(v18) = v199;
          if ( (*(_BYTE *)(v1[5] + 8LL) & 1) == 0 )
          {
            v54 = *((_DWORD *)v3 + 18);
            if ( !*(_DWORD *)(v199 + 24) )
            {
              if ( v54 >= 8 )
              {
                v55 = *((_QWORD *)v3 + 8);
                v17 = (void *)Compartment;
                InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                                   Compartment,
                                                   (unsigned int *)(v55 + 4),
                                                   &v207,
                                                   128LL);
                if ( InterfaceIndexFromSocketOption < 0 )
                  goto LABEL_24;
                v56 = IppProcessJoinRequest(
                        Compartment,
                        (_DWORD)v2,
                        *((_QWORD *)v3 + 15),
                        v207,
                        v55,
                        *((_QWORD *)v3 + 12),
                        *((_QWORD *)v3 + 13));
                goto LABEL_111;
              }
              goto LABEL_203;
            }
            if ( v54 >= 0x14 )
            {
              InterfaceList = IppProcessJoinRequest(
                                Compartment,
                                (_DWORD)v2,
                                *((_QWORD *)v3 + 15),
                                *(_DWORD *)(*((_QWORD *)v3 + 8) + 16LL),
                                *((_QWORD *)v3 + 8),
                                *((_QWORD *)v3 + 12),
                                *((_QWORD *)v3 + 13));
LABEL_128:
              InterfaceIndexFromSocketOption = InterfaceList;
              goto LABEL_129;
            }
            goto LABEL_203;
          }
LABEL_458:
          InterfaceIndexFromSocketOption = -1073741811;
          goto LABEL_129;
        }
        if ( v53 != 1 )
          goto LABEL_156;
        LODWORD(v18) = v199;
        if ( (*(_BYTE *)(v1[5] + 8LL) & 1) != 0 )
          goto LABEL_458;
        v95 = *((_DWORD *)v3 + 18);
        if ( *(_DWORD *)(v199 + 24) )
        {
          if ( v95 >= 0x14 )
          {
            InterfaceList = IppProcessLeaveRequest(
                              Compartment,
                              v2,
                              *(unsigned int *)(*((_QWORD *)v3 + 8) + 16LL),
                              *((_QWORD *)v3 + 8));
            goto LABEL_128;
          }
LABEL_203:
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_129;
        }
        if ( v95 < 8 )
          goto LABEL_203;
        v96 = *((_QWORD *)v3 + 8);
        v17 = (void *)Compartment;
        InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                           Compartment,
                                           (unsigned int *)(v96 + 4),
                                           &v207,
                                           128LL);
        if ( InterfaceIndexFromSocketOption < 0 )
          goto LABEL_24;
        v56 = IppProcessLeaveRequest(Compartment, v2, (unsigned int)v207, v96);
LABEL_111:
        InterfaceIndexFromSocketOption = v56;
        goto LABEL_24;
      }
LABEL_119:
      if ( (*(_BYTE *)(v1[5] + 8LL) & 1) != 0 )
        goto LABEL_245;
      v57 = *((_DWORD *)v3 + 18);
      if ( v57 )
      {
        v58 = (_BYTE *)*((_QWORD *)v3 + 8);
        if ( v57 < 4 )
          v59 = *((_BYTE *)v2 + 44) ^ (*((_BYTE *)v2 + 44) ^ (2 * *v58)) & 2;
        else
          v59 = *((_BYTE *)v2 + 44) & 0xFD | (*(_DWORD *)v58 != 0 ? 2 : 0);
        *((_BYTE *)v2 + 44) = v59;
        goto LABEL_124;
      }
      goto LABEL_243;
    }
    if ( (*(_BYTE *)(v1[5] + 8LL) & 1) != 0 )
      goto LABEL_245;
    if ( *((_DWORD *)v3 + 18) < 4u )
      goto LABEL_311;
    v47 = (unsigned int *)*((_QWORD *)v3 + 8);
    LODWORD(v18) = v199;
    v48 = *v47;
    v207 = v48;
    if ( !v48 )
    {
      v49 = 0LL;
LABEL_89:
      v50 = v2[1];
      if ( v50 )
        IppDereferenceInterface(v50);
      v2[1] = (unsigned int *)v49;
      *((_DWORD *)v2 + 26) = **((_DWORD **)v3 + 8);
      goto LABEL_92;
    }
    if ( !*(_DWORD *)(v199 + 24) )
    {
      InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(Compartment, v47, &v207, 128LL);
      if ( InterfaceIndexFromSocketOption < 0 )
      {
LABEL_129:
        v17 = (void *)Compartment;
        goto LABEL_24;
      }
      v48 = v207;
    }
    v49 = IppFindInterfaceByIndex(Compartment, v48);
    if ( v49 )
      goto LABEL_89;
    goto LABEL_205;
  }
  v97 = *((_DWORD *)v3 + 18);
  if ( !v97 )
    goto LABEL_243;
  v98 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
  if ( v97 >= 4 )
    v99 = *(_DWORD *)v98;
  else
    v99 = *v98;
  if ( v99 == -1 )
    v99 = 255;
  if ( v99 >= 0x100 )
    goto LABEL_245;
  LODWORD(v18) = v199;
  v17 = (void *)Compartment;
  if ( *((_WORD *)v2 + 21) != (_WORD)v99 )
  {
    *((_WORD *)v2 + 21) = v99;
    v3[128] = 1;
  }
LABEL_24:
  v19 = *(_WORD *)(v203[5] + 4LL);
  if ( v19 == 6 )
  {
    if ( v2[7] || v2[9] )
      goto LABEL_146;
    v51 = 0;
    v21 = *((_BYTE *)v2 + 45);
    if ( (v21 & 3) == 0 )
      v51 = (*((_BYTE *)v2 + 44) & 1) == 0;
    if ( !v51 )
      goto LABEL_146;
    if ( *((_WORD *)v2 + 21) )
    {
LABEL_33:
      v22 = 16;
      goto LABEL_34;
    }
  }
  if ( v19 == 17 && !v2[2] )
  {
    v20 = 0;
    v21 = *((_BYTE *)v2 + 45);
    if ( (v21 & 2) == 0 )
      v20 = (*((_BYTE *)v2 + 44) & 1) == 0;
    if ( v20 && !v2[7] && !v2[9] && *((_WORD *)v2 + 21) )
      goto LABEL_33;
  }
LABEL_146:
  v21 = *((_BYTE *)v2 + 45);
  v22 = 0;
LABEL_34:
  v23 = v22 | v21 & 0xEF;
  *((_BYTE *)v2 + 45) = v23;
  if ( *(_WORD *)(v203[5] + 4LL) != 17 || v2[3] || v2[4] || v2[7] || v2[9] )
    goto LABEL_93;
  v24 = 0;
  if ( (v23 & 2) == 0 )
    v24 = (*((_BYTE *)v2 + 44) & 1) == 0;
  if ( !v24 || (v25 = 32, !*((_WORD *)v2 + 20)) )
LABEL_93:
    v25 = 0;
  v26 = *((_BYTE *)v2 + 46);
  v27 = v25 | v23 & 0xDF;
  *((_BYTE *)v2 + 45) = v27;
  if ( *(_WORD *)(v203[5] + 4LL) != 17 )
    goto LABEL_94;
  v28 = 0;
  if ( (v26 & 6) == 0 )
    v28 = ~(*((_BYTE *)v2 + 44) >> 4) & ((v27 & 0x44) == 0);
  if ( v28 )
    v29 = 0x80;
  else
LABEL_94:
    v29 = 0;
  *((_BYTE *)v2 + 46) = v29 | v26 & 0x7F;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppGetAncillaryDataLength(v18, (_DWORD)v2, 0, 0, (__int64)(v3 + 112));
  LOBYTE(v30) = 1;
  IppGetAncillaryDataLength(v18, (_DWORD)v2, 0, v30, (__int64)(v3 + 116));
  *((_DWORD *)v3 + 22) = v208;
  IppDereferenceCompartment(v17);
  if ( InterfaceIndexFromSocketOption < 0 )
    goto LABEL_157;
  return (unsigned int)InterfaceIndexFromSocketOption;
}
