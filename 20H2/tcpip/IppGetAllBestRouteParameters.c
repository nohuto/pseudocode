/*
 * XREFs of IppGetAllBestRouteParameters @ 0x1C0036CEC
 * Callers:
 *     Ipv4GetAllBestRouteParameters @ 0x1C0036BF0 (Ipv4GetAllBestRouteParameters.c)
 *     Ipv6GetAllBestRouteParameters @ 0x1C0036C70 (Ipv6GetAllBestRouteParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003454C (IppDereferenceInterface.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C00363BC (IppFindBestSourceAddressOnHost.c)
 *     IppUpdateBestSourceAddress @ 0x1C0037B80 (IppUpdateBestSourceAddress.c)
 *     IppFillUnicastRouteData @ 0x1C00388F0 (IppFillUnicastRouteData.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0038E90 (IppFindNextHopAtDpcHelper.c)
 *     IppFindOrCreatePath @ 0x1C0049960 (IppFindOrCreatePath.c)
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0077168 (IppDereferenceNeighbor.c)
 *     IppCleanupNeighbor @ 0x1C0079F30 (IppCleanupNeighbor.c)
 *     CarAcquireCacheAwareReference @ 0x1C0084D78 (CarAcquireCacheAwareReference.c)
 *     IppFindAddressInScope @ 0x1C0085058 (IppFindAddressInScope.c)
 *     IppCanonicalizeScopeId @ 0x1C00851A4 (IppCanonicalizeScopeId.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0086528 (IppGetInterfaceScopeZoneInline.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0094940 (IppFindBestSourceAddressOnInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C0098600 (IppFindInterfaceByLuid.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C0098784 (INET_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceRoute @ 0x1C00A163C (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     IppFreeRoute @ 0x1C01583E8 (IppFreeRoute.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C0159E98 (IppLogSrcAddrLookupEvent.c)
 */

