/*
 * XREFs of IpNlpSetSessionInfo @ 0x1C0065C70
 * Callers:
 *     <none>
 * Callees:
 *     AleAcquireEndpointLock @ 0x1C00665D8 (AleAcquireEndpointLock.c)
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppGetAncillaryDataLength @ 0x1C0066630 (IppGetAncillaryDataLength.c)
 *     IppGetCompartment @ 0x1C0066714 (IppGetCompartment.c)
 *     IppSortDestinationAddresses @ 0x1C0066AEC (IppSortDestinationAddresses.c)
 *     IppFindInterfaceByIndex @ 0x1C0067FCC (IppFindInterfaceByIndex.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C0068C88 (IppGetInterfaceIndexFromSocketOption.c)
 *     IppProcessJoinRequest @ 0x1C00A0D80 (IppProcessJoinRequest.c)
 *     IppFindMulticastSessionState @ 0x1C00A12B8 (IppFindMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C00A1418 (IppGetMulticastSessionStateSourceList.c)
 *     WfpAleAuthorizePromiscuousMode @ 0x1C00AE940 (WfpAleAuthorizePromiscuousMode.c)
 *     IppAddPromiscuousReference @ 0x1C00B2110 (IppAddPromiscuousReference.c)
 *     IppRemovePromiscuousReference @ 0x1C00B2354 (IppRemovePromiscuousReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     IppAddAllMulticastReference @ 0x1C0176910 (IppAddAllMulticastReference.c)
 *     IppGetInterface @ 0x1C0177680 (IppGetInterface.c)
 *     IppRemoveAllMulticastReference @ 0x1C017828C (IppRemoveAllMulticastReference.c)
 *     IppGetAddressFromSocketStorage @ 0x1C0182290 (IppGetAddressFromSocketStorage.c)
 *     IppGetInterfaceList @ 0x1C01822A8 (IppGetInterfaceList.c)
 *     IppProcessAddSource @ 0x1C0182374 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C01824A8 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C0182580 (IppProcessDropSource.c)
 *     IppProcessLeaveRequest @ 0x1C0182658 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C01826FC (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x1C01827F4 (IppProcessUnblockSource.c)
 *     IppSetAddressInSocketStorage @ 0x1C0182978 (IppSetAddressInSocketStorage.c)
 */

