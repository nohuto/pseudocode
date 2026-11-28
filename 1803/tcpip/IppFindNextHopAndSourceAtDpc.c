/*
 * XREFs of IppFindNextHopAndSourceAtDpc @ 0x1C003BA28
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C0032468 (IppGetAllBestRouteParameters.c)
 *     IpNlpQueryPathInfomation @ 0x1C005B8C0 (IpNlpQueryPathInfomation.c)
 *     IppFindNextHopAndSource @ 0x1C008DA3C (IppFindNextHopAndSource.c)
 * Callees:
 *     IppCleanupRouteListInLookupContext @ 0x1C002EC60 (IppCleanupRouteListInLookupContext.c)
 *     IppDereferenceRoute @ 0x1C002F25C (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0035220 (IppFindNextHopAtDpcHelper.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppUpdateBestSourceAddress @ 0x1C003C88C (IppUpdateBestSourceAddress.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C008DB8C (IppFindBestSourceAddressOnInterface.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C014F8F8 (IppLogSrcAddrLookupEvent.c)
 */

__int64 __fastcall IppFindNextHopAndSourceAtDpc(
        __int64 a1,
        __int64 a2,
        IN6_ADDR *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7,
        __int64 *a8,
        __int64 *a9,
        _DWORD *a10)
{
  int v10; // ebx
  __int64 *v11; // r13
  IN6_ADDR *v12; // r15
  __int64 v13; // r12
  __int64 v14; // rdi
  char v15; // si
  char *PoolWithTag; // rax
  __int64 v17; // r8
  char *v18; // r14
  _BYTE **v19; // rdx
  _BYTE *v20; // rcx
  int NextHopAtDpcHelper; // eax
  int v22; // esi
  __int64 v23; // rsi
  bool v24; // zf
  __int64 v25; // rax
  __int64 v26; // r13
  int *v27; // r13
  __int64 v28; // rcx
  int v29; // esi
  __int64 (__fastcall *v30)(IN6_ADDR *); // rax
  char *v31; // rdi
  IN6_ADDR *v32; // r14
  KIRQL v33; // r15
  char *v34; // r9
  __int64 v35; // r11
  unsigned int v36; // edx
  char *v37; // r8
  IN6_ADDR *v38; // r10
  UCHAR v39; // cl
  char v40; // al
  unsigned __int64 v41; // rax
  int *v42; // rax
  __int64 v43; // r13
  __int64 v44; // rdx
  IN6_ADDR *v45; // rbx
  int v46; // eax
  __int64 v47; // r9
  int v48; // r8d
  int v49; // eax
  _DWORD *v50; // rax
  __int64 v51; // rcx
  int v52; // r15d
  __int64 (__fastcall *v53)(IN6_ADDR *); // rax
  IN6_ADDR *v54; // r14
  char *v55; // rdi
  KIRQL v56; // bl
  char *v57; // r9
  __int64 v58; // rsi
  unsigned int v59; // edx
  char *v60; // r10
  IN6_ADDR *v61; // r8
  UCHAR v62; // cl
  char v63; // al
  unsigned __int64 v64; // r12
  unsigned __int64 v65; // r12
  __int64 v66; // rbx
  PRTL_AVL_TABLE *v67; // rsi
  PRTL_AVL_TABLE *v68; // rcx
  PRTL_AVL_TABLE *v69; // rax
  void *v70; // r14
  __int64 v71; // r8
  __int64 v72; // rdi
  __int64 v73; // rsi
  int updated; // r14d
  __int64 v75; // r8
  __int64 *v76; // rdx
  __int64 *v77; // r8
  _QWORD **v78; // rbx
  _QWORD *v79; // rdi
  void *v80; // rcx
  __int64 v82; // r8
  int *v83; // r13
  __int64 v84; // rax
  __int64 v85; // rcx
  __int64 (__fastcall *v86)(IN6_ADDR *); // rax
  int v87; // esi
  char *v88; // rdi
  IN6_ADDR *v89; // r14
  KIRQL v90; // r15
  char *v91; // r9
  __int64 v92; // r11
  unsigned int v93; // edx
  char *v94; // r10
  IN6_ADDR *v95; // r8
  UCHAR v96; // cl
  char v97; // al
  unsigned __int64 v98; // rax
  int *v99; // rax
  __int64 v100; // r13
  __int64 v101; // rdx
  IN6_ADDR *v102; // rbx
  int v103; // eax
  __int64 v104; // r9
  int v105; // r8d
  int v106; // eax
  _DWORD *v107; // rax
  __int64 v108; // rcx
  int v109; // r15d
  __int64 (__fastcall *v110)(IN6_ADDR *); // rax
  IN6_ADDR *v111; // r14
  char *v112; // rdi
  KIRQL v113; // bl
  char *v114; // r9
  __int64 v115; // rsi
  unsigned int v116; // edx
  char *v117; // r10
  IN6_ADDR *v118; // r8
  UCHAR v119; // cl
  char v120; // al
  unsigned __int64 v121; // r12
  unsigned __int64 v122; // r12
  __int64 v123; // rbx
  PRTL_AVL_TABLE *v124; // rsi
  PRTL_AVL_TABLE *v125; // rcx
  PRTL_AVL_TABLE *v126; // rax
  void *v127; // r14
  __int64 v128; // r8
  __int64 v129; // rdi
  __int64 v130; // rsi
  int v131; // r14d
  __int64 v132; // rdi
  __int64 v133; // rcx
  int v134; // edx
  int v135; // eax
  _QWORD *v136; // rax
  __int64 v137; // rcx
  _DWORD *v138; // rcx
  __int64 v139; // rax
  __int128 v140; // xmm0
  __int128 v141; // xmm1
  __int64 v142; // r14
  unsigned int v143; // r15d
  char *v144; // rax
  char *v145; // rdi
  __int64 v146; // rcx
  __int64 AllocateRoutine_low; // r14
  unsigned int FreeRoutine; // r15d
  char *v149; // rax
  char *v150; // rdi
  __int64 v151; // rcx
  __int64 v152; // r9
  int DeleteCount; // [rsp+28h] [rbp-D8h]
  size_t Size; // [rsp+38h] [rbp-C8h]
  char v155; // [rsp+50h] [rbp-B0h]
  int v156; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v157; // [rsp+58h] [rbp-A8h] BYREF
  void *Buf1; // [rsp+60h] [rbp-A0h]
  __int64 v159; // [rsp+68h] [rbp-98h] BYREF
  int v160; // [rsp+70h] [rbp-90h]
  int v161; // [rsp+74h] [rbp-8Ch]
  int v162; // [rsp+78h] [rbp-88h]
  int v163; // [rsp+7Ch] [rbp-84h]
  int v164; // [rsp+80h] [rbp-80h]
  __int64 v165; // [rsp+88h] [rbp-78h]
  __int64 v166; // [rsp+90h] [rbp-70h]
  __int64 BestSourceAddressOnInterface; // [rsp+98h] [rbp-68h]
  int *v168; // [rsp+A0h] [rbp-60h]
  int *v169; // [rsp+A8h] [rbp-58h]
  __int64 v170; // [rsp+B0h] [rbp-50h]
  int v171[2]; // [rsp+B8h] [rbp-48h] BYREF
  int v172[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 *v173; // [rsp+C8h] [rbp-38h]
  __int64 *v174; // [rsp+D0h] [rbp-30h]
  int v175; // [rsp+D8h] [rbp-28h] BYREF
  int v176; // [rsp+DCh] [rbp-24h] BYREF
  int v177; // [rsp+E0h] [rbp-20h] BYREF
  int v178; // [rsp+E4h] [rbp-1Ch] BYREF
  int v179; // [rsp+E8h] [rbp-18h] BYREF
  int v180; // [rsp+ECh] [rbp-14h] BYREF
  int v181; // [rsp+F0h] [rbp-10h] BYREF
  int v182; // [rsp+F4h] [rbp-Ch] BYREF
  int v183[2]; // [rsp+F8h] [rbp-8h] BYREF
  int v184[2]; // [rsp+100h] [rbp+0h] BYREF
  PVOID P; // [rsp+108h] [rbp+8h]
  __int64 *v186; // [rsp+110h] [rbp+10h]
  int v187[2]; // [rsp+118h] [rbp+18h]
  __int64 v188; // [rsp+120h] [rbp+20h]
  __int64 v189; // [rsp+128h] [rbp+28h]
  __int64 v190; // [rsp+130h] [rbp+30h]
  int v191; // [rsp+138h] [rbp+38h]
  int v192; // [rsp+13Ch] [rbp+3Ch]
  int v193; // [rsp+140h] [rbp+40h]
  int v194; // [rsp+144h] [rbp+44h]
  _DWORD *v195; // [rsp+148h] [rbp+48h]
  struct _KLOCK_QUEUE_HANDLE v196; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v198; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v199; // [rsp+198h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v200; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v201; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v202; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v203; // [rsp+1F8h] [rbp+F8h] BYREF
  IN6_ADDR v204; // [rsp+210h] [rbp+110h] BYREF
  IN6_ADDR v205; // [rsp+220h] [rbp+120h] BYREF
  IN6_ADDR v206; // [rsp+230h] [rbp+130h] BYREF
  IN6_ADDR v207; // [rsp+240h] [rbp+140h] BYREF
  ULONG RestartKey[8]; // [rsp+250h] [rbp+150h] BYREF
  ULONG v209[8]; // [rsp+270h] [rbp+170h] BYREF

  v10 = a4;
  v11 = a9;
  v12 = a3;
  v189 = a5;
  v13 = 0LL;
  v14 = 0LL;
  v174 = a7;
  v15 = 0;
  v173 = a8;
  v195 = a10;
  Buf1 = a3;
  v190 = a2;
  v188 = a1;
  v156 = 0;
  v164 = a4;
  v186 = a9;
  v157 = 0LL;
  v159 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x528uLL, 0x676E7049u);
  P = PoolWithTag;
  v18 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v17, L"route lookup context (IPNG)");
    v18 = 0LL;
    v22 = -1073741670;
    goto LABEL_259;
  }
  memset(PoolWithTag, 0, 0x528uLL);
  *((_DWORD *)v18 + 4) = -1;
  v19 = (_BYTE **)(v18 + 24);
  v18[20] |= 4u;
  *(_WORD *)v18 = -1;
  *((_QWORD *)v18 + 4) = v18 + 24;
  *((_QWORD *)v18 + 3) = v18 + 24;
  while ( 1 )
  {
    v20 = *v19;
    if ( *v19 == (_BYTE *)v19 )
    {
      LOBYTE(DeleteCount) = v15 ^ 1;
      NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                             v188,
                             v190,
                             v12,
                             v10,
                             v189,
                             DeleteCount,
                             (__int64)v18,
                             &v157,
                             &v159,
                             &v156);
      v13 = v157;
      v22 = NextHopAtDpcHelper;
      v14 = v159;
      if ( NextHopAtDpcHelper < 0 )
      {
        v11 = v186;
        goto LABEL_259;
      }
      v165 = v157;
    }
    else
    {
      if ( *((_BYTE ***)v20 + 1) != v19 || (v139 = *(_QWORD *)v20, *(_BYTE **)(*(_QWORD *)v20 + 8LL) != v20) )
        __fastfail(3u);
      *v19 = (_BYTE *)v139;
      *(_QWORD *)(v139 + 8) = v19;
      v13 = *((_QWORD *)v20 + 3);
      v140 = *((_OWORD *)v20 + 3);
      v14 = *((_QWORD *)v20 + 2);
      v159 = v14;
      *((_OWORD *)v18 + 3) = v140;
      v165 = v13;
      v141 = *((_OWORD *)v20 + 4);
      v157 = v13;
      *((_OWORD *)v18 + 4) = v141;
      *((_OWORD *)v18 + 5) = *((_OWORD *)v20 + 5);
      *((_OWORD *)v18 + 6) = *((_OWORD *)v20 + 6);
      *((_QWORD *)v18 + 14) = *((_QWORD *)v20 + 14);
      if ( (v20[40] & 1) != 0 )
        ExFreePoolWithTag(v20, 0);
    }
    (*(void (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(v188 + 40) + 176LL))(v12);
    v23 = 0LL;
    v24 = *(_DWORD *)v13 == 1634496585;
    v25 = v190;
    BestSourceAddressOnInterface = v189;
    v170 = v190;
    v155 = 0;
    if ( v24 && *(_DWORD *)(v13 + 24) == 4 )
    {
      v25 = *(_QWORD *)(v13 + 8);
      v170 = v25;
    }
    v26 = *(_QWORD *)(v13 + 8);
    v166 = v26;
    if ( v189 )
    {
      v82 = *(_QWORD *)(v189 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v82
                                        + (unsigned int)(*(_DWORD *)(v82 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v82 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v82 + 24), 2uLL);
    }
    else
    {
      if ( !v25 )
      {
        v27 = *(int **)v26;
        *(_QWORD *)v172 = 0LL;
        v181 = 0;
        v180 = 0;
        v28 = *((_QWORD *)v27 + 5);
        v169 = v27;
        v29 = *(unsigned __int16 *)(*(_QWORD *)(v28 + 16) + 6LL);
        v30 = *(__int64 (__fastcall **)(IN6_ADDR *))(v28 + 168);
        v161 = v29;
        v31 = 0LL;
        v160 = v30(v12);
        v32 = v12;
        if ( v29 != 16 )
        {
          v32 = &v205;
          v191 = *(_DWORD *)v12->u.Byte;
          v205 = in6addr_v4mappedprefix;
          *(_DWORD *)&v205.u.Word[6] = v191;
        }
        v33 = KfRaiseIrql(2u);
        _InterlockedIncrement(&dword_1C01E6008);
        if ( !KeTestSpinLock(&PrefixPolicyTable) )
        {
          _InterlockedDecrement(&dword_1C01E6008);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v200);
          _InterlockedIncrement(&dword_1C01E6008);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v200);
        }
        if ( !dword_1C01E6010 )
          goto LABEL_230;
        v34 = (char *)Src;
        v35 = (unsigned int)dword_1C01E6010;
        do
        {
          v36 = *((_DWORD *)v34 + 4);
          v37 = v34;
          v38 = v32;
          while ( v36 > 8 )
          {
            v39 = v38->u.Byte[0];
            v38 = (IN6_ADDR *)((char *)v38 + 1);
            v40 = *v37++;
            if ( v39 != v40 )
              goto LABEL_20;
            v36 -= 8;
          }
          if ( (!v36 || v38->u.Byte[0] >> (8 - v36) == (unsigned __int8)*v37 >> (8 - v36))
            && (!v31 || *((_DWORD *)v31 + 4) < *((_DWORD *)v34 + 4)) )
          {
            v31 = v34;
          }
LABEL_20:
          v34 += 28;
          --v35;
        }
        while ( v35 );
        if ( !v31 )
LABEL_230:
          v31 = (char *)&NullPrefixPolicy;
        v41 = *(_QWORD *)(v31 + 20);
        _InterlockedDecrement(&dword_1C01E6008);
        *(_QWORD *)v187 = HIDWORD(v41);
        KeLowerIrql(v33);
        _InterlockedIncrement(v27 + 38);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v27 + 18) )
        {
          _InterlockedDecrement(v27 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v27 + 18, &v201);
          _InterlockedIncrement(v27 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v201);
        }
        v42 = (int *)*((_QWORD *)v27 + 20);
        v168 = v42;
        if ( v42 == v27 + 40 )
          goto LABEL_70;
        while ( 1 )
        {
          v43 = (__int64)(v42 - 42);
          v44 = *(_QWORD *)(**(_QWORD **)(v13 + 8) + 40LL);
          if ( *(_QWORD *)(*((_QWORD *)v42 - 21) + 40LL) == v44 )
          {
            v45 = (IN6_ADDR *)Buf1;
            v46 = (*(__int64 (__fastcall **)(void *))(v44 + 168))(Buf1);
            v47 = *(_QWORD *)(v13 + 8);
            if ( v46 <= 1 )
              v48 = *(_DWORD *)(v47 + 8);
            else
              v48 = v46 < 14 ? *(_DWORD *)(v47 + 4LL * (v46 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v47;
            if ( v46 <= 1 )
              v49 = *(_DWORD *)(v43 + 8);
            else
              v49 = v46 < 14 ? *(_DWORD *)(v43 + 4LL * (v46 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v43;
            if ( v49 == v48 && (v43 == v47 || (*(_BYTE *)(v43 + 400) & 0x30) != 0) )
              break;
          }
LABEL_68:
          v27 = v169;
          v42 = *(int **)v168;
          v168 = v42;
          if ( v42 == v169 + 40 )
            goto LABEL_69;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v43 + 392));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v43 + 384)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v43 + 392));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v43 + 384), &v202);
          _InterlockedIncrement((volatile signed __int32 *)(v43 + 392));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v202);
        }
        v50 = *(_DWORD **)v43;
        *(_QWORD *)v184 = 0LL;
        v178 = 0;
        v179 = 0;
        v51 = *((_QWORD *)v50 + 5);
        v52 = *(unsigned __int16 *)(*(_QWORD *)(v51 + 16) + 6LL);
        v53 = *(__int64 (__fastcall **)(IN6_ADDR *))(v51 + 168);
        v163 = v52;
        v162 = v53(v45);
        v54 = v45;
        v55 = 0LL;
        if ( v52 != 16 )
        {
          v54 = &v206;
          v194 = *(_DWORD *)v45->u.Byte;
          v206 = in6addr_v4mappedprefix;
          *(_DWORD *)&v206.u.Word[6] = v194;
        }
        v56 = KfRaiseIrql(2u);
        _InterlockedIncrement(&dword_1C01E6008);
        if ( !KeTestSpinLock(&PrefixPolicyTable) )
        {
          _InterlockedDecrement(&dword_1C01E6008);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v203);
          _InterlockedIncrement(&dword_1C01E6008);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v203);
        }
        if ( !dword_1C01E6010 )
          goto LABEL_235;
        v57 = (char *)Src;
        v58 = (unsigned int)dword_1C01E6010;
        do
        {
          v59 = *((_DWORD *)v57 + 4);
          v60 = v57;
          v61 = v54;
          while ( v59 > 8 )
          {
            v62 = v61->u.Byte[0];
            v61 = (IN6_ADDR *)((char *)v61 + 1);
            v63 = *v60++;
            if ( v62 != v63 )
              goto LABEL_48;
            v59 -= 8;
          }
          if ( (!v59 || v61->u.Byte[0] >> (8 - v59) == (unsigned __int8)*v60 >> (8 - v59))
            && (!v55 || *((_DWORD *)v55 + 4) < *((_DWORD *)v57 + 4)) )
          {
            v55 = v57;
          }
LABEL_48:
          v57 += 28;
          --v58;
        }
        while ( v58 );
        if ( !v55 )
