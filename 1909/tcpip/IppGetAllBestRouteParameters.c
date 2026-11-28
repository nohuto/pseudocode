/*
 * XREFs of IppGetAllBestRouteParameters @ 0x1C0073894
 * Callers:
 *     Ipv4GetAllBestRouteParameters @ 0x1C0064FF0 (Ipv4GetAllBestRouteParameters.c)
 *     Ipv6GetAllBestRouteParameters @ 0x1C0075660 (Ipv6GetAllBestRouteParameters.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00164C8 (IN6_IS_ADDR_LOOPBACK.c)
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0065078 (IppGetInterfaceScopeZoneInline.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppFindOrCreatePath @ 0x1C00715B0 (IppFindOrCreatePath.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C0072E24 (IppFindBestSourceAddressOnHost.c)
 *     IppUpdateBestSourceAddress @ 0x1C0073470 (IppUpdateBestSourceAddress.c)
 *     IppFillUnicastRouteData @ 0x1C00750B0 (IppFillUnicastRouteData.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0076E04 (IppFindNextHopAtDpcHelper.c)
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppCanonicalizeScopeId @ 0x1C0090B8C (IppCanonicalizeScopeId.c)
 *     IppFindInterfaceByLuid @ 0x1C0091B80 (IppFindInterfaceByLuid.c)
 *     IppDereferenceRoute @ 0x1C0093100 (IppDereferenceRoute.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0093130 (IppFindBestSourceAddressOnInterface.c)
 *     IppCleanupNeighbor @ 0x1C00943B4 (IppCleanupNeighbor.c)
 *     IppFindAddressInScope @ 0x1C00C198C (IppFindAddressInScope.c)
 *     IppFreeRoute @ 0x1C00D4A64 (IppFreeRoute.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C017B118 (IppCleanupPathForReuse.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C017D7BC (IppLogSrcAddrLookupEvent.c)
 */