__int64 __fastcall IpNlpSetSessionInfo(_QWORD *a1)
{
  _QWORD *v1; // rbx
  unsigned int **v2; // r14
  char *v3; // rsi
  NTSTATUS InterfaceIndexFromSocketOption; // edi
  __int64 v5; // rcx
  int v6; // r9d
  __int64 v7; // rax
  size_t v8; // r13
  int v9; // edx
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  int v17; // ecx
  void *v18; // r13
  __int64 v19; // r12
  __int16 v20; // r9
  bool v21; // cl
  char v22; // r8
  char v23; // al
  char v24; // r8
  bool v25; // cl
  char v26; // al
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned __int8 *v35; // rcx
  unsigned int v36; // eax
  _DWORD *v37; // rbx
  int *v38; // rdi
  unsigned __int64 v39; // rcx
  int v40; // r15d
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // rax
  __int64 v43; // rbx
  unsigned int *v44; // rax
  __int64 v45; // rdx
  unsigned int *v46; // rcx
  bool v47; // cl
  unsigned int v48; // eax
  unsigned int v49; // eax
  NTSTATUS InterfaceList; // eax
  __int64 v51; // rbx
  NTSTATUS v52; // eax
  unsigned int v53; // eax
  _BYTE *v54; // rcx
  char v55; // cl
  unsigned int v56; // eax
  unsigned int v57; // eax
  unsigned int v58; // eax
  unsigned int v59; // eax
  unsigned int v60; // eax
  unsigned int v61; // eax
  __int64 v62; // rbx
  unsigned int *v63; // rax
  __int64 v64; // rdx
  unsigned int *v65; // rcx
  unsigned __int64 v66; // r12
  unsigned int *Interface; // rax
  unsigned int *v68; // r15
  unsigned int *v69; // rax
  void *v70; // rcx
  NTSTATUS v71; // eax
  unsigned int *v72; // rcx
  int v73; // ebx
  void *v74; // rax
  int v75; // ecx
  size_t v76; // rbx
  unsigned int *v77; // rdi
  unsigned int v78; // eax
  size_t v79; // rbx
  unsigned int v80; // ecx
  int v81; // eax
  unsigned int *v82; // rcx
  unsigned int *v83; // rax
  unsigned int v84; // eax
  unsigned __int8 *v85; // rcx
  unsigned int v86; // eax
  unsigned int v87; // eax
  unsigned __int8 *v88; // rcx
  unsigned int v89; // eax
  __int16 v90; // cx
  __int16 v91; // dx
  unsigned int *v92; // rbx
  __int16 v93; // r8
  unsigned __int16 v94; // r15
  unsigned int *v95; // rcx
  unsigned int *v96; // rax
  _DWORD *v97; // rdx
  int v98; // ecx
  unsigned int v99; // eax
  __int64 v100; // rbx
  unsigned int v101; // eax
  char v102; // dl
  char v103; // al
  __int64 v104; // rbx
  NTSTATUS v105; // eax
  _DWORD *v106; // rdi
  __int64 v107; // rbx
  int v108; // eax
  unsigned int *v109; // rbx
  __int64 v110; // rax
  __int64 v111; // rbx
  _DWORD *v112; // rdi
  __int64 v113; // rbx
  int v114; // eax
  __int64 v115; // rbx
  _DWORD *v116; // rdi
  __int64 v117; // rbx
  int v118; // eax
  __int64 v119; // rbx
  _DWORD *v120; // rdi
  __int64 v121; // rbx
  __int64 v122; // rax
  unsigned int v123; // eax
  unsigned __int8 *v124; // rcx
  int v125; // eax
  char v126; // cl
  unsigned int v127; // eax
  char v128; // dl
  char v129; // al
  __int16 v130; // cx
  unsigned int *v131; // rax
  unsigned int *v132; // rax
  int v133; // edx
  int v134; // r10d
  unsigned int *v135; // r8
  int v136; // ecx
  _DWORD *v137; // rbx
  __int64 v138; // rax
  unsigned int v139; // eax
  unsigned int v140; // eax
  unsigned int v141; // eax
  unsigned int v142; // eax
  unsigned int v143; // eax
  unsigned int v144; // eax
  unsigned int v145; // eax
  int v146; // ecx
  char v147; // dl
  char v148; // al
  unsigned int v149; // eax
  unsigned int v150; // eax
  unsigned int v151; // eax
  BOOLEAN v152; // al
  unsigned int v153; // ecx
  void *v154; // rbx
  unsigned int *v155; // rcx
  _QWORD *v156; // rbx
  unsigned int IfIndex; // eax
  __int64 v158; // r15
  unsigned int *v159; // rcx
  unsigned __int8 v160; // dl
  unsigned int *v161; // r15
  __int64 v162; // rax
  __int64 v163; // rbx
  unsigned int v164; // r12d
  __int64 v165; // r13
  SIZE_T v166; // rdx
  char *v167; // rax
  unsigned int v168; // ebx
  int v169; // r14d
  __int64 v170; // r15
  void *v171; // r13
  unsigned __int64 v172; // rax
  int *v173; // r15
  unsigned int v174; // ebx
  char *PoolWithTag; // r12
  unsigned int i; // edi
  const void *AddressFromSocketStorage; // rax
  __int64 v178; // rax
  unsigned __int64 v179; // rdx
  int *v180; // rbx
  __int64 v181; // rax
  _DWORD *v182; // rbx
  __int64 MulticastSessionState; // rax
  int v184; // r8d
  _DWORD *v185; // rdx
  unsigned __int64 v186; // r12
  __int64 InterfaceByIndex; // rax
  unsigned int *v188; // rax
  NTSTATUS v189; // eax
  unsigned int *v190; // rcx
  int v191; // ebx
  int v192[2]; // [rsp+50h] [rbp-29h]
  __int64 v193; // [rsp+58h] [rbp-21h]
  char *P; // [rsp+60h] [rbp-19h]
  unsigned int **v195; // [rsp+68h] [rbp-11h]
  _QWORD *v196; // [rsp+70h] [rbp-9h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-1h] BYREF
  PVOID Object; // [rsp+E0h] [rbp+67h] BYREF
  int v199; // [rsp+E8h] [rbp+6Fh] BYREF
  int v200; // [rsp+F0h] [rbp+77h] BYREF
  unsigned int v201; // [rsp+F8h] [rbp+7Fh] BYREF

  Object = a1;
  v1 = (_QWORD *)*a1;
  v2 = (unsigned int **)a1[6];
  v3 = (char *)a1;
  v201 = 0;
  InterfaceIndexFromSocketOption = 0;
  v195 = v2;
  v5 = *v1;
  v6 = *((_DWORD *)v3 + 14);
  v196 = v1;
  v193 = *v1;
  v7 = *(_QWORD *)(*v1 + 16LL);
  v8 = *(unsigned __int16 *)(v7 + 6);
  v199 = *(unsigned __int16 *)(v7 + 6);
  if ( v6 )
  {
    if ( v6 != 41 && v6 != 65532 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_d7b029de4c5437bda62b3435320c1ed0_Traceguids);
      }
      return 3221225485LL;
    }
  }
  else if ( *(_DWORD *)(v5 + 24) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_d7b029de4c5437bda62b3435320c1ed0_Traceguids);
    }
    return 3221225485LL;
  }
  *(_QWORD *)v192 = IppGetCompartment(v5, v3 + 16);
  if ( !*(_QWORD *)v192 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 19LL, &WPP_d7b029de4c5437bda62b3435320c1ed0_Traceguids);
    }
    return 3221225485LL;
  }
  *((_WORD *)v3 + 64) = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 20LL, &WPP_d7b029de4c5437bda62b3435320c1ed0_Traceguids);
  }
  AleAcquireEndpointLock(v2 + 14, &LockHandle);
  v9 = *((_DWORD *)v3 + 14);
  v10 = *((_DWORD *)v3 + 15);
  if ( v9 == 65532 )
  {
    if ( v10 <= 0x88000009 )
    {
      switch ( v10 )
      {
        case 0x88000009:
          goto LABEL_115;
        case 0x26u:
          if ( *(_WORD *)(v1[5] + 4LL) == 6 )
            goto LABEL_190;
          v18 = *(void **)v192;
          v19 = v193;
          if ( *((_DWORD *)v3 + 18) < 4u )
            goto LABEL_240;
          v128 = **((_DWORD **)v3 + 8) != 0 ? 4 : 0;
          v129 = *((_BYTE *)v2 + 45) & 0xFB;
          goto LABEL_280;
        case 0x4004747Fu:
          v19 = v193;
          if ( !*(_DWORD *)(v193 + 24) )
          {
            InterfaceList = IppGetInterfaceList(
                              *(_QWORD *)v192,
                              *((_QWORD *)v3 + 10),
                              *((unsigned int *)v3 + 22),
                              &v201);
            goto LABEL_107;
          }
          goto LABEL_188;
        case 0x8004747C:
          v19 = v193;
          if ( *(_DWORD *)(v193 + 24) )
            goto LABEL_188;
          v18 = *(void **)v192;
          if ( *((_DWORD *)v3 + 18) >= 0x10u )
          {
            v182 = (_DWORD *)*((_QWORD *)v3 + 8);
            InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                               *(_QWORD *)v192,
                                               v182 + 1,
                                               &v200,
                                               16LL);
            MulticastSessionState = 0LL;
            if ( InterfaceIndexFromSocketOption < 0 )
              goto LABEL_28;
            if ( v2 )
              MulticastSessionState = IppFindMulticastSessionState(v2, *(_QWORD *)v192, v182, (unsigned int)v200);
            if ( !MulticastSessionState )
            {
              InterfaceIndexFromSocketOption = -1073741811;
              goto LABEL_28;
            }
            v184 = *(_DWORD *)(MulticastSessionState + 48);
            v201 = 4 * v184 + 16;
            if ( *((_DWORD *)v3 + 22) >= v201 )
            {
              v185 = (_DWORD *)*((_QWORD *)v3 + 10);
              *v185 = *v182;
              v185[1] = v182[1];
              v185[2] = *(_DWORD *)(MulticastSessionState + 24);
              v185[3] = v184;
              IppGetMulticastSessionStateSourceList(MulticastSessionState, v185 + 4);
              goto LABEL_28;
            }
            goto LABEL_240;
          }
          goto LABEL_208;
        case 0x8004747D:
          if ( (*(_BYTE *)(v1[5] + 14LL) & 1) != 0 )
            goto LABEL_190;
          v179 = *((unsigned int *)v3 + 18);
          v19 = v193;
          if ( (unsigned int)v179 >= 0x10 && !*(_DWORD *)(v193 + 24) )
          {
            v180 = (int *)*((_QWORD *)v3 + 8);
            v181 = (unsigned int)v180[3];
            if ( (unsigned int)v181 > 0x1FFFFFD )
            {
              InterfaceIndexFromSocketOption = -1073741670;
              goto LABEL_92;
            }
            if ( v179 < 4 * v181 + 16 )
            {
              InterfaceIndexFromSocketOption = -1073741811;
              goto LABEL_92;
            }
            InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                               *(_QWORD *)v192,
                                               v180 + 1,
                                               &v200,
                                               16LL);
            if ( InterfaceIndexFromSocketOption < 0 )
              goto LABEL_92;
            v52 = IppProcessSetMulticastFilter(
                    v192[0],
                    (int)v2,
                    *((_QWORD *)v3 + 15),
                    v200,
                    (__int64)v180,
                    v180[2],
                    v180[3],
                    v180 + 4,
                    *((_QWORD *)v3 + 12),
                    *((_QWORD *)v3 + 13));
            goto LABEL_112;
          }
          goto LABEL_188;
        case 0x8004747E:
          if ( (*(_BYTE *)(v1[5] + 14LL) & 1) != 0 )
            goto LABEL_190;
          v172 = *((unsigned int *)v3 + 18);
          if ( (unsigned int)v172 < 0x90 )
            goto LABEL_190;
          v173 = (int *)*((_QWORD *)v3 + 8);
          v174 = v173[35];
          if ( v174 > 0x1FFFFFD )
          {
LABEL_300:
            InterfaceIndexFromSocketOption = -1073741670;
            goto LABEL_299;
          }
          if ( v172 >= ((unsigned __int64)v174 << 7) + 144 )
          {
            if ( v174 )
            {
              PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v8 * v174, 0x676E7049u);
              if ( !PoolWithTag )
              {
                InterfaceIndexFromSocketOption = -1073741670;
                goto LABEL_162;
              }
              v174 = v173[35];
            }
            else
            {
              PoolWithTag = 0LL;
            }
            for ( i = 0; i < v174; ++i )
            {
              AddressFromSocketStorage = (const void *)IppGetAddressFromSocketStorage(&v173[32 * (unsigned __int64)i
                                                                                          + 36]);
              memmove(&PoolWithTag[(unsigned int)v8 * i], AddressFromSocketStorage, v8);
              v174 = v173[35];
            }
            v178 = IppGetAddressFromSocketStorage(v173 + 2);
            v18 = *(void **)v192;
            InterfaceIndexFromSocketOption = IppProcessSetMulticastFilter(
                                               v192[0],
                                               (int)v2,
                                               *((_QWORD *)v3 + 15),
                                               *v173,
                                               v178,
                                               v173[34],
                                               v174,
                                               PoolWithTag,
                                               *((_QWORD *)v3 + 12),
                                               *((_QWORD *)v3 + 13));
            if ( v173[35] )
              ExFreePoolWithTag(PoolWithTag, 0);
            goto LABEL_27;
          }
          break;
        case 0x8004747F:
          if ( *((_DWORD *)v3 + 18) < 0x90u )
            goto LABEL_190;
          v161 = (unsigned int *)*((_QWORD *)v3 + 8);
          if ( v2 )
          {
            v162 = IppGetAddressFromSocketStorage(v161 + 2);
            v163 = IppFindMulticastSessionState(v2, *(_QWORD *)v192, v162, *v161);
          }
          else
          {
            v163 = 0LL;
          }
          if ( v163 )
          {
            v164 = *(_DWORD *)(v163 + 48);
            v201 = (v164 << 7) + 144;
            if ( *((_DWORD *)v3 + 22) < v201 )
            {
              InterfaceIndexFromSocketOption = -1073741789;
              goto LABEL_299;
            }
            v165 = *((_QWORD *)v3 + 10);
            v166 = v199 * v164;
            *(_DWORD *)v165 = *v161;
            *(_OWORD *)(v165 + 8) = *(_OWORD *)(v161 + 2);
            *(_OWORD *)(v165 + 24) = *(_OWORD *)(v161 + 6);
            *(_OWORD *)(v165 + 40) = *(_OWORD *)(v161 + 10);
            *(_OWORD *)(v165 + 56) = *(_OWORD *)(v161 + 14);
            *(_OWORD *)(v165 + 72) = *(_OWORD *)(v161 + 18);
            *(_OWORD *)(v165 + 88) = *(_OWORD *)(v161 + 22);
            *(_OWORD *)(v165 + 104) = *(_OWORD *)(v161 + 26);
            *(_OWORD *)(v165 + 120) = *(_OWORD *)(v161 + 30);
            *(_DWORD *)(v165 + 136) = *(_DWORD *)(v163 + 24);
            *(_DWORD *)(v165 + 140) = v164;
            v167 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v166, 0x676E7049u);
            P = v167;
            if ( v167 )
            {
              IppGetMulticastSessionStateSourceList(v163, v167);
              v168 = 0;
              if ( v164 )
              {
                v169 = v199;
                v170 = v165 + 144;
                v171 = P;
                do
                {
                  IppSetAddressInSocketStorage(
                    v170,
                    &P[v169 * v168++],
                    *(unsigned __int16 *)(*(_QWORD *)(v193 + 16) + 4LL));
                  v170 += 128LL;
                }
                while ( v168 < v164 );
                v3 = (char *)Object;
                v2 = v195;
              }
              else
              {
                v171 = P;
              }
              ExFreePoolWithTag(v171, 0);
              goto LABEL_299;
            }
            goto LABEL_300;
          }
          break;
        default:
          goto LABEL_153;
      }
    }
    else
    {
      if ( v10 == -2013265910 )
      {
LABEL_55:
        if ( (*(_BYTE *)(v1[5] + 14LL) & 1) != 0 )
          goto LABEL_190;
        v34 = *((_DWORD *)v3 + 18);
        if ( v34 )
        {
          v35 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
          if ( v34 < 4 )
            v36 = *v35;
          else
            v36 = *(_DWORD *)v35;
          v19 = v193;
          v18 = *(void **)v192;
          if ( v36 == -1 )
            v36 = 255;
          if ( v36 < 0x100 )
          {
            *((_WORD *)v2 + 20) = v36;
            goto LABEL_28;
          }
          goto LABEL_208;
        }
LABEL_195:
        InterfaceIndexFromSocketOption = -1073741789;
        goto LABEL_120;
      }
      if ( v10 == -1744830463 )
      {
        if ( !*((_DWORD *)v3 + 18) )
          goto LABEL_190;
        LOBYTE(v66) = **((_BYTE **)v3 + 8);
        if ( (unsigned __int8)v66 > 3u )
          goto LABEL_190;
        Interface = (unsigned int *)IppGetInterface(*(_QWORD *)v192, v3 + 32, 17LL, 16LL);
      }
      else
      {
        if ( v10 <= 0x98000001 )
          goto LABEL_153;
        if ( v10 <= 0x98000003 )
        {
          if ( !*((_DWORD *)v3 + 18) )
            goto LABEL_190;
          LOBYTE(v186) = **((_BYTE **)v3 + 8);
          if ( (unsigned __int8)v186 > 3u )
            goto LABEL_190;
          InterfaceByIndex = IppGetInterface(*(_QWORD *)v192, v3 + 32, 17LL, 16LL);
          goto LABEL_455;
        }
        if ( v10 != -1744830450 )
        {
          if ( v10 != -1744830451 )
          {
            if ( v10 != -939524071 )
              goto LABEL_153;
            if ( !*(_DWORD *)(v193 + 24)
              || (v37 = (_DWORD *)*((_QWORD *)v3 + 10)) == 0LL
              || (v38 = (int *)*((_QWORD *)v3 + 8)) == 0LL )
            {
              InterfaceIndexFromSocketOption = -1073741811;
              v18 = *(void **)v192;
              v19 = v193;
              goto LABEL_28;
            }
            v39 = *((unsigned int *)v3 + 18);
            if ( (unsigned int)v39 >= 8 )
            {
              v40 = *v38;
              v41 = 16LL * *v38 + 8;
              if ( v39 >= v41 && v40 >= 0 )
              {
                v42 = *((unsigned int *)v3 + 22);
                if ( (unsigned int)v42 >= 8 && v42 >= v41 )
                {
                  KeReleaseInStackQueuedSpinLock(&LockHandle);
                  v18 = *(void **)v192;
                  InterfaceIndexFromSocketOption = IppSortDestinationAddresses(
                                                     *(_QWORD *)v192,
                                                     v38,
                                                     (unsigned int)v40,
                                                     v37);
                  AleAcquireEndpointLock(v2 + 14, &LockHandle);
                  v19 = v193;
                  if ( InterfaceIndexFromSocketOption >= 0 )
                    v201 = 16 * *v37 + 8;
                  goto LABEL_28;
                }
              }
            }
            goto LABEL_405;
          }
          if ( *((_DWORD *)v3 + 18) < 8u )
            goto LABEL_190;
          v186 = **((_QWORD **)v3 + 8);
          if ( (int)v186 > 3 )
            goto LABEL_190;
          InterfaceByIndex = IppFindInterfaceByIndex(*(_QWORD *)v192, HIDWORD(v186));
LABEL_455:
          v68 = (unsigned int *)InterfaceByIndex;
          if ( InterfaceByIndex )
          {
            if ( *(_WORD *)(v1[5] + 4LL) == 257 )
            {
              v188 = v2[4];
              if ( v188 && v188 != v68 )
              {
LABEL_459:
                IppDereferenceInterface(v68);
                InterfaceIndexFromSocketOption = -1073741811;
                goto LABEL_162;
              }
              InterfaceIndexFromSocketOption = WfpAleAuthorizePromiscuousMode(
                                                 *((_QWORD *)v3 + 15),
                                                 (unsigned __int8)v186,
                                                 0LL,
                                                 0LL);
              v70 = v68;
              if ( InterfaceIndexFromSocketOption >= 0 )
              {
                v189 = IppAddAllMulticastReference(
                         v68,
                         (unsigned __int8)v186,
                         *((_QWORD *)v3 + 12),
                         *((_QWORD *)v3 + 13));
                v190 = v2[4];
                InterfaceIndexFromSocketOption = v189;
                if ( v190 )
                {
                  v191 = IppRemoveAllMulticastReference(
                           v190,
                           *((unsigned __int8 *)v2 + 51),
                           *((_QWORD *)v3 + 12),
                           *((_QWORD *)v3 + 13));
                  IppDereferenceInterface(v2[4]);
                  if ( v191 == 259 )
                    InterfaceIndexFromSocketOption = 259;
                }
                *((_BYTE *)v2 + 51) = v186;
                if ( (_BYTE)v186 )
                {
                  v2[4] = v68;
                  goto LABEL_162;
                }
                v2[4] = 0LL;
LABEL_152:
                IppDereferenceInterface(v68);
                goto LABEL_162;
              }
            }
            else
            {
              InterfaceIndexFromSocketOption = -1073741811;
              v70 = (void *)InterfaceByIndex;
            }
            goto LABEL_298;
          }
LABEL_451:
          InterfaceIndexFromSocketOption = -1073741275;
          goto LABEL_299;
        }
        if ( *((_DWORD *)v3 + 18) < 8u )
          goto LABEL_190;
        v66 = **((_QWORD **)v3 + 8);
        if ( (int)v66 > 3 )
          goto LABEL_190;
        Interface = (unsigned int *)IppFindInterfaceByIndex(*(_QWORD *)v192, HIDWORD(v66));
      }
      v68 = Interface;
      if ( !Interface )
        goto LABEL_451;
      if ( *(_WORD *)(v1[5] + 4LL) == 257 )
      {
        v69 = v2[3];
        if ( v69 && v69 != v68 )
          goto LABEL_459;
        InterfaceIndexFromSocketOption = WfpAleAuthorizePromiscuousMode(
                                           *((_QWORD *)v3 + 15),
                                           (unsigned __int8)v66,
                                           0LL,
                                           0LL);
        v70 = v68;
        if ( InterfaceIndexFromSocketOption >= 0 )
        {
          v71 = IppAddPromiscuousReference(v68, (unsigned __int8)v66, *((_QWORD *)v3 + 12), *((_QWORD *)v3 + 13));
          v72 = v2[3];
          InterfaceIndexFromSocketOption = v71;
          if ( v72 )
          {
            v73 = IppRemovePromiscuousReference(
                    v72,
                    *((unsigned __int8 *)v2 + 50),
                    *((_QWORD *)v3 + 12),
                    *((_QWORD *)v3 + 13));
            IppDereferenceInterface(v2[3]);
            if ( v73 == 259 )
              InterfaceIndexFromSocketOption = 259;
          }
          *((_BYTE *)v2 + 50) = v66;
          if ( (_BYTE)v66 )
          {
            v2[3] = v68;
            goto LABEL_162;
          }
          v2[3] = 0LL;
          goto LABEL_152;
        }
LABEL_298:
        IppDereferenceInterface(v70);
LABEL_299:
        v18 = *(void **)v192;
        goto LABEL_121;
      }
      IppDereferenceInterface(Interface);
    }