LABEL_235:
          v55 = (char *)&NullPrefixPolicy;
        v64 = *(_QWORD *)(v55 + 20);
        _InterlockedDecrement(&dword_1C01E6008);
        v65 = HIDWORD(v64);
        KeLowerIrql(v56);
        memset(v209, 0, sizeof(v209));
        v66 = v157;
        v67 = (PRTL_AVL_TABLE *)(v43 + 600);
        while ( 1 )
        {
          if ( *(_QWORD *)(v43 + 608) )
          {
            v68 = *(PRTL_AVL_TABLE **)&v209[2];
            if ( !*(_QWORD *)&v209[2] )
              v68 = (PRTL_AVL_TABLE *)*v67;
            if ( v68 == v67 )
              *(_QWORD *)&v209[2] = 0LL;
            else
              *(_QWORD *)&v209[2] = *v68;
            v69 = 0LL;
            if ( v68 != v67 )
              v69 = v68;
          }
          else
          {
            AllocateRoutine_low = LODWORD((*v67)->AllocateRoutine);
            FreeRoutine = (unsigned int)(*v67)->FreeRoutine;
            v149 = (char *)RtlEnumerateGenericTableLikeADirectory(
                             *v67,
                             0LL,
                             0LL,
                             1u,
                             (PVOID *)&v209[2],
                             v209,
                             (char *)&v209[4] - AllocateRoutine_low);
            v150 = v149;
            if ( !v149 )
            {
              v70 = Buf1;
LABEL_60:
              if ( *(_QWORD *)v184 )
              {
                v71 = *(_QWORD *)(*(_QWORD *)v184 + 32LL);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v71
                                                  + (unsigned int)(*(_DWORD *)(v71 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v71 + 20)))),
                        2uLL) & 1) != 0 )
                  _InterlockedExchangeAdd64((volatile signed __int64 *)(v71 + 24), 2uLL);
              }
              _InterlockedDecrement((volatile signed __int32 *)(v43 + 392));
              v72 = *(_QWORD *)v184;
              if ( !*(_QWORD *)v184 )
                goto LABEL_67;
              v73 = *(_QWORD *)v172;
              LODWORD(Size) = v161;
              updated = IppUpdateBestSourceAddress(
                          v184[0],
                          (int)v172,
                          (int)&v181,
                          (int)&v180,
                          v70,
                          v160,
                          v187[0],
                          Size,
                          v166,
                          v157);
              if ( *(_QWORD *)v172 == v72 )
              {
                if ( !v73 )
                  goto LABEL_66;
                v151 = v73;
              }
              else
              {
                v151 = v72;
              }
              IppDereferenceLocalAddress(v151);