__int64 __fastcall IppGetAllBestRouteParameters(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        void *a6,
        unsigned int a7,
        void *a8)
{
  __int64 v8; // r15
  __int64 v9; // r14
  int ThreadObjectCompartmentId; // edi
  KIRQL v12; // si
  _QWORD **v13; // rcx
  _QWORD *i; // rax
  _QWORD *v15; // r13
  __int64 v16; // rdi
  int v17; // esi
  KIRQL v18; // r12
  _QWORD **v19; // rcx
  _QWORD *j; // rax
  _QWORD *v21; // rbx
  __int64 v22; // rsi
  unsigned int v23; // edi
  int v24; // eax
  int v25; // r8d
  int v26; // eax
  __int64 v27; // rbx
  volatile signed __int32 *v28; // rbx
  KIRQL v29; // al
  _QWORD *v30; // rbx
  char v31; // al
  IN6_ADDR *v32; // r14
  int NextHopAtDpcHelper; // eax
  __int64 v34; // r12
  unsigned int v35; // esi
  volatile signed __int32 *v36; // rcx
  bool v37; // zf
  __int64 BestSourceAddressOnInterface; // rsi
  __int64 *v39; // rax
  __int64 v40; // rcx
  int v41; // esi
  __int64 (__fastcall *v42)(IN6_ADDR *); // rax
  KIRQL v43; // r15
  char *v44; // r9
  __int64 v45; // r11
  unsigned int v46; // edx
  char *v47; // r10
  IN6_ADDR *v48; // r8
  UCHAR v49; // cl
  char v50; // al
  __int64 v51; // rax
  __int64 v52; // rsi
  __int64 v53; // rbx
  _QWORD *v54; // r14
  __int64 v55; // rax
  __int64 v56; // rsi
  __int64 v57; // rdx
  IN6_ADDR *v58; // rdi
  int v59; // eax
  __int64 v60; // r9
  int v61; // r8d
  int v62; // eax
  _DWORD *v63; // rax
  __int64 v64; // rcx
  unsigned int v65; // r14d
  IN6_ADDR *v66; // r15
  char *v67; // rbx
  KIRQL v68; // r13
  char *v69; // r9
  __int64 v70; // r14
  unsigned int v71; // edx
  char *v72; // r8
  IN6_ADDR *v73; // r10
  UCHAR v74; // cl
  char v75; // al
  __int64 v76; // rax
  __int64 v77; // r13
  __int64 v78; // rbx
  int v79; // r12d
  int v80; // edi
  PVOID *v81; // rcx
  PVOID *v82; // rax
  void *v83; // r15
  __int64 v84; // r8
  __int64 v85; // rbx
  __int64 v86; // rsi
  int updated; // r14d
  _QWORD *v88; // r10
  __int64 v89; // rcx
  __int64 v90; // rbx
  void *v91; // rdi
  int v92; // r13d
  int v93; // ebx
  __int64 v94; // r12
  __int64 v95; // rdi
  __int64 v96; // r13
  char *v97; // rdx
  PIO_WORKITEM *v98; // rcx
  int v99; // ecx
  int v101; // ebx
  __int64 v102; // r12
  __int64 v103; // rdi
  __int64 v104; // r13
  _DWORD *v105; // rdx
  __int64 v106; // r12
  int v107; // ebx
  volatile signed __int32 *v108; // rsi
  __int64 v109; // r8
  __int64 v110; // r9
  __int64 v111; // rax
  int Path; // eax
  __int64 v113; // rbx
  KIRQL v114; // r13
  unsigned int LockArray_high; // r12d
  __int64 v116; // r15
  __int64 v117; // r15
  __int64 v118; // r8
  volatile signed __int32 *v119; // rdx
  int v120; // ecx
  int v121; // eax
  __int64 v122; // r8
  __int64 v123; // r9
  int InterfaceScopeZoneInline; // eax
  int v125; // eax
  __int64 v126; // r8
  __int64 v127; // r9
  __int64 v128; // rcx
  __int64 AddressInScope; // rax
  __int64 v130; // r15
  __int64 BestSourceAddressOnHost; // rax
  __int64 v132; // r8
  __int64 v133; // r9
  unsigned int v134; // eax
  __int64 v135; // rdx
  __int64 v136; // r9
  int v137; // eax
  int v138; // r8d
  __int64 v139; // r14
  unsigned int v140; // r15d
  char *v141; // rax
  char *v142; // rsi
  __int64 v143; // rcx
  __int64 v144; // r9
  __int64 v145; // r8
  __int64 v146; // r8
  __int64 v147; // r9
  _QWORD *v148; // rbx
  _DWORD *v149; // rcx
  unsigned int v150; // edx
  __int64 v151; // rax
  _DWORD *v152; // rcx
  void *v153; // rcx
  int DeleteCount; // [rsp+28h] [rbp-D8h]
  PVOID Buffer; // [rsp+30h] [rbp-D0h]
  size_t Size; // [rsp+38h] [rbp-C8h]
  char v157; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *InterfaceByLuid; // [rsp+58h] [rbp-A8h]
  KIRQL NewIrql; // [rsp+60h] [rbp-A0h]
  int v160; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v161; // [rsp+68h] [rbp-98h]
  void *Buf1; // [rsp+70h] [rbp-90h]
  int v163; // [rsp+78h] [rbp-88h]
  __int64 v164; // [rsp+80h] [rbp-80h]
  __int64 *v165; // [rsp+88h] [rbp-78h] BYREF
  __int64 v166; // [rsp+90h] [rbp-70h]
  volatile signed __int32 *v167; // [rsp+98h] [rbp-68h]
  __int64 v168; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v169; // [rsp+A8h] [rbp-58h]
  unsigned int v170; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v171; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v172; // [rsp+C0h] [rbp-40h]
  __int64 v173; // [rsp+C8h] [rbp-38h]
  int v174[2]; // [rsp+D0h] [rbp-30h] BYREF
  PVOID Context; // [rsp+D8h] [rbp-28h]
  int v176; // [rsp+E0h] [rbp-20h] BYREF
  size_t v177; // [rsp+E4h] [rbp-1Ch] BYREF
  int v178; // [rsp+ECh] [rbp-14h] BYREF
  int v179; // [rsp+F0h] [rbp-10h]
  int v180; // [rsp+F4h] [rbp-Ch]
  int v181[2]; // [rsp+F8h] [rbp-8h] BYREF
  size_t v182; // [rsp+100h] [rbp+0h] BYREF
  void *v183; // [rsp+108h] [rbp+8h]
  __int64 v184; // [rsp+110h] [rbp+10h]
  int v185; // [rsp+118h] [rbp+18h]
  int v186[2]; // [rsp+120h] [rbp+20h]
  _QWORD *v187; // [rsp+128h] [rbp+28h]
  __int64 v188; // [rsp+130h] [rbp+30h]
  int v189[2]; // [rsp+138h] [rbp+38h]
  __int64 v190; // [rsp+140h] [rbp+40h]
  __int64 v191; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v193; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v194; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v195; // [rsp+198h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v196; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v197; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v198; // [rsp+1E0h] [rbp+E0h] BYREF
  IN6_ADDR v199; // [rsp+1F8h] [rbp+F8h] BYREF
  IN6_ADDR v200; // [rsp+208h] [rbp+108h] BYREF
  _BYTE v201[24]; // [rsp+218h] [rbp+118h] BYREF
  PVOID RestartKey[2]; // [rsp+230h] [rbp+130h] BYREF
  __int128 v203; // [rsp+240h] [rbp+140h] BYREF

  v8 = 0LL;
  InterfaceByLuid = 0LL;
  v9 = 0LL;
  v165 = 0LL;
  ThreadObjectCompartmentId = a2;
  v169 = 0LL;
  v164 = 0LL;
  v172 = a5;
  Buf1 = a6;
  v173 = a3;
  v184 = a1;
  v170 = a4;
  v183 = a8;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v12 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19848));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19840)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19848));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19840), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19848));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v13 = (_QWORD **)(*(_QWORD *)(a1 + 19832)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19828) - 1)));
  for ( i = *v13; i != v13; i = (_QWORD *)*i )
  {
    v15 = i - 6;
    Context = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v15 + 8);
      goto LABEL_9;
    }
  }
  v15 = 0LL;
  Context = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19848));
  KeLowerIrql(v12);
  if ( v15 )
  {
    v16 = v15[5];
    memset(v201, 0, sizeof(v201));
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v201, &v201[4]);
    v17 = *(_DWORD *)&v201[4];
    if ( !*(_DWORD *)&v201[4] )
      v17 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v18 = KfRaiseIrql(2u);
    memset(&v193, 0, sizeof(v193));
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 19848));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v16 + 19840)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v16 + 19848));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v16 + 19840), &v193);
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 19848));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v193);
    }
    v19 = (_QWORD **)(*(_QWORD *)(v16 + 19832) + 16LL * (v17 & (unsigned int)(*(_DWORD *)(v16 + 19828) - 1)));
    for ( j = *v19; j != v19; j = (_QWORD *)*j )
    {
      v21 = j - 6;
      if ( *((_DWORD *)j - 12) == v17 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v21 + 8);
        goto LABEL_18;
      }
    }
    v21 = 0LL;