LABEL_405:
    InterfaceIndexFromSocketOption = -1073741811;
    goto LABEL_299;
  }
  if ( v10 > 0x3C )
  {
    v149 = v10 - 70;
    if ( !v149 )
    {
      if ( *(_WORD *)(v1[5] + 4LL) == 6 )
        goto LABEL_190;
      v18 = *(void **)v192;
      v19 = v193;
      if ( *((_DWORD *)v3 + 18) < 4u )
        goto LABEL_240;
      v147 = **((_DWORD **)v3 + 8) != 0 ? 4 : 0;
      v148 = *((_BYTE *)v2 + 46) & 0xFB;
      goto LABEL_352;
    }
    v150 = v149 - 1;
    if ( !v150 )
    {
      if ( (*((_BYTE *)v2 + 45) & 8) != 0 )
        goto LABEL_190;
      if ( *((_DWORD *)v3 + 18) )
      {
        v160 = **((_BYTE **)v3 + 8);
        if ( v160 < 4u )
        {
          if ( ((v160 - 1) & 0xFD) != 0 )
          {
            if ( v160 == 2 )
              *((_BYTE *)v2 + 44) &= ~4u;
            else
              *((_BYTE *)v2 + 44) ^= (*((_BYTE *)v2 + 44) ^ (2 * *(_BYTE *)(v1[5] + 14LL))) & 4;
          }
          else
          {
            *((_BYTE *)v2 + 44) |= 4u;
          }
          *((_BYTE *)v2 + 46) ^= (*((_BYTE *)v2 + 46) ^ (16 * v160)) & 0x30;
          goto LABEL_120;
        }
        goto LABEL_190;
      }
      goto LABEL_195;
    }
    v151 = v150 - 3;
    if ( v151 )
    {
      if ( v151 != 1 )
        goto LABEL_153;
      if ( *(_WORD *)(v1[5] + 4LL) != 17 )
        goto LABEL_190;
      v18 = *(void **)v192;
      v19 = v193;
      if ( *((_DWORD *)v3 + 18) < 4u )
        goto LABEL_240;
      v147 = **((_DWORD **)v3 + 8) != 0 ? 0x40 : 0;
      v148 = *((_BYTE *)v2 + 46) & 0xBF;
LABEL_352:
      *((_BYTE *)v2 + 46) = v148 | v147;
      goto LABEL_28;
    }
    v152 = IoIs32bitProcess(0LL);
    v153 = *((_DWORD *)v3 + 18);
    if ( v152 )
    {
      if ( v153 < 4 )
        goto LABEL_301;
      v154 = (void *)**((unsigned int **)v3 + 8);
    }
    else
    {
      if ( v153 < 8 )
        goto LABEL_301;
      v154 = (void *)**((_QWORD **)v3 + 8);
    }
    if ( !v154 )
    {
      v155 = v2[2];
      if ( v155 )
      {
        IppDereferenceInterface(v155);
        v2[2] = 0LL;
      }
      goto LABEL_26;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    InterfaceIndexFromSocketOption = ObReferenceObjectByHandle(v154, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
    if ( InterfaceIndexFromSocketOption >= 0 )
    {
      v156 = Object;
      if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
      {
        IfIndex = NetioNrtGetIfIndex(v156[3]);
        v200 = IfIndex;
        if ( IfIndex && (v158 = IppFindInterfaceByIndex(*(_QWORD *)v192, IfIndex)) != 0 )
        {
          AleAcquireEndpointLock(v2 + 14, &LockHandle);
          v159 = v2[2];
          if ( v159 )
            IppDereferenceInterface(v159);
          v2[2] = (unsigned int *)v158;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        else
        {
          InterfaceIndexFromSocketOption = -1073741275;
        }
      }
      else
      {
        InterfaceIndexFromSocketOption = -1073741816;
      }
      ObfDereferenceObject(v156);
    }
    AleAcquireEndpointLock(v2 + 14, &LockHandle);
LABEL_162:
    v18 = *(void **)v192;
    goto LABEL_27;
  }
  if ( v10 == 60 )
  {
    if ( *(_WORD *)(v1[5] + 4LL) == 6 )
      goto LABEL_190;
    v18 = *(void **)v192;
    v19 = v193;
    if ( *((_DWORD *)v3 + 18) < 4u )
      goto LABEL_240;
    v147 = **((_DWORD **)v3 + 8) != 0 ? 2 : 0;
    v148 = *((_BYTE *)v2 + 46) & 0xFD;
    goto LABEL_352;
  }
  if ( v10 > 0x17 )
  {
    if ( v10 > 0x29 )
    {
      v139 = v10 - 42;
      if ( v139 )
      {
        v140 = v139 - 1;
        if ( v140 )
        {
          v141 = v140 - 1;
          if ( v141 )
          {
            v142 = v141 - 1;
            if ( v142 )
            {
              v143 = v142 - 1;
              if ( v143 )
              {
                v144 = v143 - 1;
                if ( v144 )
                {
                  v145 = v144 - 3;
                  if ( v145 )
                  {
                    if ( v145 == 1 )
                    {
                      if ( *(_WORD *)(v1[5] + 4LL) != 6 )
                      {
                        if ( *((_DWORD *)v3 + 18) >= 4u )
                        {
                          v146 = **((_DWORD **)v3 + 8);
                          if ( !v146 || (*((_BYTE *)v2 + 44) & 8) == 0 )
                          {
                            *((_BYTE *)v2 + 46) = *((_BYTE *)v2 + 46) & 0xF7 | (v146 != 0 ? 8 : 0);
                            goto LABEL_26;
                          }
                          goto LABEL_245;
                        }
LABEL_301:
                        InterfaceIndexFromSocketOption = -1073741789;
                        goto LABEL_26;
                      }
                      goto LABEL_190;
                    }
                    goto LABEL_153;
                  }
                  if ( *(_WORD *)(v1[5] + 4LL) == 6 )
                    goto LABEL_190;
                  v19 = v193;
                  v18 = *(void **)v192;
                  if ( *((_DWORD *)v3 + 18) >= 4u )
                  {
                    *((_BYTE *)v2 + 46) = *((_BYTE *)v2 + 46) & 0xFE | (**((_DWORD **)v3 + 8) != 0);
                    goto LABEL_28;
                  }
                  goto LABEL_330;
                }
                if ( *(_WORD *)(v1[5] + 4LL) == 6 )
                  goto LABEL_190;
                v18 = *(void **)v192;
                v19 = v193;
                if ( *((_DWORD *)v3 + 18) < 4u )
                  goto LABEL_240;
                v128 = **((_DWORD **)v3 + 8) != 0 ? 0x80 : 0;
                v129 = *((_BYTE *)v2 + 45) & 0x7F;
                goto LABEL_280;
              }
              if ( (*(_BYTE *)(v1[5] + 14LL) & 1) != 0 )
                goto LABEL_190;
              if ( *((_DWORD *)v3 + 18) < 0x108u )
                goto LABEL_195;
              v116 = (_DWORD *)*((_QWORD *)v3 + 8);
              v117 = IppGetAddressFromSocketStorage(v116 + 34);
              v118 = IppGetAddressFromSocketStorage(v116 + 2);
              v105 = IppProcessDropSource(v192[0], (_DWORD)v2, *v116, v118, v117);
            }
            else
            {
              if ( (*(_BYTE *)(v1[5] + 14LL) & 1) != 0 )
                goto LABEL_190;
              if ( *((_DWORD *)v3 + 18) < 0x108u )
                goto LABEL_195;
              v120 = (_DWORD *)*((_QWORD *)v3 + 8);
              v121 = IppGetAddressFromSocketStorage(v120 + 34);
              v122 = IppGetAddressFromSocketStorage(v120 + 2);
              v105 = IppProcessAddSource(
                       v192[0],
                       (_DWORD)v2,
                       *((_QWORD *)v3 + 15),
                       *v120,
                       v122,
                       v121,
                       *((_QWORD *)v3 + 12),
                       *((_QWORD *)v3 + 13));
            }
          }
          else
          {
            if ( (*(_BYTE *)(v1[5] + 14LL) & 1) != 0 )
              goto LABEL_190;
            if ( *((_DWORD *)v3 + 18) < 0x108u )
              goto LABEL_195;
            v106 = (_DWORD *)*((_QWORD *)v3 + 8);
            v107 = IppGetAddressFromSocketStorage(v106 + 34);
            v108 = IppGetAddressFromSocketStorage(v106 + 2);
            v105 = IppProcessUnblockSource(v192[0], (_DWORD)v2, *v106, v108, v107);
          }
        }
        else
        {
          if ( (*(_BYTE *)(v1[5] + 14LL) & 1) != 0 )
            goto LABEL_190;
          if ( *((_DWORD *)v3 + 18) < 0x108u )
            goto LABEL_195;
          v112 = (_DWORD *)*((_QWORD *)v3 + 8);
          v113 = IppGetAddressFromSocketStorage(v112 + 34);
          v114 = IppGetAddressFromSocketStorage(v112 + 2);
          v105 = IppProcessBlockSource(v192[0], (_DWORD)v2, *v112, v114, v113);
        }
      }
      else
      {
        if ( (*(_BYTE *)(v1[5] + 14LL) & 1) != 0 )
          goto LABEL_190;
        if ( *((_DWORD *)v3 + 18) < 0x88u )
          goto LABEL_195;
        v109 = (unsigned int *)*((_QWORD *)v3 + 8);
        v110 = IppGetAddressFromSocketStorage(v109 + 2);
        v105 = IppProcessLeaveRequest(*(_QWORD *)v192, v2, *v109, v110);
      }
    }
    else
    {
      if ( v10 != 41 )
      {
        v56 = v10 - 24;
        if ( !v56 )
        {
          if ( *(_WORD *)(v1[5] + 4LL) == 6 )
            goto LABEL_190;
          v18 = *(void **)v192;
          v19 = v193;
          if ( *((_DWORD *)v3 + 18) >= 4u )
          {
            v102 = **((_DWORD **)v3 + 8) != 0 ? 0x20 : 0;
            v103 = *((_BYTE *)v2 + 44) & 0xDF;
            goto LABEL_241;
          }
          goto LABEL_240;
        }
        v57 = v56 - 1;
        if ( !v57 )
        {
          if ( *(_WORD *)(v1[5] + 4LL) == 6 )
            goto LABEL_190;
          v18 = *(void **)v192;
          v19 = v193;
          if ( *((_DWORD *)v3 + 18) >= 4u )
          {
            v102 = **((_DWORD **)v3 + 8) != 0 ? 0x40 : 0;
            v103 = *((_BYTE *)v2 + 44) & 0xBF;
            goto LABEL_241;
          }
          goto LABEL_240;
        }
        v58 = v57 - 3;
        if ( !v58 )
        {
          if ( *((_DWORD *)v3 + 18) >= 4u )
          {
            v82 = *v2;
            if ( **((_DWORD **)v3 + 8) )
            {
              if ( !v82 )
              {
                v83 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, 4uLL, 0x676E7049u);
                v19 = v193;
                v18 = *(void **)v192;
                if ( v83 )
                {
                  *v83 = 0;
                  *v2 = v83;
                }
                else
                {
                  InterfaceIndexFromSocketOption = -1073741670;
                }
                goto LABEL_28;
              }
            }
            else if ( v82 )
            {
              ExFreePoolWithTag(v82, 0);
              *v2 = 0LL;
            }
            goto LABEL_26;
          }
          goto LABEL_301;
        }
        v59 = v58 - 1;
        if ( v59 )
        {
          v60 = v59 - 1;
          if ( v60 )
          {
            v61 = v60 - 1;
            if ( !v61 )
            {
              v62 = 0LL;
              if ( *((_DWORD *)v3 + 18) < 4u )
                goto LABEL_301;
              v63 = (unsigned int *)*((_QWORD *)v3 + 8);
              v19 = v193;
              v64 = *v63;
              v200 = v64;
              if ( !(_DWORD)v64 )
                goto LABEL_136;
              if ( !*(_DWORD *)(v193 + 24) )
              {
                InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(*(_QWORD *)v192, v63, &v200, 16LL);
                if ( InterfaceIndexFromSocketOption < 0 )
                  goto LABEL_108;
                v64 = (unsigned int)v200;
              }
              v62 = IppFindInterfaceByIndex(*(_QWORD *)v192, v64);
              if ( v62 )
              {
LABEL_136:
                v65 = v2[2];
                if ( v65 )
                  IppDereferenceInterface(v65);
                v2[2] = (unsigned int *)v62;
                goto LABEL_92;
              }
              goto LABEL_191;
            }
            v127 = v61 - 1;
            if ( !v127 )
            {
              if ( *((_DWORD *)v3 + 18) )
              {
                v131 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned int *)v3 + 18), 0x676E7049u);
                v92 = v131;
                if ( !v131 )
                  goto LABEL_221;
                memmove(v131, *((const void **)v3 + 8), *((unsigned int *)v3 + 18));
                v19 = v193;
                InterfaceIndexFromSocketOption = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, PVOID *, unsigned int **))(v193 + 320))(
                                                   v92,
                                                   *((unsigned int *)v3 + 18),
                                                   &Object,
                                                   v2 + 10);
                if ( InterfaceIndexFromSocketOption < 0 )
                  goto LABEL_222;
                v130 = (__int16)Object;
              }
              else
              {
                v19 = v193;
                v130 = 0;
                LOWORD(Object) = 0;
                v92 = 0LL;
              }
              v94 = *((_WORD *)v2 + 26) + v130 + *(_WORD *)(*(_QWORD *)(*(_QWORD *)v192 + 40LL) + 40LL);
              if ( *(_WORD *)(v19 + 19676) > v94 )
              {
                v132 = v2[9];
                v2[9] = v92;
                *((_WORD *)v2 + 33) = v130;
                if ( !v132 )
                  goto LABEL_225;
                v95 = v132;
LABEL_224:
                ExFreePoolWithTag(v95, 0);
LABEL_225:
                v97 = (_DWORD *)*((_QWORD *)v3 + 1);
                if ( v97 )
                {
                  v98 = *((unsigned __int16 *)v2 + 26) + *((unsigned __int16 *)v2 + 33);
                  v3[129] = 1;
                  *((_DWORD *)v3 + 36) = v98;
                  *((_DWORD *)v3 + 33) = v97[23] - v94;
                  *((_DWORD *)v3 + 34) = *(unsigned __int16 *)(v19 + 19676) - v94;
                  *((_WORD *)v3 + 70) = v94
                                      + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v97 + 8LL) + 40LL) + 8LL);
                }
                v18 = *(void **)v192;
                v3[128] = 1;
                goto LABEL_28;
              }