__int64 __fastcall IppGetAllBestRouteParameters(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        IN6_ADDR *a6,
        unsigned int a7,
        void *a8)
{
  int ThreadObjectCompartmentId; // edi
  __int64 v11; // r15
  __int64 v12; // r14
  KIRQL v13; // si
  _QWORD **v14; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *v16; // rbx
  __int64 v17; // rdi
  __int64 v18; // rdx
  int v19; // esi
  KIRQL v20; // r12
  _QWORD **v21; // rcx
  _QWORD *j; // rax
  _QWORD *v23; // rbx
  PVOID v24; // r12
  unsigned int v25; // edi
  __int64 v26; // rsi
  unsigned int (__fastcall *v27)(IN6_ADDR *); // rax
  IN6_ADDR *v28; // rbx
  unsigned int v29; // eax
  int v30; // r8d
  int v31; // eax
  __int64 v32; // r9
  volatile signed __int32 *v33; // r13
  volatile signed __int32 *v34; // r12
  unsigned int *v35; // rsi
  unsigned int v36; // ebx
  __int64 v37; // rax
  __int64 v38; // r9
  int Path; // eax
  unsigned int v40; // esi
  __int64 v41; // rbx
  KIRQL v42; // r13
  unsigned int LockArray_high; // r12d
  __int64 v44; // r15
  __int64 v45; // r15
  __int64 v46; // r15
  __int64 v47; // r8
  __int64 v48; // rbx
  char *v49; // rdi
  int v50; // r13d
  int v51; // ebx
  unsigned int *v52; // r12
  const IN6_ADDR *v53; // rdi
  __int64 v54; // r13
  int v55; // r8d
  char *v56; // rdx
  __int64 v57; // rdx
  bool v58; // zf
  KIRQL v60; // al
  __int64 v61; // r14
  char v62; // al
  int NextHopAtDpcHelper; // eax
  __int64 v64; // r12
  unsigned int *v65; // rax
  __int64 BestSourceAddressOnInterface; // rsi
  __int64 *v67; // r13
  __int64 v68; // r13
  __int64 v69; // rcx
  int v70; // esi
  __int64 (__fastcall *v71)(IN6_ADDR *); // rax
  IN6_ADDR *v72; // r14
  char *v73; // rbx
  KIRQL v74; // r15
  char *v75; // r9
  __int64 v76; // r11
  unsigned int v77; // edx
  char *v78; // r10
  IN6_ADDR *v79; // r8
  UCHAR v80; // cl
  char v81; // al
  __int64 v82; // rax
  _QWORD *v83; // rax
  __int64 v84; // r13
  __int64 v85; // rdx
  int v86; // eax
  __int64 v87; // r9
  int v88; // r8d
  int v89; // eax
  __int64 v90; // rbx
  int v91; // r15d
  __int64 (__fastcall *v92)(IN6_ADDR *); // rax
  char *v93; // rbx
  IN6_ADDR *v94; // rdi
  KIRQL v95; // r14
  char *v96; // r9
  __int64 v97; // rsi
  unsigned int v98; // edx
  char *v99; // r10
  IN6_ADDR *v100; // r8
  UCHAR v101; // cl
  char v102; // al
  __int64 v103; // rax
  int *v104; // r12
  PRTL_AVL_TABLE *v105; // rbx
  int v106; // edi
  PRTL_AVL_TABLE *v107; // rcx
  PRTL_AVL_TABLE *v108; // rax
  IN6_ADDR *v109; // r14
  __int64 v110; // r8
  __int64 v111; // rbx
  __int64 v112; // rsi
  int updated; // r14d
  unsigned int *v114; // rcx
  int v115; // ecx
  int v116; // ebx
  unsigned int *v117; // r12
  const IN6_ADDR *v118; // rdi
  __int64 v119; // r13
  int v120; // r8d
  _DWORD *v121; // rdx
  BOOLEAN v122; // al
  BOOLEAN v123; // al
  int v124; // ecx
  int InterfaceScopeZoneInline; // eax
  int v126; // eax
  BOOLEAN v127; // al
  __int64 v128; // rcx
  __int64 AddressInScope; // rax
  __int64 BestSourceAddressOnHost; // rax
  int v131; // edx
  int v132; // eax
  int v133; // r8d
  __int64 AllocateRoutine_low; // r14
  unsigned int FreeRoutine; // r15d
  char *v136; // rax
  char *v137; // rsi
  __int64 v138; // rcx
  __int64 v139; // r9
  __int64 v140; // r8
  int DeleteCount; // [rsp+28h] [rbp-D8h]
  __int64 *Size; // [rsp+38h] [rbp-C8h]
  char v143; // [rsp+50h] [rbp-B0h]
  unsigned int *InterfaceByLuid; // [rsp+58h] [rbp-A8h]
  KIRQL NewIrql; // [rsp+60h] [rbp-A0h]
  int v146; // [rsp+64h] [rbp-9Ch]
  unsigned int v147; // [rsp+68h] [rbp-98h]
  _QWORD *Context; // [rsp+78h] [rbp-88h]
  int v149; // [rsp+80h] [rbp-80h]
  __int64 *v150; // [rsp+88h] [rbp-78h] BYREF
  __int64 v151; // [rsp+90h] [rbp-70h]
  __int64 v152; // [rsp+98h] [rbp-68h] BYREF
  int v153[2]; // [rsp+A0h] [rbp-60h]
  unsigned int *v154; // [rsp+A8h] [rbp-58h]
  unsigned int v155; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v156; // [rsp+B8h] [rbp-48h]
  int v157[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v158; // [rsp+C8h] [rbp-38h]
  int v159; // [rsp+D0h] [rbp-30h]
  int v160; // [rsp+D4h] [rbp-2Ch] BYREF
  int v161; // [rsp+D8h] [rbp-28h] BYREF
  int v162; // [rsp+DCh] [rbp-24h]
  int v163; // [rsp+E0h] [rbp-20h]
  int v164; // [rsp+E4h] [rbp-1Ch] BYREF
  int v165; // [rsp+E8h] [rbp-18h] BYREF
  int v166; // [rsp+ECh] [rbp-14h]
  int v167[2]; // [rsp+F0h] [rbp-10h] BYREF
  void *v168; // [rsp+F8h] [rbp-8h]
  _QWORD *v169; // [rsp+100h] [rbp+0h]
  __int64 v170; // [rsp+108h] [rbp+8h]
  int v171[2]; // [rsp+110h] [rbp+10h]
  int v172; // [rsp+118h] [rbp+18h]
  int v173[2]; // [rsp+120h] [rbp+20h]
  __int64 v174; // [rsp+128h] [rbp+28h]
  int v175[2]; // [rsp+130h] [rbp+30h]
  __int64 v176; // [rsp+138h] [rbp+38h]
  __int64 v177; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v178; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+160h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v180; // [rsp+178h] [rbp+78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v181; // [rsp+190h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v182; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v183; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v184; // [rsp+1D8h] [rbp+D8h] BYREF
  IN6_ADDR v185; // [rsp+1F0h] [rbp+F0h] BYREF
  IN6_ADDR v186; // [rsp+200h] [rbp+100h] BYREF
  __int64 v187; // [rsp+210h] [rbp+110h] BYREF
  __int128 v188; // [rsp+218h] [rbp+118h]
  ULONG RestartKey[8]; // [rsp+228h] [rbp+128h] BYREF

  ThreadObjectCompartmentId = a2;
  v158 = a5;
  *(_QWORD *)v171 = a1;
  v11 = 0LL;
  v155 = a4;
  v12 = 0LL;
  v168 = a8;
  v151 = 0LL;
  InterfaceByLuid = 0LL;
  v150 = 0LL;
  *(_QWORD *)v153 = 0LL;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a8);
  v13 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17736), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v14 = (_QWORD **)(*(_QWORD *)(a1 + 17728)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 17724) - 1)));
  for ( i = *v14; i != v14; i = (_QWORD *)*i )
  {
    v16 = (volatile signed __int32 *)(i - 6);
    Context = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement(v16 + 8);
      goto LABEL_9;
    }
  }
  v16 = 0LL;
  Context = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
  KeLowerIrql(v13);
  if ( v16 )
  {
    v17 = *((_QWORD *)v16 + 5);
    v187 = 0LL;
    v188 = 0uLL;
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v187, (char *)&v187 + 4);
    v19 = HIDWORD(v187);
    if ( !HIDWORD(v187) )
      v19 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v18);
    v20 = KfRaiseIrql(2u);
    memset(&v180, 0, sizeof(v180));
    _InterlockedIncrement((volatile signed __int32 *)(v17 + 17744));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v17 + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v17 + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v17 + 17736), &v180);
      _InterlockedIncrement((volatile signed __int32 *)(v17 + 17744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v180);
    }
    v21 = (_QWORD **)(*(_QWORD *)(v17 + 17728) + 16LL * (v19 & (unsigned int)(*(_DWORD *)(v17 + 17724) - 1)));
    for ( j = *v21; j != v21; j = (_QWORD *)*j )
    {
      v23 = j - 6;
      if ( *((_DWORD *)j - 12) == v19 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v23 + 8);
        goto LABEL_18;
      }
    }
    v23 = 0LL;