LABEL_18:
    _InterlockedDecrement((volatile signed __int32 *)(v16 + 19848));
    KeLowerIrql(v18);
    if ( v21 )
    {
      *(_OWORD *)&v201[8] = *(_OWORD *)((char *)v21 + 4);
      if ( *((int *)v21 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v21 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v21[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v21);
    }
    if ( *(_DWORD *)&v201[4] != *(_DWORD *)v15 )
    {
      v128 = *(_QWORD *)&v201[8] - *(_QWORD *)((char *)v15 + 4);
      if ( *(_QWORD *)&v201[8] == *(_QWORD *)((char *)v15 + 4) )
        v128 = *(_QWORD *)&v201[16] - *(_QWORD *)((char *)v15 + 12);
      if ( v128 && *(_QWORD *)v201 != 0x1FFFFFFFFLL )
        goto LABEL_189;
    }
    v22 = v15[5];
    v23 = a7;
    v161 = a7;
    v24 = (*(__int64 (__fastcall **)(void *))(v22 + 160))(Buf1);
    if ( a7 >> 28 )
    {
      if ( a7 >> 28 != v24 )
        goto LABEL_257;
      v25 = 0xFFFFFFF;
    }
    else
    {
      v25 = 0xFFFFFFF;
      v23 = a7 & 0xFFFFFFF | (v24 << 28);
      v161 = v23;
    }
    if ( (v23 & 0xF0000000) == 0xE0000000 )
    {
      if ( (v23 & 0xFFFFFFF) != 0 )
        goto LABEL_257;
      v26 = *(_DWORD *)v15;
    }
    else
    {
      if ( !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v22 + 28), Buf1) )
        goto LABEL_29;
      if ( (v23 & v25) != 0 )
        goto LABEL_257;
      v26 = *((_DWORD *)v15 + 7);
    }
    v23 ^= v25 & (v23 ^ v26);
    v161 = v23;
LABEL_29:
    v27 = v173;
    if ( !(*(unsigned int (__fastcall **)(__int64))(v184 + 168))(v173) )
    {
      if ( !v172 )
      {
        LODWORD(v28) = 0;
        goto LABEL_32;
      }
      InterfaceByLuid = (volatile signed __int32 *)IppFindInterfaceByLuid(v184, v172);
      v28 = InterfaceByLuid;
      if ( !InterfaceByLuid )
      {
        v35 = -1073741275;
LABEL_113:
        v98 = (PIO_WORKITEM *)Context;
        if ( *((int *)Context + 8) <= 0 )
          goto LABEL_280;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(v98[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v98);
        if ( v164 )
          IppDereferenceLocalAddress(v164);
        if ( v28 )
          IppDereferenceInterface((PVOID)v28);
        if ( v165 )
        {
          v119 = (volatile signed __int32 *)v165;
          v37 = *((_DWORD *)v165 + 20) == 0;
          *((_DWORD *)v165 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( v37 )
            goto LABEL_280;
          if ( _InterlockedExchangeAdd(v119 + 20, 0xFFFFFFFF) == 1 )
          {
            v148 = v165;
            v149 = (_DWORD *)v165[20];
            if ( v149 )
            {
              v150 = *((_DWORD *)v165 + 38);
              if ( v150 )
              {
                v151 = v165[20];
                if ( !*((_BYTE *)v165 + 72) && !v149[29] && v150 > v149[30] )
                {
                  --v149[33];
                  v151 = v148[20];
                }
                --*(_DWORD *)(v151 + 124);
                v149 = (_DWORD *)v148[20];
              }
              IppDereferenceRoute(v149);
              v148[20] = 0LL;
            }
            v152 = (_DWORD *)v148[21];
            if ( v152 )
            {
              if ( *v152 == 1634496585 )
              {
                IppDereferenceLocalAddress(v152);
              }
              else if ( *v152 == 1701736521 )
              {
                IppDereferenceNeighbor(v152);
              }
              v148[21] = 0LL;
            }
            if ( *v148 )
              IppDereferenceLocalAddress(*v148);
            v153 = (void *)v148[22];
            if ( v153 )
              ExFreePoolWithTag(v153, 0x676E7049u);
            FsbFree(v148);
          }
        }
        if ( v169 )
        {
          v191 = v169;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v169 + 32), 0xFFFFFFFF) == 1 )
            IppFreeRoute(&v191);
        }
        if ( v8 )
          IppDereferenceLocalAddress(v8);
        if ( !v9 )
          return v35;
        if ( *(_DWORD *)v9 == 1634496585 )
        {
          IppDereferenceLocalAddress(v9);
        }
        else if ( *(_DWORD *)v9 == 1701736521 )
        {
          v99 = *(_DWORD *)(v9 + 4);
          if ( v99 == 2 )
          {
            v99 = 2;
            if ( (*(_BYTE *)(v9 + 69) & 9) == 8 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v9 + 8) + 316LL));
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 344LL) + 56LL));
              v99 = *(_DWORD *)(v9 + 4);
            }
          }
          if ( v99 > 0 )
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 4), 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(v9);
            return v35;
          }