LABEL_223:
              InterfaceIndexFromSocketOption = -1073741811;
              ExFreePoolWithTag(v92, 0);
              v18 = *(void **)v192;
              goto LABEL_28;
            }
            if ( v127 != 8 )
              goto LABEL_153;
            if ( *(_WORD *)(v1[5] + 4LL) == 6 )
              goto LABEL_190;
            v18 = *(void **)v192;
            v19 = v193;
            if ( *((_DWORD *)v3 + 18) < 4u )
              goto LABEL_240;
            v128 = **((_DWORD **)v3 + 8) != 0 ? 0x40 : 0;
            v129 = *((_BYTE *)v2 + 45) & 0xBF;
LABEL_280:
            *((_BYTE *)v2 + 45) = v129 | v128;
            goto LABEL_28;
          }
          if ( !*v2 )
            goto LABEL_296;
          if ( *((_DWORD *)v3 + 18) < 4u )
            goto LABEL_301;
          v133 = 0;
          v134 = **((_DWORD **)v3 + 8);
          v200 = v134;
          v135 = *v2;
          v136 = **v2;
          if ( v136 )
          {
            while ( v135[v133 + 1] != v134 )
            {
              if ( ++v133 == v136 )
                goto LABEL_294;
            }
            *v135 = v136 - 1;
            memmove(&(*v2)[v133 + 1], &(*v2)[v133 + 2], 4LL * (unsigned int)(v136 - v133 - 1));
            goto LABEL_26;
          }