LABEL_66:
              if ( updated != 1 )
              {
LABEL_67:
                v13 = v165;
                goto LABEL_68;
              }
              v27 = v169;
LABEL_69:
              v10 = v164;
LABEL_70:
              _InterlockedDecrement(v27 + 38);
              v23 = *(_QWORD *)v172;
              v26 = v166;
LABEL_71:
              v75 = BestSourceAddressOnInterface;
              goto LABEL_72;
            }
            memmove(&v209[4], &v149[AllocateRoutine_low], FreeRoutine);
            v52 = v163;
            v69 = (PRTL_AVL_TABLE *)(v150 - 32);
          }
          v70 = Buf1;
          if ( v69 )
          {
            LODWORD(Size) = v52;
            if ( (unsigned int)IppUpdateBestSourceAddress(
                                 (int)v69 - 72,
                                 (int)v184,
                                 (int)&v179,
                                 (int)&v178,
                                 Buf1,
                                 v162,
                                 v65,
                                 Size,
                                 v43,
                                 v66) != 1 )
              continue;
          }
          goto LABEL_60;
        }
      }
      BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(v25, v12);
      v75 = BestSourceAddressOnInterface;
      if ( !BestSourceAddressOnInterface )
        goto LABEL_73;
    }
    v83 = *(int **)v26;
    *(_QWORD *)v171 = 0LL;
    v177 = 0;
    v176 = 0;
    v84 = *((_QWORD *)v83 + 5);
    v168 = v83;
    v85 = *(_QWORD *)(v84 + 16);
    v86 = *(__int64 (__fastcall **)(IN6_ADDR *))(v84 + 168);
    v87 = *(unsigned __int16 *)(v85 + 6);
    v162 = v87;
    v88 = 0LL;
    v163 = v86(v12);
    v89 = v12;
    if ( v87 != 16 )
    {
      v89 = &v204;
      v193 = *(_DWORD *)v12->u.Byte;
      v204 = in6addr_v4mappedprefix;
      *(_DWORD *)&v204.u.Word[6] = v193;
    }
    v90 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01E6008);
    if ( !KeTestSpinLock(&PrefixPolicyTable) )
    {
      _InterlockedDecrement(&dword_1C01E6008);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
      _InterlockedIncrement(&dword_1C01E6008);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( !dword_1C01E6010 )
      goto LABEL_213;
    v91 = (char *)Src;
    v92 = (unsigned int)dword_1C01E6010;
    do
    {
      v93 = *((_DWORD *)v91 + 4);
      v94 = v91;
      v95 = v89;
      while ( v93 > 8 )
      {
        v96 = v95->u.Byte[0];
        v95 = (IN6_ADDR *)((char *)v95 + 1);
        v97 = *v94++;
        if ( v96 != v97 )
          goto LABEL_111;
        v93 -= 8;
      }
      if ( (!v93 || v95->u.Byte[0] >> (8 - v93) == (unsigned __int8)*v94 >> (8 - v93))
        && (!v88 || *((_DWORD *)v88 + 4) < *((_DWORD *)v91 + 4)) )
      {
        v88 = v91;
      }
LABEL_111:
      v91 += 28;
      --v92;
    }
    while ( v92 );
    if ( !v88 )
LABEL_213:
      v88 = (char *)&NullPrefixPolicy;
    v98 = *(_QWORD *)(v88 + 20);
    _InterlockedDecrement(&dword_1C01E6008);
    *(_QWORD *)v187 = HIDWORD(v98);
    KeLowerIrql(v90);
    _InterlockedIncrement(v83 + 38);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v83 + 18) )
    {
      _InterlockedDecrement(v83 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v83 + 18, &v198);
      _InterlockedIncrement(v83 + 38);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v198);
    }
    v99 = (int *)*((_QWORD *)v83 + 20);
    v169 = v99;
    if ( v99 == v83 + 40 )
      goto LABEL_159;
    while ( 1 )
    {
      v100 = (__int64)(v99 - 42);
      v101 = *(_QWORD *)(**(_QWORD **)(v13 + 8) + 40LL);
      if ( *(_QWORD *)(*((_QWORD *)v99 - 21) + 40LL) == v101 )
      {
        v102 = (IN6_ADDR *)Buf1;
        v103 = (*(__int64 (__fastcall **)(void *))(v101 + 168))(Buf1);
        v104 = *(_QWORD *)(v13 + 8);
        if ( v103 <= 1 )
          v105 = *(_DWORD *)(v104 + 8);
        else
          v105 = v103 < 14 ? *(_DWORD *)(v104 + 4LL * (v103 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v104;
        if ( v103 <= 1 )
          v106 = *(_DWORD *)(v100 + 8);
        else
          v106 = v103 < 14 ? *(_DWORD *)(v100 + 4LL * (v103 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v100;
        if ( v106 == v105 && (v100 == v104 || (*(_BYTE *)(v100 + 400) & 0x30) != 0) )
          break;
      }
LABEL_157:
      v83 = v168;
      v99 = *(int **)v169;
      v169 = v99;
      if ( v99 == v168 + 40 )
        goto LABEL_158;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v100 + 392));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v100 + 384)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v100 + 392));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v100 + 384), &v199);
      _InterlockedIncrement((volatile signed __int32 *)(v100 + 392));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v199);
    }
    v107 = *(_DWORD **)v100;
    *(_QWORD *)v183 = 0LL;
    v175 = 0;
    v182 = 0;
    v108 = *((_QWORD *)v107 + 5);
    v109 = *(unsigned __int16 *)(*(_QWORD *)(v108 + 16) + 6LL);
    v110 = *(__int64 (__fastcall **)(IN6_ADDR *))(v108 + 168);
    v160 = v109;
    v161 = v110(v102);
    v111 = v102;
    v112 = 0LL;
    if ( v109 != 16 )
    {
      v111 = &v207;
      v192 = *(_DWORD *)v102->u.Byte;
      v207 = in6addr_v4mappedprefix;
      *(_DWORD *)&v207.u.Word[6] = v192;
    }
    v113 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01E6008);
    if ( !KeTestSpinLock(&PrefixPolicyTable) )
    {
      _InterlockedDecrement(&dword_1C01E6008);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v196);
      _InterlockedIncrement(&dword_1C01E6008);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v196);
    }
    if ( !dword_1C01E6010 )
      goto LABEL_218;
    v114 = (char *)Src;
    v115 = (unsigned int)dword_1C01E6010;
    do
    {
      v116 = *((_DWORD *)v114 + 4);
      v117 = v114;
      v118 = v111;
      while ( v116 > 8 )
      {
        v119 = v118->u.Byte[0];
        v118 = (IN6_ADDR *)((char *)v118 + 1);
        v120 = *v117++;
        if ( v119 != v120 )
          goto LABEL_137;
        v116 -= 8;
      }
      if ( (!v116 || v118->u.Byte[0] >> (8 - v116) == (unsigned __int8)*v117 >> (8 - v116))
        && (!v112 || *((_DWORD *)v112 + 4) < *((_DWORD *)v114 + 4)) )
      {
        v112 = v114;
      }
LABEL_137:
      v114 += 28;
      --v115;
    }
    while ( v115 );
    if ( !v112 )