LABEL_280:
          KeBugCheck(0x1Cu);
        }
        return v35;
      }
LABEL_171:
      InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v28, v23 >> 28, v122, v123);
      if ( (v23 & 0xFFFFFFF) != 0 )
      {
        if ( (v23 & 0xFFFFFFF) != InterfaceScopeZoneInline )
        {
          v35 = -1073741811;
          goto LABEL_113;
        }
      }
      else
      {
        v23 ^= (v23 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
        v161 = v23;
      }
LABEL_32:
      if ( !(*(unsigned int (__fastcall **)(void *))(v15[5] + 168LL))(Buf1) )
        goto LABEL_33;
      LODWORD(v106) = (_DWORD)v28;
      v107 = v23;
      v108 = InterfaceByLuid;
      if ( (*(unsigned int (__fastcall **)(void *))(v15[5] + 168LL))(Buf1) )
      {
        v111 = v164;
        if ( v164 )
        {
          if ( *(_DWORD *)(v164 + 24) != 1 )
            goto LABEL_205;
          if ( InterfaceByLuid )
          {
            if ( InterfaceByLuid != *(volatile signed __int32 **)(v164 + 8) )
              goto LABEL_205;
          }
          else
          {
            v108 = *(volatile signed __int32 **)(v164 + 8);
          }
        }
        if ( !v108 )
        {
LABEL_152:
          if ( v111 )
            v106 = *(_QWORD *)(v111 + 8);
          Path = IppFindOrCreatePath((_DWORD)v15, (_DWORD)Buf1, v107, v106, v111, (__int64)&v165);
          if ( Path == -1073741275 )
            Path = -1073741252;
          v35 = Path;
          if ( Path < 0 )
            goto LABEL_112;
          v113 = **(_QWORD **)(*v165 + 8) + 768LL;
          v114 = KfRaiseIrql(2u);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v116 = ((LockArray_high & *(_DWORD *)(v113 + 8)) + 1LL) << 6;
          memset(&v194, 0, sizeof(v194));
          _InterlockedIncrement((volatile signed __int32 *)(v116 + v113));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v113) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v116 + v113));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v113, &v194);
            _InterlockedIncrement((volatile signed __int32 *)(v116 + v113));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v194);
          }
          v117 = v165[20];
          if ( v117 )
            _InterlockedIncrement((volatile signed __int32 *)(v117 + 32));
          _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v113 + 8)) + 1LL) << 6)
                                                          + v113));
          KeLowerIrql(v114);
          v169 = v117;
          if ( v117 )
          {
            v8 = *v165;
            v118 = *(_QWORD *)(*v165 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v118
                                              + (unsigned int)(*(_DWORD *)(v118 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v118 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v118 + 24), 2uLL);
            v90 = v169;
LABEL_106:
            v91 = v183;
            if ( v183 )
            {
              v92 = v184;
              if ( (char *)v184 == &Ipv4Global )
              {
                memset(v183, 0, 0x68uLL);
                if ( v90 )
                  v35 = IppFillUnicastRouteData(
                          v92,
                          v90,
                          0,
                          (_DWORD)v91,
                          (__int64)v91 + 48,
                          (__int64)v91 + 76,
                          (__int64)v91 + 84);
                v101 = 0;
                v102 = *(_QWORD *)(v8 + 8);
                v103 = **(_QWORD **)(v8 + 16);
                v104 = *(_QWORD *)(*(_QWORD *)v102 + 40LL);
                if ( (*(unsigned int (__fastcall **)(__int64))(v104 + 160))(v103) != 14
                  && !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v104 + 28), v103) )
                {
                  v101 = IppGetInterfaceScopeZoneInline(v102, (unsigned int)v146, v146, v147) & 0xFFFFFFF;
                }
                v105 = v183;
                *((_DWORD *)v183 + 23) = v101;
                v105[24] = ***(_DWORD ***)(v8 + 16);
              }
              else
              {
                memset(v183, 0, 0x98uLL);
                if ( v90 )
                  v35 = IppFillUnicastRouteData(
                          v92,
                          v90,
                          0,
                          (_DWORD)v91,
                          (__int64)v91 + 72,
                          (__int64)v91 + 100,
                          (__int64)v91 + 120);
                v93 = 0;
                v94 = *(_QWORD *)(v8 + 8);
                v95 = **(_QWORD **)(v8 + 16);
                v96 = *(_QWORD *)(*(_QWORD *)v94 + 40LL);
                if ( (*(unsigned int (__fastcall **)(__int64))(v96 + 160))(v95) != 14
                  && !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v96 + 28), v95) )
                {
                  v93 = IppGetInterfaceScopeZoneInline(v94, (unsigned int)v126, v126, v127) & 0xFFFFFFF;
                }
                v97 = (char *)v183;
                *((_DWORD *)v183 + 32) = v93;
                *(_OWORD *)(v97 + 132) = *(_OWORD *)**(_QWORD **)(v8 + 16);
              }
            }
            goto LABEL_112;
          }
          LODWORD(v15) = (_DWORD)Context;