LABEL_294:
          InterfaceIndexFromSocketOption = -1073741275;
          goto LABEL_26;
        }
        if ( !*v2 )
          goto LABEL_296;
        if ( *((_DWORD *)v3 + 18) < 4u )
          goto LABEL_301;
        v200 = **((_DWORD **)v3 + 8);
        v74 = (void *)IppFindInterfaceByIndex(*(_QWORD *)v192, (unsigned int)v200);
        if ( !v74 )
          goto LABEL_294;
        IppDereferenceInterface(v74);
        v75 = 0;
        v76 = **v2;
        if ( (_DWORD)v76 )
        {
          while ( (*v2)[v75 + 1] != v200 )
          {
            if ( ++v75 == (_DWORD)v76 )
              goto LABEL_160;
          }
          goto LABEL_299;
        }
LABEL_160:
        v77 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, 4 * (int)v76 + 8, 0x676E7049u);
        if ( v77 )
        {
          v78 = v76 + 1;
          v79 = v76;
          *v77 = v78;
          memmove(v77 + 1, *v2 + 1, v79 * 4);
          v77[v79 + 1] = v200;
          ExFreePoolWithTag(*v2, 0);
          *v2 = v77;
          InterfaceIndexFromSocketOption = 0;
          goto LABEL_162;
        }
        goto LABEL_300;
      }
      if ( (*(_BYTE *)(v1[5] + 14LL) & 1) != 0 )
        goto LABEL_190;
      if ( *((_DWORD *)v3 + 18) < 0x88u )
        goto LABEL_195;
      v137 = (_DWORD *)*((_QWORD *)v3 + 8);
      v138 = IppGetAddressFromSocketStorage(v137 + 2);
      v105 = IppProcessJoinRequest(
               v192[0],
               (_DWORD)v2,
               *((_QWORD *)v3 + 15),
               *v137,
               v138,
               *((_QWORD *)v3 + 12),
               *((_QWORD *)v3 + 13));
    }