LABEL_18:
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 17744));
    KeLowerIrql(v20);
    if ( v23 )
    {
      v188 = *(_OWORD *)((char *)v23 + 4);
      if ( *((int *)v23 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v23 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v23[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v23);
    }
    v24 = Context;
    if ( HIDWORD(v187) != *(_DWORD *)Context )
    {
      v128 = v188 - *(_QWORD *)((char *)Context + 4);
      if ( (_QWORD)v188 == *(_QWORD *)((char *)Context + 4) )
        v128 = *((_QWORD *)&v188 + 1) - *(_QWORD *)((char *)Context + 12);
      if ( v128 && v187 != 0x1FFFFFFFFLL )
        goto LABEL_202;
    }
    v25 = a7;
    v26 = Context[5];
    v147 = a7;
    v27 = *(unsigned int (__fastcall **)(IN6_ADDR *))(v26 + 152);
    if ( a7 >= 0x10000000 )
    {
      if ( a7 >> 28 != v27(a6) )
        goto LABEL_203;
      v28 = a6;
      v30 = 0xFFFFFFF;
    }
    else
    {
      v28 = a6;
      v29 = v27(a6);
      v30 = 0xFFFFFFF;
      v25 = a7 & 0xFFFFFFF | (v29 << 28);
      v147 = v25;
    }
    if ( (v25 & 0xF0000000) == 0xE0000000 )
    {
      if ( (v25 & 0xFFFFFFF) != 0 )
        goto LABEL_203;
      v31 = *(_DWORD *)Context;
      goto LABEL_28;
    }
    if ( *(_WORD *)(v26 + 28) == 23 )
    {
      v122 = IN6_IS_ADDR_LOOPBACK(v28);
    }
    else
    {
      if ( v28->u.Byte[0] == 127 )
      {
LABEL_172:
        if ( (v25 & v30) != 0 )
          goto LABEL_203;
        v31 = *((_DWORD *)Context + 7);
LABEL_28:
        v25 ^= v30 & (v25 ^ v31);
        v147 = v25;
LABEL_29:
        if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v171 + 160LL))(a3) )
        {
          if ( !v158 )
          {
            v33 = 0LL;
            goto LABEL_32;
          }
          InterfaceByLuid = (unsigned int *)IppFindInterfaceByLuid(*(_QWORD *)v171, v158);
          v33 = (volatile signed __int32 *)InterfaceByLuid;
          if ( !InterfaceByLuid )
          {
            v40 = -1073741275;
LABEL_57:
            if ( *((int *)v24 + 8) <= 0 )
              goto LABEL_274;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v24 + 8, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem(*((PIO_WORKITEM *)v24 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v24);
            if ( v151 )
              IppDereferenceLocalAddress(v151);
            if ( v33 )
              IppDereferenceInterface((PVOID)v33);
            if ( v150 )
            {
              v57 = (__int64)v150;
              v58 = *((_DWORD *)v150 + 20) == 0;
              *((_DWORD *)v150 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
              if ( v58 )
                goto LABEL_274;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v57 + 80), 0xFFFFFFFF) == 1 )
              {
                IppCleanupPathForReuse(v150);
                FsbFree(v150);
              }
            }
            if ( *(_QWORD *)v153 )
            {
              v177 = *(_QWORD *)v153;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)v153 + 32LL), 0xFFFFFFFF) == 1 )
                IppFreeRoute(&v177);
            }
            if ( v11 )
              IppDereferenceLocalAddress(v11);
            if ( !v12 )
              return v40;
            if ( *(_DWORD *)v12 == 1634496585 )
            {
              IppDereferenceLocalAddress(v12);
            }
            else if ( *(_DWORD *)v12 == 1701736521 )
            {
              v115 = *(_DWORD *)(v12 + 4);
              if ( v115 == 2 )
              {
                v115 = 2;
                if ( (*(_BYTE *)(v12 + 69) & 9) == 8 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v12 + 8) + 308LL));
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 336LL) + 56LL));
                  v115 = *(_DWORD *)(v12 + 4);
                }
              }
              if ( v115 > 0 )
              {
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 4), 0xFFFFFFFF) == 1 )
                  IppCleanupNeighbor(v12);
                return v40;
              }