LABEL_33:
          v29 = KfRaiseIrql(2u);
          v168 = 0LL;
          v160 = 0;
          v30 = (_QWORD *)v164;
          NewIrql = v29;
          v31 = 0;
          v171 = 0LL;
          v32 = (IN6_ADDR *)Buf1;
          while ( 1 )
          {
            LOBYTE(DeleteCount) = v31 ^ 1;
            NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                                   (_DWORD)v15,
                                   (_DWORD)InterfaceByLuid,
                                   (_DWORD)v32,
                                   v23,
                                   (__int64)v30,
                                   DeleteCount,
                                   (__int64)Buffer,
                                   (__int64)&v168,
                                   (__int64)&v171,
                                   (__int64)&v160);
            v34 = v168;
            v35 = NextHopAtDpcHelper;
            if ( NextHopAtDpcHelper < 0 )
              break;
            v36 = InterfaceByLuid;
            v157 = 0;
            v8 = 0LL;
            v190 = (__int64)v30;
            v37 = *(_DWORD *)v168 == 1634496585;
            BestSourceAddressOnInterface = (__int64)v30;
            v167 = InterfaceByLuid;
            v188 = v168;
            if ( v37 && *(_DWORD *)(v168 + 24) == 4 )
            {
              v36 = *(volatile signed __int32 **)(v168 + 8);
              v167 = v36;
            }
            v39 = *(__int64 **)(v168 + 8);
            v166 = (__int64)v39;
            if ( v30 )
            {
              CarAcquireCacheAwareReference(v30[4], 1LL);
            }
            else
            {
              if ( !v36 )
              {
                v173 = *v39;
                *(_QWORD *)v174 = 0LL;
                v178 = 0;
                v40 = *(_QWORD *)(v173 + 40);
                v41 = *(unsigned __int16 *)(*(_QWORD *)(v40 + 16) + 6LL);
                v42 = *(__int64 (__fastcall **)(IN6_ADDR *))(v40 + 160);
                v177 = *(unsigned __int16 *)(*(_QWORD *)(v40 + 16) + 6LL);
                v163 = v42(v32);
                v199 = 0LL;
                if ( v41 != 16 )
                {
                  v32 = &v199;
                  v120 = *(_DWORD *)Buf1;
                  v121 = *(_DWORD *)Buf1 >> 8;
                  v199 = in6addr_v4mappedprefix;
                  v199.u.Byte[13] = v121;
                  v185 = v120;
                  v199.u.Byte[12] = v120;
                  v199.u.Byte[15] = HIBYTE(v120);
                  v199.u.Byte[14] = BYTE2(v120);
                }
                v43 = KfRaiseIrql(2u);
                memset(&v195, 0, sizeof(v195));
                _InterlockedIncrement(&dword_1C0204F68);
                if ( !KeTestSpinLock(&PrefixPolicyTable) )
                {
                  _InterlockedDecrement(&dword_1C0204F68);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v195);
                  _InterlockedIncrement(&dword_1C0204F68);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v195);
                }
                if ( !dword_1C0204F70 )
                  goto LABEL_220;
                v44 = (char *)Src;
                v45 = (unsigned int)dword_1C0204F70;
                do
                {
                  v46 = *((_DWORD *)v44 + 4);
                  v47 = v44;
                  v48 = v32;
                  while ( v46 > 8 )
                  {
                    v49 = v48->u.Byte[0];
                    v48 = (IN6_ADDR *)((char *)v48 + 1);
                    v50 = *v47++;
                    if ( v49 != v50 )
                      goto LABEL_49;
                    v46 -= 8;
                  }
                  if ( (!v46 || v48->u.Byte[0] >> (8 - v46) == (unsigned __int8)*v47 >> (8 - v46))
                    && (!v30 || *((_DWORD *)v30 + 4) < *((_DWORD *)v44 + 4)) )
                  {
                    v30 = v44;
                  }
LABEL_49:
                  v44 += 28;
                  --v45;
                }
                while ( v45 );
                if ( !v30 )