LABEL_218:
      v112 = (char *)&NullPrefixPolicy;
    v121 = *(_QWORD *)(v112 + 20);
    _InterlockedDecrement(&dword_1C01E6008);
    v122 = HIDWORD(v121);
    KeLowerIrql(v113);
    memset(RestartKey, 0, sizeof(RestartKey));
    v123 = v157;
    v124 = (PRTL_AVL_TABLE *)(v100 + 600);
    while ( 1 )
    {
      if ( *(_QWORD *)(v100 + 608) )
      {
        v125 = *(PRTL_AVL_TABLE **)&RestartKey[2];
        if ( !*(_QWORD *)&RestartKey[2] )
          v125 = (PRTL_AVL_TABLE *)*v124;
        if ( v125 == v124 )
          *(_QWORD *)&RestartKey[2] = 0LL;
        else
          *(_QWORD *)&RestartKey[2] = *v125;
        v126 = 0LL;
        if ( v125 != v124 )
          v126 = v125;
        goto LABEL_147;
      }
      v142 = LODWORD((*v124)->AllocateRoutine);
      v143 = (unsigned int)(*v124)->FreeRoutine;
      v144 = (char *)RtlEnumerateGenericTableLikeADirectory(
                       *v124,
                       0LL,
                       0LL,
                       1u,
                       (PVOID *)&RestartKey[2],
                       RestartKey,
                       (char *)&RestartKey[4] - v142);
      v145 = v144;
      if ( !v144 )
        break;
      memmove(&RestartKey[4], &v144[v142], v143);
      v109 = v160;
      v126 = (PRTL_AVL_TABLE *)(v145 - 32);
LABEL_147:
      v127 = Buf1;
      if ( v126 )
      {
        LODWORD(Size) = v109;
        if ( (unsigned int)IppUpdateBestSourceAddress(
                             (int)v126 - 72,
                             (int)v183,
                             (int)&v182,
                             (int)&v175,
                             Buf1,
                             v161,
                             v122,
                             Size,
                             v100,
                             v123) != 1 )
          continue;
      }
      goto LABEL_149;
    }
    v127 = Buf1;