LABEL_251:
    InterfaceIndexFromSocketOption = v105;
    goto LABEL_120;
  }
  if ( v10 == 23 )
  {
    if ( *((_DWORD *)v3 + 18) >= 4u )
    {
      v80 = **((_DWORD **)v3 + 8);
      if ( v80 > 0x1E || (v81 = 1074791424, !_bittest(&v81, v80)) )
      {
        if ( v80 != -1 )
          goto LABEL_190;
        LOBYTE(v80) = 10;
      }
      *((_BYTE *)v2 + 48) = v80;
LABEL_120:
      v18 = *(void **)v192;
LABEL_121:
      v19 = v193;
      goto LABEL_28;
    }
    goto LABEL_195;
  }
  if ( v10 <= 0xD )
  {
    if ( v10 == 13 )
    {
      v19 = v193;
      if ( (*(_BYTE *)(v1[5] + 14LL) & 1) == 0 )
      {
        v99 = *((_DWORD *)v3 + 18);
        if ( *(_DWORD *)(v193 + 24) )
        {
          if ( v99 >= 0x14 )
          {
            InterfaceList = IppProcessLeaveRequest(
                              *(_QWORD *)v192,
                              v2,
                              *(unsigned int *)(*((_QWORD *)v3 + 8) + 16LL),
                              *((_QWORD *)v3 + 8));
            goto LABEL_107;
          }
LABEL_189:
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_108;
        }
        if ( v99 < 8 )
          goto LABEL_189;
        v100 = *((_QWORD *)v3 + 8);
        InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(*(_QWORD *)v192, v100 + 4, &v200, 16LL);
        if ( InterfaceIndexFromSocketOption >= 0 )
        {
          v52 = IppProcessLeaveRequest(*(_QWORD *)v192, v2, (unsigned int)v200, v100);
          goto LABEL_112;
        }
LABEL_92:
        v18 = *(void **)v192;
        goto LABEL_28;
      }
LABEL_188:
      InterfaceIndexFromSocketOption = -1073741811;
      goto LABEL_108;
    }
    v28 = v10 - 1;
    if ( v28 )
    {
      v29 = v28 - 1;
      if ( v29 )
      {
        v30 = v29 - 1;
        if ( v30 )
        {
          v31 = v30 - 1;
          if ( !v31 )
          {
            v84 = *((_DWORD *)v3 + 18);
            if ( v84 )
            {
              v85 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
              if ( v84 >= 4 )
                v86 = *(_DWORD *)v85;
              else
                v86 = *v85;
              if ( v86 == -1 )
                v86 = 255;
              if ( v86 < 0x100 )
              {
                v19 = v193;
                v18 = *(void **)v192;
                if ( *((_WORD *)v2 + 21) != (_WORD)v86 )
                {
                  *((_WORD *)v2 + 21) = v86;
                  v3[128] = 1;
                }
                goto LABEL_28;
              }
              goto LABEL_190;
            }
            goto LABEL_195;
          }
          v32 = v31 - 5;
          if ( v32 )
          {
            v33 = v32 - 1;
            if ( !v33 )
              goto LABEL_55;
            v48 = v33 - 1;
            if ( v48 )
            {
              if ( v48 == 1 )
              {
                v19 = v193;
                if ( (*(_BYTE *)(v1[5] + 14LL) & 1) == 0 )
                {
                  v49 = *((_DWORD *)v3 + 18);
                  if ( *(_DWORD *)(v193 + 24) )
                  {
                    if ( v49 >= 0x14 )
                    {
                      InterfaceList = IppProcessJoinRequest(
                                        v192[0],
                                        (_DWORD)v2,
                                        *((_QWORD *)v3 + 15),
                                        *(_DWORD *)(*((_QWORD *)v3 + 8) + 16LL),
                                        *((_QWORD *)v3 + 8),
                                        *((_QWORD *)v3 + 12),
                                        *((_QWORD *)v3 + 13));
LABEL_107:
                      InterfaceIndexFromSocketOption = InterfaceList;
                      goto LABEL_108;
                    }
                    goto LABEL_189;
                  }
                  if ( v49 < 8 )
                    goto LABEL_189;
                  v51 = *((_QWORD *)v3 + 8);
                  InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                                     *(_QWORD *)v192,
                                                     v51 + 4,
                                                     &v200,
                                                     16LL);
                  if ( InterfaceIndexFromSocketOption >= 0 )
                  {
                    v52 = IppProcessJoinRequest(
                            v192[0],
                            (_DWORD)v2,
                            *((_QWORD *)v3 + 15),
                            v200,
                            v51,
                            *((_QWORD *)v3 + 12),
                            *((_QWORD *)v3 + 13));
LABEL_112:
                    InterfaceIndexFromSocketOption = v52;
                    goto LABEL_92;
                  }
                  goto LABEL_92;
                }
                goto LABEL_188;
              }
LABEL_153:
              InterfaceIndexFromSocketOption = -1073741637;
              goto LABEL_120;
            }
LABEL_115:
            if ( (*(_BYTE *)(v1[5] + 14LL) & 1) != 0 )
              goto LABEL_190;
            v53 = *((_DWORD *)v3 + 18);
            if ( v53 )
            {
              v54 = (_BYTE *)*((_QWORD *)v3 + 8);
              if ( v53 < 4 )
                v55 = *((_BYTE *)v2 + 44) ^ (*((_BYTE *)v2 + 44) ^ (2 * *v54)) & 2;
              else
                v55 = *((_BYTE *)v2 + 44) & 0xFD | (*(_DWORD *)v54 != 0 ? 2 : 0);
              *((_BYTE *)v2 + 44) = v55;
              goto LABEL_120;
            }
            goto LABEL_195;
          }
          if ( (*(_BYTE *)(v1[5] + 14LL) & 1) != 0 )
            goto LABEL_190;
          v43 = 0LL;
          if ( *((_DWORD *)v3 + 18) < 4u )
            goto LABEL_301;
          v44 = (unsigned int *)*((_QWORD *)v3 + 8);
          v19 = v193;
          v45 = *v44;
          v200 = v45;
          if ( !(_DWORD)v45 )
            goto LABEL_89;
          if ( !*(_DWORD *)(v193 + 24) )
          {
            InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(*(_QWORD *)v192, v44, &v200, 16LL);
            if ( InterfaceIndexFromSocketOption < 0 )
            {
LABEL_108:
              v18 = *(void **)v192;
              goto LABEL_28;
            }
            v45 = (unsigned int)v200;
          }
          v43 = IppFindInterfaceByIndex(*(_QWORD *)v192, v45);
          if ( v43 )
          {
LABEL_89:
            v46 = v2[1];
            if ( v46 )
              IppDereferenceInterface(v46);
            v2[1] = (unsigned int *)v43;
            *((_DWORD *)v2 + 26) = **((_DWORD **)v3 + 8);
            goto LABEL_92;
          }
LABEL_191:
          InterfaceIndexFromSocketOption = -1073741275;
          goto LABEL_92;
        }
        v87 = *((_DWORD *)v3 + 18);
        if ( !v87 )
          goto LABEL_195;
        v88 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
        if ( v87 >= 4 )
          v89 = *(_DWORD *)v88;
        else
          v89 = *v88;
        v19 = v193;
        v18 = *(void **)v192;
        if ( v89 < 0x100 )
        {
          *((_BYTE *)v2 + 49) = v89;
          goto LABEL_28;
        }
LABEL_208:
        InterfaceIndexFromSocketOption = -1073741811;
        goto LABEL_28;
      }
      v90 = *(_WORD *)(v1[5] + 4LL);
      if ( v90 == 6 || v90 == 17 )
        goto LABEL_190;
      v19 = v193;
      v18 = *(void **)v192;
      if ( *((_DWORD *)v3 + 18) >= 4u )
      {
        *((_BYTE *)v2 + 44) = *((_BYTE *)v2 + 44) & 0xFE | (**((_DWORD **)v3 + 8) != 0);
        goto LABEL_28;
      }
LABEL_330:
      InterfaceIndexFromSocketOption = -1073741789;
      goto LABEL_28;
    }
    if ( !*((_DWORD *)v3 + 18) )
    {
      v19 = v193;
      v91 = 0;
      LOWORD(Object) = 0;
      v92 = 0LL;
      v93 = 0;
      LOWORD(v199) = 0;
      goto LABEL_215;
    }
    v96 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned int *)v3 + 18), 0x676E7049u);
    v92 = v96;
    if ( v96 )
    {
      memmove(v96, *((const void **)v3 + 8), *((unsigned int *)v3 + 18));
      v19 = v193;
      InterfaceIndexFromSocketOption = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, int *, PVOID *, unsigned int **))(v193 + 224))(
                                         v92,
                                         *((unsigned int *)v3 + 18),
                                         &v199,
                                         &Object,
                                         v2 + 10);
      if ( InterfaceIndexFromSocketOption >= 0 )
      {
        v91 = (__int16)Object;
        v93 = v199;
LABEL_215:
        v94 = v91 + *((_WORD *)v2 + 33) + *(_WORD *)(*(_QWORD *)(*(_QWORD *)v192 + 40LL) + 40LL);
        if ( *(_WORD *)(v19 + 19676) > v94 )
        {
          v95 = v2[7];
          v2[7] = v92;
          *((_WORD *)v2 + 26) = v91;
          *((_WORD *)v2 + 32) = v93;
          if ( !v95 )
            goto LABEL_225;
          goto LABEL_224;
        }
        goto LABEL_223;
      }