LABEL_220:
                  v30 = &NullPrefixPolicy;
                v51 = *(_QWORD *)((char *)v30 + 20);
                _InterlockedDecrement(&dword_1C0204F68);
                *(_QWORD *)v189 = v51;
                KeLowerIrql(v43);
                v52 = v173;
                memset(&v196, 0, sizeof(v196));
                v53 = v173 + 144;
                _InterlockedIncrement((volatile signed __int32 *)(v173 + 152));
                if ( !KeTestSpinLock((PKSPIN_LOCK)v53) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v53 + 8));
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v53, &v196);
                  _InterlockedIncrement((volatile signed __int32 *)(v53 + 8));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v196);
                }
                v54 = *(_QWORD **)(v52 + 160);
                v172 = (__int64)v54;
                if ( v54 == (_QWORD *)(v52 + 160) )
                  goto LABEL_99;
LABEL_54:
                v55 = *(_QWORD *)(v34 + 8);
                v56 = (__int64)(v54 - 22);
                v187 = v54 - 22;
                v57 = *(_QWORD *)(*(_QWORD *)v55 + 40LL);
                if ( *(_QWORD *)(*(v54 - 22) + 40LL) != v57 )
                  goto LABEL_97;
                v58 = (IN6_ADDR *)Buf1;
                v59 = (*(__int64 (__fastcall **)(void *))(v57 + 160))(Buf1);
                v60 = *(_QWORD *)(v34 + 8);
                if ( v59 <= 1 )
                  v61 = *(_DWORD *)(v60 + 8);
                else
                  v61 = v59 < 14 ? *(_DWORD *)(v60 + 4LL * (v59 - 2) + 784) & 0xFFFFFFF : **(_DWORD **)v60;
                if ( v59 <= 1 )
                  v62 = *(_DWORD *)(v56 + 8);
                else
                  v62 = v59 < 14 ? *(_DWORD *)(v56 + 4LL * (v59 - 2) + 784) & 0xFFFFFFF : **(_DWORD **)v56;
                if ( v62 != v61 || v56 != v60 && (*(_BYTE *)(v56 + 408) & 0x30) == 0 )
                  goto LABEL_97;
                memset(&v197, 0, sizeof(v197));
                _InterlockedIncrement((volatile signed __int32 *)(v56 + 400));
                if ( !KeTestSpinLock((PKSPIN_LOCK)(v56 + 392)) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v56 + 400));
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v56 + 392), &v197);
                  _InterlockedIncrement((volatile signed __int32 *)(v56 + 400));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v197);
                }
                v63 = *(_DWORD **)v56;
                *(_QWORD *)v181 = 0LL;
                v176 = 0;
                v64 = *((_QWORD *)v63 + 5);
                v65 = *(unsigned __int16 *)(*(_QWORD *)(v64 + 16) + 6LL);
                *(_OWORD *)RestartKey = 0LL;
                v182 = v65;
                v203 = 0LL;
                v180 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v64 + 160))(v58);
                v66 = v58;
                v67 = 0LL;
                v200 = 0LL;
                if ( v65 != 16 )
                {
                  v66 = &v200;
                  v179 = *(_DWORD *)v58->u.Byte;
                  v200 = in6addr_v4mappedprefix;
                  *(_DWORD *)&v200.u.Word[6] = v179;
                }
                v68 = KfRaiseIrql(2u);
                memset(&v198, 0, sizeof(v198));
                _InterlockedIncrement(&dword_1C0204F68);
                if ( !KeTestSpinLock(&PrefixPolicyTable) )
                {
                  _InterlockedDecrement(&dword_1C0204F68);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v198);
                  _InterlockedIncrement(&dword_1C0204F68);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v198);
                }
                if ( !dword_1C0204F70 )
                  goto LABEL_225;
                v69 = (char *)Src;
                v70 = (unsigned int)dword_1C0204F70;
                do
                {
                  v71 = *((_DWORD *)v69 + 4);
                  v72 = v69;
                  v73 = v66;
                  while ( v71 > 8 )
                  {
                    v74 = v73->u.Byte[0];
                    v73 = (IN6_ADDR *)((char *)v73 + 1);
                    v75 = *v72++;
                    if ( v74 != v75 )
                      goto LABEL_77;
                    v71 -= 8;
                  }
                  if ( (!v71 || v73->u.Byte[0] >> (8 - v71) == (unsigned __int8)*v72 >> (8 - v71))
                    && (!v67 || *((_DWORD *)v67 + 4) < *((_DWORD *)v69 + 4)) )
                  {
                    v67 = v69;
                  }
LABEL_77:
                  v69 += 28;
                  --v70;
                }
                while ( v70 );
                if ( !v67 )