LABEL_149:
    if ( *(_QWORD *)v183 )
    {
      v128 = *(_QWORD *)(*(_QWORD *)v183 + 32LL);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v128
                                        + (unsigned int)(*(_DWORD *)(v128 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v128 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v128 + 24), 2uLL);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v100 + 392));
    v129 = *(_QWORD *)v183;
    if ( !*(_QWORD *)v183 )
      goto LABEL_156;
    v130 = *(_QWORD *)v171;
    LODWORD(Size) = v162;
    v131 = IppUpdateBestSourceAddress(v183[0], (int)v171, (int)&v177, (int)&v176, v127, v163, v187[0], Size, v166, v157);
    if ( *(_QWORD *)v171 == v129 )
    {
      if ( !v130 )
        goto LABEL_155;
      v146 = v130;
    }
    else
    {
      v146 = v129;
    }
    IppDereferenceLocalAddress(v146);
LABEL_155:
    if ( v131 != 1 )
    {
LABEL_156:
      v13 = v165;
      goto LABEL_157;
    }
    v83 = v168;
LABEL_158:
    v10 = v164;
LABEL_159:
    _InterlockedDecrement(v83 + 38);
    v75 = BestSourceAddressOnInterface;
    v26 = v166;
    v132 = v170;
    if ( *(_QWORD *)v171 == BestSourceAddressOnInterface )
    {
      if ( v170 != v166 )
        LOBYTE(v156) = v156 | 2;
    }
    else
    {
      LOBYTE(v156) = v156 | 1;
    }
    if ( *(_QWORD *)v171 )
    {
      IppDereferenceLocalAddress(*(__int64 *)v171);
      v75 = BestSourceAddressOnInterface;
    }
    v23 = v75;
    v133 = *(_DWORD *)(*(_QWORD *)(v75 + 16) + 8LL) >> 28;
    if ( (unsigned int)v133 <= 1 )
    {
      v134 = *(_DWORD *)(v26 + 8);
    }
    else if ( (unsigned int)v133 < 0xE )
    {
      v134 = *(_DWORD *)(v26 + 4 * v133 + 768) & 0xFFFFFFF;
    }
    else
    {
      v134 = **(_DWORD **)v26;
    }
    if ( (unsigned int)v133 <= 1 )
    {
      v135 = *(_DWORD *)(v132 + 8);
    }
    else if ( (unsigned int)v133 < 0xE )
    {
      v135 = *(_DWORD *)(v132 + 4 * v133 + 768) & 0xFFFFFFF;
    }
    else
    {
      v135 = **(_DWORD **)v132;
    }
    if ( v134 != v135 )
    {
      IppDereferenceLocalAddress(v75);
      v23 = 0LL;
      v155 = 1;
      goto LABEL_71;
    }