LABEL_274:
              KeBugCheck(0x1Cu);
            }
            return v40;
          }
LABEL_179:
          InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline((unsigned int *)v33, v25 >> 28);
          if ( (v25 & 0xFFFFFFF) != 0 )
          {
            if ( (v25 & 0xFFFFFFF) != InterfaceScopeZoneInline )
            {
              v40 = -1073741811;
              goto LABEL_57;
            }
          }
          else
          {
            v25 ^= (v25 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
            v147 = v25;
          }
LABEL_32:
          if ( !(*(unsigned int (__fastcall **)(IN6_ADDR *))(Context[5] + 160LL))(v28) )
            goto LABEL_75;
          v34 = v33;
          v35 = (unsigned int *)v33;
          v36 = v25;
          if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(Context[5] + 160LL))(a6) )
          {
            v37 = v151;
            if ( v151 )
            {
              if ( *(_DWORD *)(v151 + 24) != 1 )
                goto LABEL_218;
              if ( InterfaceByLuid )
              {
                if ( InterfaceByLuid != *(unsigned int **)(v151 + 8) )
                  goto LABEL_218;
              }
              else
              {
                v35 = *(unsigned int **)(v151 + 8);
              }
            }
            if ( !v35 )
            {
LABEL_36:
              if ( v37 )
                v34 = *(volatile signed __int32 **)(v37 + 8);
              v38 = (__int64)v34;
              v24 = Context;
              Path = IppFindOrCreatePath((__int64)Context, a6, v36, v38, v37, (__int64 *)&v150);
              if ( Path == -1073741275 )
                Path = -1073741252;
              v40 = Path;
              if ( Path < 0 )
                goto LABEL_56;
              v41 = **(_QWORD **)(*v150 + 8) + 768LL;
              v42 = KfRaiseIrql(2u);
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              v44 = LockArray_high & *(_DWORD *)(v41 + 8);
              memset(&v178, 0, sizeof(v178));
              v45 = (v44 + 1) << 6;
              _InterlockedIncrement((volatile signed __int32 *)(v45 + v41));
              if ( !KeTestSpinLock((PKSPIN_LOCK)v41) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v45 + v41));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v41, &v178);
                _InterlockedIncrement((volatile signed __int32 *)(v45 + v41));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v178);
              }
              v46 = v150[20];
              if ( v46 )
                _InterlockedIncrement((volatile signed __int32 *)(v46 + 32));
              _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v41 + 8)) + 1LL) << 6)
                                                              + v41));
              KeLowerIrql(v42);
              *(_QWORD *)v153 = v46;
              if ( v46 )
              {
                v11 = *v150;
                v47 = *(_QWORD *)(*v150 + 32);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v47
                                                  + (unsigned int)(*(_DWORD *)(v47 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v47 + 20)))),
                        2uLL) & 1) != 0 )
                  _InterlockedExchangeAdd64((volatile signed __int64 *)(v47 + 24), 2uLL);
                v48 = *(_QWORD *)v153;
                goto LABEL_49;
              }
              v24 = Context;
              v28 = a6;