LABEL_225:
                  v67 = (char *)&NullPrefixPolicy;
                v76 = *(_QWORD *)(v67 + 20);
                _InterlockedDecrement(&dword_1C0204F68);
                *(_QWORD *)v186 = v76;
                KeLowerIrql(v68);
                v77 = v168;
                v78 = v56 + 608;
                v79 = v186[1];
                v80 = v182;
                *(_OWORD *)RestartKey = 0LL;
                v203 = 0LL;
                while ( 1 )
                {
                  if ( *(_QWORD *)(v78 + 8) )
                  {
                    v81 = (PVOID *)RestartKey[1];
                    if ( !RestartKey[1] )
                      v81 = *(PVOID **)v78;
                    if ( v81 == (PVOID *)v78 )
                      RestartKey[1] = 0LL;
                    else
                      RestartKey[1] = *v81;
                    v82 = 0LL;
                    if ( v81 != (PVOID *)v78 )
                      v82 = v81;
                  }
                  else
                  {
                    v139 = *(unsigned int *)(*(_QWORD *)v78 + 80LL);
                    v140 = *(_DWORD *)(*(_QWORD *)v78 + 88LL);
                    v141 = (char *)RtlEnumerateGenericTableLikeADirectory(
                                     *(PRTL_AVL_TABLE *)v78,
                                     0LL,
                                     0LL,
                                     1u,
                                     &RestartKey[1],
                                     (PULONG)RestartKey,
                                     (char *)&v203 - v139);
                    v142 = v141;
                    if ( !v141 )
                    {
                      v83 = Buf1;
LABEL_89:
                      v34 = v188;
                      if ( *(_QWORD *)v181 )
                      {
                        v84 = *(_QWORD *)(*(_QWORD *)v181 + 32LL);
                        if ( (_InterlockedExchangeAdd64(
                                (volatile signed __int64 *)(*(_QWORD *)v84
                                                          + (unsigned int)(*(_DWORD *)(v84 + 16)
                                                                         * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                          % *(_DWORD *)(v84 + 20)))),
                                2uLL) & 1) != 0 )
                          _InterlockedExchangeAdd64((volatile signed __int64 *)(v84 + 24), 2uLL);
                      }
                      v54 = (_QWORD *)v172;
                      _InterlockedDecrement((volatile signed __int32 *)(v172 + 224));
                      v85 = *(_QWORD *)v181;
                      if ( *(_QWORD *)v181 )
                      {
                        v86 = *(_QWORD *)v174;
                        LODWORD(Size) = v177;
                        updated = IppUpdateBestSourceAddress(
                                    v181[0],
                                    (int)v174,
                                    (int)&v178,
                                    (int)&v177 + 4,
                                    v83,
                                    v163,
                                    v189[1],
                                    Size,
                                    v166,
                                    v168);
                        if ( *(_QWORD *)v174 == v85 )
                        {
                          if ( !v86 )
                            goto LABEL_95;
                          v143 = v86;
                        }
                        else
                        {
                          v143 = v85;
                        }
                        IppDereferenceLocalAddress(v143);
LABEL_95:
                        if ( updated != 1 )
                        {
                          v54 = (_QWORD *)v172;
                          goto LABEL_97;
                        }
                        v52 = v173;
LABEL_98:
                        v23 = v161;
                        LODWORD(v15) = (_DWORD)Context;
LABEL_99:
                        _InterlockedDecrement((volatile signed __int32 *)(v52 + 152));
                        v8 = *(_QWORD *)v174;
                        v34 = v168;
                        BestSourceAddressOnInterface = v190;
                        v30 = (_QWORD *)v164;
                        v32 = (IN6_ADDR *)Buf1;
LABEL_100:
                        v88 = (_QWORD *)v166;
                        v89 = (__int64)v167;
                        goto LABEL_101;
                      }
LABEL_97:
                      v54 = (_QWORD *)*v54;
                      v52 = v173;
                      v172 = (__int64)v54;
                      if ( v54 == (_QWORD *)(v173 + 160) )
                        goto LABEL_98;
                      goto LABEL_54;
                    }
                    memmove(&v203, &v141[v139], v140);
                    v82 = (PVOID *)(v142 - 32);
                    v56 = (__int64)v187;
                  }
                  v83 = Buf1;
                  if ( v82 )
                  {
                    LODWORD(Size) = v80;
                    if ( (unsigned int)IppUpdateBestSourceAddress(
                                         (int)v82 - 72,
                                         (int)v181,
                                         (int)&v176,
                                         (int)&v182 + 4,
                                         Buf1,
                                         v180,
                                         v79,
                                         Size,
                                         v56,
                                         v77) != 1 )
                      continue;
                  }
                  goto LABEL_89;
                }
              }
              BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(v36, v32, v168);
              if ( !BestSourceAddressOnInterface )
                goto LABEL_100;
            }
            v130 = v166;
            BestSourceAddressOnHost = IppFindBestSourceAddressOnHost((__int64 *)v166, v32, v34);
            if ( BestSourceAddressOnHost == BestSourceAddressOnInterface )
            {
              if ( v167 != (volatile signed __int32 *)v130 )
                LOBYTE(v160) = v160 | 2;
            }
            else
            {
              LOBYTE(v160) = v160 | 1;
            }
            if ( BestSourceAddressOnHost )
              IppDereferenceLocalAddress(BestSourceAddressOnHost);
            v8 = BestSourceAddressOnInterface;
            v134 = IppGetInterfaceScopeZoneInline(
                     v166,
                     *(_DWORD *)(*(_QWORD *)(BestSourceAddressOnInterface + 16) + 8LL) >> 28,
                     v132,
                     v133);
            v137 = IppGetInterfaceScopeZoneInline(v167, v135, v134, v136);
            if ( v138 != v137 )
            {
              IppDereferenceLocalAddress(BestSourceAddressOnInterface);
              v8 = 0LL;
              v157 = 1;
              goto LABEL_100;
            }