LABEL_72:
    v13 = v157;
    v14 = v159;
    v18 = (char *)P;
    v12 = (IN6_ADDR *)Buf1;
LABEL_73:
    if ( (dword_1C01E9F14 & 0x200) != 0 )
    {
      if ( v23 )
        v152 = **(_QWORD **)(v23 + 16);
      else
        LODWORD(v152) = 0;
      if ( v75 )
        v75 = **(_QWORD **)(v75 + 16);
      IppLogSrcAddrLookupEvent(*(_QWORD *)v26, (_DWORD)v12, v75, v152, v170, v26, v156);
    }
    if ( !v155 )
      break;
    if ( *(_DWORD *)v13 == 1634496585 )
    {
      IppDereferenceLocalAddress(v13);
    }
    else if ( *(_DWORD *)v13 == 1701736521 )
    {
      IppDereferenceNeighbor(v13);
    }
    if ( v14 )
      IppDereferenceRoute(v14);
    v159 = 0LL;
    IppCleanupRouteListInLookupContext((__int64)v18);
    v15 = v155;
    v19 = (_BYTE **)(v18 + 24);
  }
  v11 = v186;
  if ( !v23 )
  {
    v22 = -1073741251;
LABEL_259:
    v76 = v174;
    v77 = v173;
    goto LABEL_79;
  }
  if ( v186 )
  {
    *v186 = v14;
  }
  else if ( v14 )
  {
    IppDereferenceRoute(v14);
    v14 = 0LL;
  }
  v76 = v174;
  v77 = v173;
  *v174 = v13;
  *v77 = v23;
  v22 = 0;