LABEL_75:
              v60 = KfRaiseIrql(2u);
              v61 = v151;
              NewIrql = v60;
              v62 = 0;
              v152 = 0LL;
              v156 = 0LL;
              while ( 1 )
              {
                v146 = 0;
                Size = &v152;
                LOBYTE(DeleteCount) = v62 ^ 1;
                NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(v24, InterfaceByLuid, v28, v25, v61, DeleteCount);
                v64 = v152;
                v40 = NextHopAtDpcHelper;
                if ( NextHopAtDpcHelper < 0 )
                  break;
                v58 = *(_DWORD *)v152 == 1634496585;
                v65 = InterfaceByLuid;
                v154 = InterfaceByLuid;
                BestSourceAddressOnInterface = v61;
                v143 = 0;
                v11 = 0LL;
                v176 = v61;
                v174 = v152;
                if ( v58 && *(_DWORD *)(v152 + 24) == 4 )
                {
                  v65 = *(unsigned int **)(v152 + 8);
                  v154 = v65;
                }
                v67 = *(__int64 **)(v152 + 8);
                v158 = (__int64)v67;
                if ( v61 )
                {
                  CarAcquireCacheAwareReference(*(_QWORD *)(v61 + 32), 1);
                }
                else
                {
                  if ( !v65 )
                  {
                    v68 = *v67;
                    v170 = v68;
                    *(_QWORD *)v157 = 0LL;
                    v165 = 0;
                    v69 = *(_QWORD *)(v68 + 40);
                    v164 = 0;
                    v70 = *(unsigned __int16 *)(*(_QWORD *)(v69 + 16) + 6LL);
                    v71 = *(__int64 (__fastcall **)(IN6_ADDR *))(v69 + 152);
                    v162 = v70;
                    v149 = v71(v28);
                    v72 = v28;
                    v73 = 0LL;
                    v186 = (IN6_ADDR)0LL;
                    if ( v70 != 16 )
                    {
                      v72 = &v186;
                      v124 = *(_DWORD *)a6->u.Byte;
                      v186 = in6addr_v4mappedprefix;
                      v172 = v124;
                      *(_DWORD *)&v186.u.Word[6] = v124;
                    }
                    v74 = KfRaiseIrql(2u);
                    memset(&v181, 0, sizeof(v181));
                    _InterlockedIncrement(&dword_1C0206DE8);
                    if ( !KeTestSpinLock(&PrefixPolicyTable) )
                    {
                      _InterlockedDecrement(&dword_1C0206DE8);
                      KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v181);
                      _InterlockedIncrement(&dword_1C0206DE8);
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v181);
                    }
                    if ( !dword_1C0206DF0 )
                      goto LABEL_233;
                    v75 = (char *)qword_1C0206DF8;
                    v76 = (unsigned int)dword_1C0206DF0;
                    do
                    {
                      v77 = *((_DWORD *)v75 + 4);
                      v78 = v75;
                      v79 = v72;
                      while ( v77 > 8 )
                      {
                        v80 = v79->u.Byte[0];
                        v79 = (IN6_ADDR *)((char *)v79 + 1);
                        v81 = *v78++;
                        if ( v80 != v81 )
                          goto LABEL_91;
                        v77 -= 8;
                      }
                      if ( (!v77 || v79->u.Byte[0] >> (8 - v77) == (unsigned __int8)*v78 >> (8 - v77))
                        && (!v73 || *((_DWORD *)v73 + 4) < *((_DWORD *)v75 + 4)) )
                      {
                        v73 = v75;
                      }
LABEL_91:
                      v75 += 28;
                      --v76;
                    }
                    while ( v76 );
                    if ( !v73 )
LABEL_233:
                      v73 = (char *)&NullPrefixPolicy;
                    v82 = *(_QWORD *)(v73 + 20);
                    _InterlockedDecrement(&dword_1C0206DE8);
                    *(_QWORD *)v175 = v82;
                    KeLowerIrql(v74);
                    memset(&v182, 0, sizeof(v182));
                    _InterlockedIncrement((volatile signed __int32 *)(v68 + 152));
                    if ( !KeTestSpinLock((PKSPIN_LOCK)(v68 + 144)) )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)(v68 + 152));
                      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v68 + 144), &v182);
                      _InterlockedIncrement((volatile signed __int32 *)(v68 + 152));
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v182);
                    }
                    v83 = *(_QWORD **)(v68 + 160);
                    v169 = v83;
                    if ( v83 == (_QWORD *)(v68 + 160) )
                      goto LABEL_145;