LABEL_101:
            if ( (byte_1C0208D85 & 2) != 0 )
            {
              if ( v8 )
                v144 = **(_QWORD **)(v8 + 16);
              else
                LODWORD(v144) = 0;
              if ( BestSourceAddressOnInterface )
                v145 = **(_QWORD **)(BestSourceAddressOnInterface + 16);
              else
                LODWORD(v145) = 0;
              IppLogSrcAddrLookupEvent(*v88, (_DWORD)v32, v145, v144, v89, (__int64)v88, v160);
            }
            if ( !v157 )
            {
              if ( v8 )
              {
                v90 = v171;
                v9 = v34;
                v169 = v171;
                v35 = 0;
                goto LABEL_105;
              }
              v35 = -1073741251;
              break;
            }
            if ( *(_DWORD *)v34 == 1634496585 )
            {
              IppDereferenceLocalAddress(v34);
            }
            else if ( *(_DWORD *)v34 == 1701736521 )
            {
              IppDereferenceNeighbor(v34);
            }
            if ( v171 )
            {
              IppDereferenceRoute(v171);
              v171 = 0LL;
            }
            v160 = 0;
            v31 = v157;
          }
          v90 = 0LL;
          v8 = 0LL;
          v169 = 0LL;
          v9 = 0LL;
          if ( v171 )
            IppDereferenceRoute(v171);
          if ( v34 )
          {
            if ( *(_DWORD *)v34 == 1634496585 )
            {
              IppDereferenceLocalAddress(v34);
            }
            else if ( *(_DWORD *)v34 == 1701736521 )
            {
              IppDereferenceNeighbor(v34);
            }
          }
LABEL_105:
          KeLowerIrql(NewIrql);
          if ( (v35 & 0x80000000) != 0 )
            goto LABEL_112;
          goto LABEL_106;
        }
        v125 = IppGetInterfaceScopeZoneInline(v108, v23 >> 28, v109, v110);
        if ( (v23 & 0xFFFFFFF) == 0 )
        {
          v107 = v23 ^ (v23 ^ v125) & 0xFFFFFFF;
          goto LABEL_176;
        }
        if ( (v23 & 0xFFFFFFF) == v125 )
        {
LABEL_176:
          v111 = v164;
          goto LABEL_152;
        }
      }
LABEL_205:
      v35 = -1073741305;
      goto LABEL_112;
    }
    if ( (unsigned __int8)IppCanonicalizeScopeId(v15, v173, &v170) )
    {
      AddressInScope = IppFindAddressInScope(v15, v170, v27);
      v164 = AddressInScope;
      if ( !AddressInScope )
      {
LABEL_189:
        v35 = -1073741275;
LABEL_112:
        v28 = InterfaceByLuid;
        goto LABEL_113;
      }
      if ( *(_DWORD *)(AddressInScope + 24) == 1 )
      {
        v28 = *(volatile signed __int32 **)(AddressInScope + 8);
        InterfaceByLuid = v28;
        _InterlockedIncrement(v28 + 38);
        if ( !v28 )
          goto LABEL_32;
        goto LABEL_171;
      }
    }
LABEL_257:
    v35 = -1073741811;
    goto LABEL_112;
  }
  return 3221226021LL;
}