LABEL_222:
      ExFreePoolWithTag(v92, 0);
      goto LABEL_92;
    }
LABEL_221:
    InterfaceIndexFromSocketOption = -1073741670;
    goto LABEL_120;
  }
  v11 = v10 - 14;
  if ( !v11 )
  {
    if ( (*((_BYTE *)v2 + 46) & 0x30) != 0 )
      goto LABEL_190;
    v123 = *((_DWORD *)v3 + 18);
    if ( v123 )
    {
      v124 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
      if ( v123 >= 4 )
        v125 = *(_DWORD *)v124;
      else
        v125 = *v124;
      v126 = *((_BYTE *)v2 + 44) & 0xFB | (v125 != 0 ? 4 : 0);
      *((_BYTE *)v2 + 45) |= 8u;
      *((_BYTE *)v2 + 44) = v126;
      goto LABEL_120;
    }
    goto LABEL_195;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( (*(_BYTE *)(v1[5] + 14LL) & 1) == 0 && !v9 )
    {
      if ( *((_DWORD *)v3 + 18) < 0xCu )
        goto LABEL_301;
      v119 = *((_QWORD *)v3 + 8);
      InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(*(_QWORD *)v192, v119 + 8, &v200, 16LL);
      if ( InterfaceIndexFromSocketOption < 0 )
        goto LABEL_120;
      v105 = IppProcessAddSource(
               v192[0],
               (_DWORD)v2,
               *((_QWORD *)v3 + 15),
               v200,
               v119,
               v119 + 4,
               *((_QWORD *)v3 + 12),
               *((_QWORD *)v3 + 13));
      goto LABEL_251;
    }
    goto LABEL_296;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( (*(_BYTE *)(v1[5] + 14LL) & 1) == 0 && !v9 )
    {
      if ( *((_DWORD *)v3 + 18) < 0xCu )
        goto LABEL_301;
      v115 = *((_QWORD *)v3 + 8);
      InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(*(_QWORD *)v192, v115 + 8, &v200, 16LL);
      if ( InterfaceIndexFromSocketOption < 0 )
        goto LABEL_120;
      v105 = IppProcessDropSource(v192[0], (_DWORD)v2, v200, v115, v115 + 4);
      goto LABEL_251;
    }
    goto LABEL_296;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    if ( (*(_BYTE *)(v1[5] + 14LL) & 1) == 0 && !v9 )
    {
      if ( *((_DWORD *)v3 + 18) < 0xCu )
        goto LABEL_301;
      v111 = *((_QWORD *)v3 + 8);
      InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(*(_QWORD *)v192, v111 + 8, &v200, 16LL);
      if ( InterfaceIndexFromSocketOption < 0 )
        goto LABEL_120;
      v105 = IppProcessBlockSource(v192[0], (_DWORD)v2, v200, v111, v111 + 4);
      goto LABEL_251;
    }
    goto LABEL_296;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    if ( (*(_BYTE *)(v1[5] + 14LL) & 1) == 0 && !v9 )
    {
      if ( *((_DWORD *)v3 + 18) < 0xCu )
        goto LABEL_301;
      v104 = *((_QWORD *)v3 + 8);
      InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(*(_QWORD *)v192, v104 + 8, &v200, 16LL);
      if ( InterfaceIndexFromSocketOption < 0 )
        goto LABEL_120;
      v105 = IppProcessUnblockSource(v192[0], (_DWORD)v2, v200, v104, v104 + 4);
      goto LABEL_251;
    }
LABEL_296:
    InterfaceIndexFromSocketOption = -1073741811;
    goto LABEL_26;
  }
  v16 = v15 - 1;
  if ( v16 )
  {
    v101 = v16 - 2;
    if ( !v101 )
    {
      if ( *(_WORD *)(v1[5] + 4LL) == 6 )
        goto LABEL_190;
      v18 = *(void **)v192;
      v19 = v193;
      if ( *((_DWORD *)v3 + 18) >= 4u )
      {
        v102 = **((_DWORD **)v3 + 8) != 0 ? 0x10 : 0;
        v103 = *((_BYTE *)v2 + 44) & 0xEF;
        goto LABEL_241;
      }
LABEL_240:
      InterfaceIndexFromSocketOption = -1073741789;
      goto LABEL_28;
    }
    if ( v101 == 1 )
    {
      if ( *(_WORD *)(v1[5] + 4LL) == 6 )
        goto LABEL_190;
      v18 = *(void **)v192;
      v19 = v193;
      if ( *((_DWORD *)v3 + 18) >= 4u )
      {
        v102 = **((_DWORD **)v3 + 8) != 0 ? 0x80 : 0;
        v103 = *((_BYTE *)v2 + 44) & 0x7F;
LABEL_241:
        *((_BYTE *)v2 + 44) = v103 | v102;
        goto LABEL_28;
      }
      goto LABEL_240;
    }
    goto LABEL_153;
  }
  if ( *(_WORD *)(v1[5] + 4LL) == 6 )
  {
LABEL_190:
    InterfaceIndexFromSocketOption = -1073741811;
    goto LABEL_120;
  }
  if ( *((_DWORD *)v3 + 18) < 4u )
    goto LABEL_301;
  v17 = **((_DWORD **)v3 + 8);
  if ( v17 && (*((_BYTE *)v2 + 46) & 8) != 0 )
  {
LABEL_245:
    InterfaceIndexFromSocketOption = -1073741808;
    goto LABEL_26;
  }
  *((_BYTE *)v2 + 44) = *((_BYTE *)v2 + 44) & 0xF7 | (v17 != 0 ? 8 : 0);