LABEL_96:
                    v84 = (__int64)(v83 - 21);
                    v85 = *(_QWORD *)(**(_QWORD **)(v64 + 8) + 40LL);
                    if ( *(_QWORD *)(*(v83 - 21) + 40LL) != v85 )
                      goto LABEL_143;
                    v86 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v85 + 152))(a6);
                    v87 = *(_QWORD *)(v64 + 8);
                    if ( v86 <= 1 )
                      v88 = *(_DWORD *)(v87 + 8);
                    else
                      v88 = v86 < 14 ? *(_DWORD *)(v87 + 4LL * (v86 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v87;
                    if ( v86 <= 1 )
                      v89 = *(_DWORD *)(v84 + 8);
                    else
                      v89 = v86 < 14 ? *(_DWORD *)(v84 + 4LL * (v86 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v84;
                    if ( v89 != v88 || v84 != v87 && (*(_BYTE *)(v84 + 400) & 0x30) == 0 )
                      goto LABEL_143;
                    memset(&v183, 0, sizeof(v183));
                    _InterlockedIncrement((volatile signed __int32 *)(v84 + 392));
                    if ( !KeTestSpinLock((PKSPIN_LOCK)(v84 + 384)) )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)(v84 + 392));
                      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v84 + 384), &v183);
                      _InterlockedIncrement((volatile signed __int32 *)(v84 + 392));
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v183);
                    }
                    v90 = *(_QWORD *)(*(_QWORD *)v84 + 40LL);
                    v91 = *(unsigned __int16 *)(*(_QWORD *)(v90 + 16) + 6LL);
                    v163 = v91;
                    memset(RestartKey, 0, sizeof(RestartKey));
                    v92 = *(__int64 (__fastcall **)(IN6_ADDR *))(v90 + 152);
                    *(_QWORD *)v167 = 0LL;
                    v160 = 0;
                    v161 = 0;
                    v159 = v92(a6);
                    v93 = 0LL;
                    v94 = a6;
                    v185 = (IN6_ADDR)0LL;
                    if ( v91 != 16 )
                    {
                      v94 = &v185;
                      v166 = *(_DWORD *)a6->u.Byte;
                      v185 = in6addr_v4mappedprefix;
                      *(_DWORD *)&v185.u.Word[6] = v166;
                    }
                    v95 = KfRaiseIrql(2u);
                    memset(&v184, 0, sizeof(v184));
                    _InterlockedIncrement(&dword_1C0206DE8);
                    if ( !KeTestSpinLock(&PrefixPolicyTable) )
                    {
                      _InterlockedDecrement(&dword_1C0206DE8);
                      KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v184);
                      _InterlockedIncrement(&dword_1C0206DE8);
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v184);
                    }
                    if ( !dword_1C0206DF0 )
                      goto LABEL_238;
                    v96 = (char *)qword_1C0206DF8;
                    v97 = (unsigned int)dword_1C0206DF0;
                    do
                    {
                      v98 = *((_DWORD *)v96 + 4);
                      v99 = v96;
                      v100 = v94;
                      while ( v98 > 8 )
                      {
                        v101 = v100->u.Byte[0];
                        v100 = (IN6_ADDR *)((char *)v100 + 1);
                        v102 = *v99++;
                        if ( v101 != v102 )
                          goto LABEL_124;
                        v98 -= 8;
                      }
                      if ( (!v98 || v100->u.Byte[0] >> (8 - v98) == (unsigned __int8)*v99 >> (8 - v98))
                        && (!v93 || *((_DWORD *)v93 + 4) < *((_DWORD *)v96 + 4)) )
                      {
                        v93 = v96;
                      }
LABEL_124:
                      v96 += 28;
                      --v97;
                    }
                    while ( v97 );
                    if ( !v93 )