LABEL_79:
  if ( v195 )
    *v195 = v156;
  if ( v22 < 0 )
  {
    *v77 = 0LL;
    *v76 = 0LL;
    if ( v11 )
      *v11 = 0LL;
    if ( v14 )
      IppDereferenceRoute(v14);
    if ( v13 )
    {
      if ( *(_DWORD *)v13 == 1634496585 )
      {
        IppDereferenceLocalAddress(v13);
      }
      else if ( *(_DWORD *)v13 == 1701736521 )
      {
        IppDereferenceNeighbor(v13);
      }
    }
  }
  if ( v18 )
  {
    v78 = (_QWORD **)(v18 + 24);
    while ( 1 )
    {
      v79 = *v78;
      if ( *v78 == v78 )
        break;
      if ( (_QWORD **)v79[1] != v78 || (v136 = (_QWORD *)*v79, *(_QWORD **)(*v79 + 8LL) != v79) )
        __fastfail(3u);
      *v78 = v136;
      v136[1] = v78;
      v137 = v79[2];
      if ( v137 )
        IppDereferenceRoute(v137);
      v138 = (_DWORD *)v79[3];
      if ( *v138 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v138);
      }
      else if ( *v138 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v138);
      }
      if ( (v79[5] & 1) != 0 )
        ExFreePoolWithTag(v79, 0);
      else
        memset(v79, 0, 0x78uLL);
    }
    *((_DWORD *)v18 + 10) = 0;
    *((_QWORD *)v18 + 4) = v18 + 24;
    *v78 = v78;
    v80 = (void *)*((_QWORD *)v18 + 1);
    if ( v80 )
    {
      IppDereferenceInterface(v80);
      *((_QWORD *)v18 + 1) = 0LL;
    }
    v18[20] = v18[20] & 0xF3 | 4;
    ExFreePoolWithTag(v18, 0);
  }
  return (unsigned int)v22;
}