LABEL_26:
  v18 = *(void **)v192;
LABEL_27:
  v19 = v193;
LABEL_28:
  v20 = *(_WORD *)(v196[5] + 4LL);
  if ( v20 != 6 )
    goto LABEL_477;
  if ( v2[7] || v2[9] )
    goto LABEL_113;
  v47 = 0;
  v22 = *((_BYTE *)v2 + 45);
  if ( (v22 & 3) == 0 )
    v47 = (*((_BYTE *)v2 + 44) & 1) == 0;
  if ( !v47 )
    goto LABEL_113;
  if ( !*((_WORD *)v2 + 21) )
  {
LABEL_477:
    if ( v20 == 17 && !v2[2] )
    {
      v21 = 0;
      v22 = *((_BYTE *)v2 + 45);
      if ( (v22 & 2) == 0 )
        v21 = (*((_BYTE *)v2 + 44) & 1) == 0;
      if ( v21 && !v2[7] && !v2[9] && *((_WORD *)v2 + 21) )
        goto LABEL_37;
    }
LABEL_113:
    v22 = *((_BYTE *)v2 + 45);
    v23 = 0;
    goto LABEL_38;
  }
LABEL_37:
  v23 = 16;
LABEL_38:
  v24 = v23 | v22 & 0xEF;
  *((_BYTE *)v2 + 45) = v24;
  if ( *(_WORD *)(v196[5] + 4LL) != 17 || v2[3] || v2[4] || v2[7] || v2[9] )
    goto LABEL_93;
  v25 = 0;
  if ( (v24 & 2) == 0 )
    v25 = (*((_BYTE *)v2 + 44) & 1) == 0;
  if ( !v25 || (v26 = 32, !*((_WORD *)v2 + 20)) )
LABEL_93:
    v26 = 0;
  *((_BYTE *)v2 + 45) = v26 | v24 & 0xDF;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppGetAncillaryDataLength(v19, v2, 0LL, v3 + 112);
  *((_DWORD *)v3 + 22) = v201;
  IppDereferenceCompartment(v18);
  return (unsigned int)InterfaceIndexFromSocketOption;
}