LABEL_238:
                      v93 = (char *)&NullPrefixPolicy;
                    v103 = *(_QWORD *)(v93 + 20);
                    _InterlockedDecrement(&dword_1C0206DE8);
                    *(_QWORD *)v173 = v103;
                    KeLowerIrql(v95);
                    memset(RestartKey, 0, sizeof(RestartKey));
                    v104 = (int *)v152;
                    v105 = (PRTL_AVL_TABLE *)(v84 + 600);
                    v106 = v173[1];
                    while ( 1 )
                    {
                      if ( *(_QWORD *)(v84 + 608) )
                      {
                        v107 = *(PRTL_AVL_TABLE **)&RestartKey[2];
                        if ( !*(_QWORD *)&RestartKey[2] )
                          v107 = (PRTL_AVL_TABLE *)*v105;
                        if ( v107 == v105 )
                          *(_QWORD *)&RestartKey[2] = 0LL;
                        else
                          *(_QWORD *)&RestartKey[2] = *v107;
                        v108 = 0LL;
                        if ( v107 != v105 )
                          v108 = v107;
                      }
                      else
                      {
                        AllocateRoutine_low = LODWORD((*v105)->AllocateRoutine);
                        FreeRoutine = (unsigned int)(*v105)->FreeRoutine;
                        v136 = (char *)RtlEnumerateGenericTableLikeADirectory(
                                         *v105,
                                         0LL,
                                         0LL,
                                         1u,
                                         (PVOID *)&RestartKey[2],
                                         RestartKey,
                                         (char *)&RestartKey[4] - AllocateRoutine_low);
                        v137 = v136;
                        if ( !v136 )
                        {
                          v109 = a6;
LABEL_136:
                          v64 = v174;
                          if ( *(_QWORD *)v167 )
                          {
                            v110 = *(_QWORD *)(*(_QWORD *)v167 + 32LL);
                            if ( (_InterlockedExchangeAdd64(
                                    (volatile signed __int64 *)(*(_QWORD *)v110
                                                              + (unsigned int)(*(_DWORD *)(v110 + 16)
                                                                             * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                              % *(_DWORD *)(v110 + 20)))),
                                    2uLL) & 1) != 0 )
                              _InterlockedExchangeAdd64((volatile signed __int64 *)(v110 + 24), 2uLL);
                          }
                          _InterlockedDecrement((volatile signed __int32 *)(v84 + 392));
                          v111 = *(_QWORD *)v167;
                          if ( !*(_QWORD *)v167 )
                            goto LABEL_143;
                          v112 = *(_QWORD *)v157;
                          LODWORD(Size) = v162;
                          updated = IppUpdateBestSourceAddress(
                                      *(__int64 *)v167,
                                      (__int64 *)v157,
                                      (unsigned int *)&v165,
                                      &v164,
                                      v109,
                                      v149,
                                      v175[1],
                                      (size_t)Size,
                                      v158,
                                      (int *)v152);
                          if ( *(_QWORD *)v157 == v111 )
                          {
                            if ( !v112 )
                              goto LABEL_142;
                            v138 = v112;
                          }
                          else
                          {
                            v138 = v111;
                          }
                          IppDereferenceLocalAddress(v138);
LABEL_142:
                          if ( updated != 1 )
                          {
LABEL_143:
                            v68 = v170;
                            v83 = (_QWORD *)*v169;
                            v169 = v83;
                            if ( v83 == (_QWORD *)(v170 + 160) )
                              goto LABEL_144;
                            goto LABEL_96;
                          }
                          v68 = v170;
LABEL_144:
                          v25 = v147;
LABEL_145:
                          _InterlockedDecrement((volatile signed __int32 *)(v68 + 152));
                          v11 = *(_QWORD *)v157;
                          v64 = v152;
                          v67 = (__int64 *)v158;
                          v28 = a6;
                          v61 = v151;
                          BestSourceAddressOnInterface = v176;
LABEL_146:
                          v114 = v154;
                          goto LABEL_147;
                        }
                        memmove(&RestartKey[4], &v136[AllocateRoutine_low], FreeRoutine);
                        v91 = v163;
                        v108 = (PRTL_AVL_TABLE *)(v137 - 32);
                      }
                      v109 = a6;
                      if ( v108 )
                      {
                        LODWORD(Size) = v91;
                        if ( (unsigned int)IppUpdateBestSourceAddress(
                                             (__int64)(v108 - 9),
                                             (__int64 *)v167,
                                             (unsigned int *)&v161,
                                             &v160,
                                             a6,
                                             v159,
                                             v106,
                                             (size_t)Size,
                                             v84,
                                             v104) != 1 )
                          continue;
                      }
                      goto LABEL_136;
                    }
                  }
                  BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface((__int64)v65, v28, v152);
                  if ( !BestSourceAddressOnInterface )
                    goto LABEL_146;
                }
                BestSourceAddressOnHost = IppFindBestSourceAddressOnHost(v67, v28, v64);
                if ( BestSourceAddressOnHost == BestSourceAddressOnInterface )
                {
                  if ( v154 != (unsigned int *)v67 )
                    LOBYTE(v146) = 2;
                }
                else
                {
                  LOBYTE(v146) = 1;
                }
                if ( BestSourceAddressOnHost )
                  IppDereferenceLocalAddress(BestSourceAddressOnHost);
                v11 = BestSourceAddressOnInterface;
                IppGetInterfaceScopeZoneInline(
                  (unsigned int *)v67,
                  *(_DWORD *)(*(_QWORD *)(BestSourceAddressOnInterface + 16) + 8LL) >> 28);
                v132 = IppGetInterfaceScopeZoneInline(v154, v131);
                if ( v133 != v132 )
                {
                  IppDereferenceLocalAddress(BestSourceAddressOnInterface);
                  v11 = 0LL;
                  v143 = 1;
                  goto LABEL_146;
                }
LABEL_147:
                if ( (byte_1C020ACB5 & 2) != 0 )
                {
                  if ( v11 )
                    v139 = **(_QWORD **)(v11 + 16);
                  else
                    LODWORD(v139) = 0;
                  if ( BestSourceAddressOnInterface )
                    v140 = **(_QWORD **)(BestSourceAddressOnInterface + 16);
                  else
                    LODWORD(v140) = 0;
                  IppLogSrcAddrLookupEvent(*v67, (_DWORD)v28, v140, v139, (__int64)v114, (__int64)v67, v146);
                }
                if ( !v143 )
                {
                  if ( v11 )
                  {
                    v48 = v156;
                    v12 = v64;
                    *(_QWORD *)v153 = v156;
                    v40 = 0;
                    goto LABEL_151;
                  }
                  v40 = -1073741251;
                  break;
                }
                if ( *(_DWORD *)v64 == 1634496585 )
                {
                  IppDereferenceLocalAddress(v64);
                }
                else if ( *(_DWORD *)v64 == 1701736521 )
                {
                  IppDereferenceNeighbor(v64);
                }
                if ( v156 )
                {
                  IppDereferenceRoute(v156);
                  v156 = 0LL;
                }
                v24 = Context;
                v62 = v143;
              }
              v48 = 0LL;
              *(_QWORD *)v153 = 0LL;
              v11 = 0LL;
              v12 = 0LL;
              if ( v156 )
                IppDereferenceRoute(v156);
              if ( v64 )
              {
                if ( *(_DWORD *)v64 == 1634496585 )
                {
                  IppDereferenceLocalAddress(v64);
                }
                else if ( *(_DWORD *)v64 == 1701736521 )
                {
                  IppDereferenceNeighbor(v64);
                }
              }
LABEL_151:
              KeLowerIrql(NewIrql);
              if ( (v40 & 0x80000000) != 0 )
                goto LABEL_55;
LABEL_49:
              v49 = (char *)v168;
              if ( !v168 )
              {
LABEL_55:
                v24 = Context;
LABEL_56:
                v33 = (volatile signed __int32 *)InterfaceByLuid;
                goto LABEL_57;
              }
              v50 = v171[0];
              if ( *(char **)v171 != &Ipv4Global )
              {
                memset(v168, 0, 0x98uLL);
                if ( v48 )
                  v40 = IppFillUnicastRouteData(
                          v50,
                          v48,
                          0,
                          (int)v49,
                          v49 + 72,
                          (__int64)(v49 + 100),
                          (__int64)(v49 + 120));
                v51 = 0;
                v52 = *(unsigned int **)(v11 + 8);
                v53 = **(const IN6_ADDR ***)(v11 + 16);
                v54 = *(_QWORD *)(*(_QWORD *)v52 + 40LL);
                v55 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v54 + 152))(v53);
                if ( v55 == 14 )
                  goto LABEL_54;
                if ( *(_WORD *)(v54 + 28) == 23 )
                {
                  v123 = IN6_IS_ADDR_LOOPBACK(v53);
                }
                else
                {
                  if ( v53->u.Byte[0] == 127 )
                  {
LABEL_54:
                    v56 = (char *)v168;
                    *((_DWORD *)v168 + 32) = v51;
                    *(_OWORD *)(v56 + 132) = *(_OWORD *)**(_QWORD **)(v11 + 16);
                    goto LABEL_55;
                  }
                  v123 = 0;
                }
                if ( !v123 )
                  v51 = IppGetInterfaceScopeZoneInline(v52, v55) & 0xFFFFFFF;
                goto LABEL_54;
              }
              memset(v168, 0, 0x68uLL);
              if ( v48 )
                v40 = IppFillUnicastRouteData(v50, v48, 0, (int)v49, v49 + 48, (__int64)(v49 + 76), (__int64)(v49 + 84));
              v116 = 0;
              v117 = *(unsigned int **)(v11 + 8);
              v118 = **(const IN6_ADDR ***)(v11 + 16);
              v119 = *(_QWORD *)(*(_QWORD *)v117 + 40LL);
              v120 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v119 + 152))(v118);
              if ( v120 == 14 )
              {
LABEL_168:
                v121 = v168;
                *((_DWORD *)v168 + 23) = v116;
                v121[24] = ***(_DWORD ***)(v11 + 16);
                goto LABEL_55;
              }
              if ( *(_WORD *)(v119 + 28) == 23 )
              {
                v127 = IN6_IS_ADDR_LOOPBACK(v118);
              }
              else
              {
                if ( v118->u.Byte[0] == 127 )
                  goto LABEL_168;
                v127 = 0;
              }
              if ( !v127 )
                v116 = IppGetInterfaceScopeZoneInline(v117, v120) & 0xFFFFFFF;
              goto LABEL_168;
            }
            v126 = IppGetInterfaceScopeZoneInline(v35, v25 >> 28);
            if ( (v25 & 0xFFFFFFF) == 0 )
            {
              v36 = v25 ^ (v25 ^ v126) & 0xFFFFFFF;
              goto LABEL_184;
            }
            if ( (v25 & 0xFFFFFFF) == v126 )
            {
LABEL_184:
              v37 = v151;
              goto LABEL_36;
            }
          }
LABEL_218:
          v40 = -1073741305;
          goto LABEL_55;
        }
        if ( (unsigned __int8)IppCanonicalizeScopeId(Context, a3, &v155, v32) )
        {
          AddressInScope = IppFindAddressInScope(Context, v155, a3);
          v151 = AddressInScope;
          if ( !AddressInScope )
          {
LABEL_202:
            v40 = -1073741275;
LABEL_204:
            v33 = 0LL;
            goto LABEL_57;
          }
          if ( *(_DWORD *)(AddressInScope + 24) == 1 )
          {
            v33 = *(volatile signed __int32 **)(AddressInScope + 8);
            InterfaceByLuid = (unsigned int *)v33;
            _InterlockedIncrement(v33 + 36);
            if ( !v33 )
              goto LABEL_32;
            goto LABEL_179;
          }
        }
LABEL_203:
        v40 = -1073741811;
        goto LABEL_204;
      }
      v122 = 0;
    }
    if ( !v122 )
      goto LABEL_29;
    goto LABEL_172;
  }
  return 3221226021LL;
}
