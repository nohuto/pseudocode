/*
 * XREFs of IppGetAllBestRouteParameters @ 0x1C0072A04
 * Callers:
 *     Ipv4GetAllBestRouteParameters @ 0x1C003FCC0 (Ipv4GetAllBestRouteParameters.c)
 *     Ipv6GetAllBestRouteParameters @ 0x1C00747D0 (Ipv6GetAllBestRouteParameters.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0006CE8 (IN6_IS_ADDR_LOOPBACK.c)
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C003FD48 (IppGetInterfaceScopeZoneInline.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppFindOrCreatePath @ 0x1C0070720 (IppFindOrCreatePath.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C0071F94 (IppFindBestSourceAddressOnHost.c)
 *     IppUpdateBestSourceAddress @ 0x1C00725E0 (IppUpdateBestSourceAddress.c)
 *     IppFillUnicastRouteData @ 0x1C0074220 (IppFillUnicastRouteData.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0075F74 (IppFindNextHopAtDpcHelper.c)
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppCanonicalizeScopeId @ 0x1C008F4BC (IppCanonicalizeScopeId.c)
 *     IppFindInterfaceByLuid @ 0x1C00904B0 (IppFindInterfaceByLuid.c)
 *     IppDereferenceRoute @ 0x1C0091A30 (IppDereferenceRoute.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0091A60 (IppFindBestSourceAddressOnInterface.c)
 *     IppCleanupNeighbor @ 0x1C0092CE4 (IppCleanupNeighbor.c)
 *     IppFindAddressInScope @ 0x1C00BFA4C (IppFindAddressInScope.c)
 *     IppFreeRoute @ 0x1C00D2114 (IppFreeRoute.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C017B728 (IppCleanupPathForReuse.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C017DDCC (IppLogSrcAddrLookupEvent.c)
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
  int v18; // esi
  KIRQL v19; // r12
  _QWORD **v20; // rcx
  _QWORD *j; // rax
  _QWORD *v22; // rbx
  PVOID v23; // r12
  unsigned int v24; // edi
  __int64 v25; // rsi
  unsigned int (__fastcall *v26)(IN6_ADDR *); // rax
  IN6_ADDR *v27; // rbx
  unsigned int v28; // eax
  int v29; // r8d
  int v30; // eax
  __int64 v31; // r9
  volatile signed __int32 *v32; // r13
  volatile signed __int32 *v33; // r12
  unsigned int *v34; // rsi
  unsigned int v35; // ebx
  __int64 v36; // rax
  __int64 v37; // r9
  int Path; // eax
  unsigned int v39; // esi
  __int64 v40; // rbx
  KIRQL v41; // r13
  unsigned int LockArray_high; // r12d
  __int64 v43; // r15
  __int64 v44; // r15
  __int64 v45; // r15
  __int64 v46; // r8
  __int64 v47; // rbx
  char *v48; // rdi
  int v49; // r13d
  int v50; // ebx
  unsigned int *v51; // r12
  const IN6_ADDR *v52; // rdi
  __int64 v53; // r13
  int v54; // r8d
  char *v55; // rdx
  __int64 v56; // rdx
  bool v57; // zf
  KIRQL v59; // al
  __int64 v60; // r14
  char v61; // al
  int NextHopAtDpcHelper; // eax
  __int64 v63; // r12
  unsigned int *v64; // rax
  __int64 BestSourceAddressOnInterface; // rsi
  __int64 *v66; // r13
  __int64 v67; // r13
  __int64 v68; // rcx
  int v69; // esi
  __int64 (__fastcall *v70)(IN6_ADDR *); // rax
  IN6_ADDR *v71; // r14
  char *v72; // rbx
  KIRQL v73; // r15
  char *v74; // r9
  __int64 v75; // r11
  unsigned int v76; // edx
  char *v77; // r10
  IN6_ADDR *v78; // r8
  UCHAR v79; // cl
  char v80; // al
  __int64 v81; // rax
  _QWORD *v82; // rax
  __int64 v83; // r13
  __int64 v84; // rdx
  int v85; // eax
  __int64 v86; // r9
  int v87; // r8d
  int v88; // eax
  __int64 v89; // rbx
  int v90; // r15d
  __int64 (__fastcall *v91)(IN6_ADDR *); // rax
  char *v92; // rbx
  IN6_ADDR *v93; // rdi
  KIRQL v94; // r14
  char *v95; // r9
  __int64 v96; // rsi
  unsigned int v97; // edx
  char *v98; // r10
  IN6_ADDR *v99; // r8
  UCHAR v100; // cl
  char v101; // al
  __int64 v102; // rax
  int *v103; // r12
  PRTL_AVL_TABLE *v104; // rbx
  int v105; // edi
  PRTL_AVL_TABLE *v106; // rcx
  PRTL_AVL_TABLE *v107; // rax
  IN6_ADDR *v108; // r14
  __int64 v109; // r8
  __int64 v110; // rbx
  __int64 v111; // rsi
  int updated; // r14d
  unsigned int *v113; // rcx
  int v114; // ecx
  int v115; // ebx
  unsigned int *v116; // r12
  const IN6_ADDR *v117; // rdi
  __int64 v118; // r13
  int v119; // r8d
  _DWORD *v120; // rdx
  BOOLEAN v121; // al
  BOOLEAN v122; // al
  int v123; // ecx
  int InterfaceScopeZoneInline; // eax
  int v125; // eax
  BOOLEAN v126; // al
  __int64 v127; // rcx
  __int64 AddressInScope; // rax
  __int64 BestSourceAddressOnHost; // rax
  int v130; // edx
  int v131; // eax
  int v132; // r8d
  __int64 AllocateRoutine_low; // r14
  unsigned int FreeRoutine; // r15d
  char *v135; // rax
  char *v136; // rsi
  __int64 v137; // rcx
  __int64 v138; // r9
  __int64 v139; // r8
  int DeleteCount; // [rsp+28h] [rbp-D8h]
  __int64 *Size; // [rsp+38h] [rbp-C8h]
  char v142; // [rsp+50h] [rbp-B0h]
  unsigned int *InterfaceByLuid; // [rsp+58h] [rbp-A8h]
  KIRQL NewIrql; // [rsp+60h] [rbp-A0h]
  int v145; // [rsp+64h] [rbp-9Ch]
  unsigned int v146; // [rsp+68h] [rbp-98h]
  _QWORD *Context; // [rsp+78h] [rbp-88h]
  int v148; // [rsp+80h] [rbp-80h]
  __int64 *v149; // [rsp+88h] [rbp-78h] BYREF
  __int64 v150; // [rsp+90h] [rbp-70h]
  __int64 v151; // [rsp+98h] [rbp-68h] BYREF
  int v152[2]; // [rsp+A0h] [rbp-60h]
  unsigned int *v153; // [rsp+A8h] [rbp-58h]
  unsigned int v154; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v155; // [rsp+B8h] [rbp-48h]
  int v156[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v157; // [rsp+C8h] [rbp-38h]
  int v158; // [rsp+D0h] [rbp-30h]
  int v159; // [rsp+D4h] [rbp-2Ch] BYREF
  int v160; // [rsp+D8h] [rbp-28h] BYREF
  int v161; // [rsp+DCh] [rbp-24h]
  int v162; // [rsp+E0h] [rbp-20h]
  int v163; // [rsp+E4h] [rbp-1Ch] BYREF
  int v164; // [rsp+E8h] [rbp-18h] BYREF
  int v165; // [rsp+ECh] [rbp-14h]
  int v166[2]; // [rsp+F0h] [rbp-10h] BYREF
  void *v167; // [rsp+F8h] [rbp-8h]
  _QWORD *v168; // [rsp+100h] [rbp+0h]
  __int64 v169; // [rsp+108h] [rbp+8h]
  int v170[2]; // [rsp+110h] [rbp+10h]
  int v171; // [rsp+118h] [rbp+18h]
  int v172[2]; // [rsp+120h] [rbp+20h]
  __int64 v173; // [rsp+128h] [rbp+28h]
  int v174[2]; // [rsp+130h] [rbp+30h]
  __int64 v175; // [rsp+138h] [rbp+38h]
  __int64 v176; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v177; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+160h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v179; // [rsp+178h] [rbp+78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v180; // [rsp+190h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v181; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v182; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v183; // [rsp+1D8h] [rbp+D8h] BYREF
  IN6_ADDR v184; // [rsp+1F0h] [rbp+F0h] BYREF
  IN6_ADDR v185; // [rsp+200h] [rbp+100h] BYREF
  __int64 v186; // [rsp+210h] [rbp+110h] BYREF
  __int128 v187; // [rsp+218h] [rbp+118h]
  ULONG RestartKey[8]; // [rsp+228h] [rbp+128h] BYREF

  ThreadObjectCompartmentId = a2;
  v157 = a5;
  *(_QWORD *)v170 = a1;
  v11 = 0LL;
  v154 = a4;
  v12 = 0LL;
  v167 = a8;
  v150 = 0LL;
  InterfaceByLuid = 0LL;
  v149 = 0LL;
  *(_QWORD *)v152 = 0LL;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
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
    v186 = 0LL;
    v187 = 0uLL;
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v186, (char *)&v186 + 4);
    v18 = HIDWORD(v186);
    if ( !HIDWORD(v186) )
      v18 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v19 = KfRaiseIrql(2u);
    memset(&v179, 0, sizeof(v179));
    _InterlockedIncrement((volatile signed __int32 *)(v17 + 17744));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v17 + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v17 + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v17 + 17736), &v179);
      _InterlockedIncrement((volatile signed __int32 *)(v17 + 17744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v179);
    }
    v20 = (_QWORD **)(*(_QWORD *)(v17 + 17728) + 16LL * (v18 & (unsigned int)(*(_DWORD *)(v17 + 17724) - 1)));
    for ( j = *v20; j != v20; j = (_QWORD *)*j )
    {
      v22 = j - 6;
      if ( *((_DWORD *)j - 12) == v18 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v22 + 8);
        goto LABEL_18;
      }
    }
    v22 = 0LL;
LABEL_18:
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 17744));
    KeLowerIrql(v19);
    if ( v22 )
    {
      v187 = *(_OWORD *)((char *)v22 + 4);
      if ( *((int *)v22 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v22 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v22[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v22);
    }
    v23 = Context;
    if ( HIDWORD(v186) != *(_DWORD *)Context )
    {
      v127 = v187 - *(_QWORD *)((char *)Context + 4);
      if ( (_QWORD)v187 == *(_QWORD *)((char *)Context + 4) )
        v127 = *((_QWORD *)&v187 + 1) - *(_QWORD *)((char *)Context + 12);
      if ( v127 && v186 != 0x1FFFFFFFFLL )
        goto LABEL_202;
    }
    v24 = a7;
    v25 = Context[5];
    v146 = a7;
    v26 = *(unsigned int (__fastcall **)(IN6_ADDR *))(v25 + 152);
    if ( a7 >= 0x10000000 )
    {
      if ( a7 >> 28 != v26(a6) )
        goto LABEL_203;
      v27 = a6;
      v29 = 0xFFFFFFF;
    }
    else
    {
      v27 = a6;
      v28 = v26(a6);
      v29 = 0xFFFFFFF;
      v24 = a7 & 0xFFFFFFF | (v28 << 28);
      v146 = v24;
    }
    if ( (v24 & 0xF0000000) == 0xE0000000 )
    {
      if ( (v24 & 0xFFFFFFF) != 0 )
        goto LABEL_203;
      v30 = *(_DWORD *)Context;
      goto LABEL_28;
    }
    if ( *(_WORD *)(v25 + 28) == 23 )
    {
      v121 = IN6_IS_ADDR_LOOPBACK(v27);
    }
    else
    {
      if ( v27->u.Byte[0] == 127 )
      {
LABEL_172:
        if ( (v24 & v29) != 0 )
          goto LABEL_203;
        v30 = *((_DWORD *)Context + 7);
LABEL_28:
        v24 ^= v29 & (v24 ^ v30);
        v146 = v24;
LABEL_29:
        if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v170 + 160LL))(a3) )
        {
          if ( !v157 )
          {
            v32 = 0LL;
            goto LABEL_32;
          }
          InterfaceByLuid = (unsigned int *)IppFindInterfaceByLuid(*(_QWORD *)v170, v157);
          v32 = (volatile signed __int32 *)InterfaceByLuid;
          if ( !InterfaceByLuid )
          {
            v39 = -1073741275;
LABEL_57:
            if ( *((int *)v23 + 8) <= 0 )
              goto LABEL_274;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v23 + 8, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem(*((PIO_WORKITEM *)v23 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v23);
            if ( v150 )
              IppDereferenceLocalAddress(v150);
            if ( v32 )
              IppDereferenceInterface((PVOID)v32);
            if ( v149 )
            {
              v56 = (__int64)v149;
              v57 = *((_DWORD *)v149 + 20) == 0;
              *((_DWORD *)v149 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
              if ( v57 )
                goto LABEL_274;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v56 + 80), 0xFFFFFFFF) == 1 )
              {
                IppCleanupPathForReuse(v149);
                FsbFree(v149);
              }
            }
            if ( *(_QWORD *)v152 )
            {
              v176 = *(_QWORD *)v152;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)v152 + 32LL), 0xFFFFFFFF) == 1 )
                IppFreeRoute(&v176);
            }
            if ( v11 )
              IppDereferenceLocalAddress(v11);
            if ( !v12 )
              return v39;
            if ( *(_DWORD *)v12 == 1634496585 )
            {
              IppDereferenceLocalAddress(v12);
            }
            else if ( *(_DWORD *)v12 == 1701736521 )
            {
              v114 = *(_DWORD *)(v12 + 4);
              if ( v114 == 2 )
              {
                v114 = 2;
                if ( (*(_BYTE *)(v12 + 69) & 9) == 8 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v12 + 8) + 308LL));
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 336LL) + 56LL));
                  v114 = *(_DWORD *)(v12 + 4);
                }
              }
              if ( v114 > 0 )
              {
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 4), 0xFFFFFFFF) == 1 )
                  IppCleanupNeighbor(v12);
                return v39;
              }
LABEL_274:
              KeBugCheck(0x1Cu);
            }
            return v39;
          }
LABEL_179:
          InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline((unsigned int *)v32, v24 >> 28);
          if ( (v24 & 0xFFFFFFF) != 0 )
          {
            if ( (v24 & 0xFFFFFFF) != InterfaceScopeZoneInline )
            {
              v39 = -1073741811;
              goto LABEL_57;
            }
          }
          else
          {
            v24 ^= (v24 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
            v146 = v24;
          }
LABEL_32:
          if ( !(*(unsigned int (__fastcall **)(IN6_ADDR *))(Context[5] + 160LL))(v27) )
            goto LABEL_75;
          v33 = v32;
          v34 = (unsigned int *)v32;
          v35 = v24;
          if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(Context[5] + 160LL))(a6) )
          {
            v36 = v150;
            if ( v150 )
            {
              if ( *(_DWORD *)(v150 + 24) != 1 )
                goto LABEL_218;
              if ( InterfaceByLuid )
              {
                if ( InterfaceByLuid != *(unsigned int **)(v150 + 8) )
                  goto LABEL_218;
              }
              else
              {
                v34 = *(unsigned int **)(v150 + 8);
              }
            }
            if ( !v34 )
            {
LABEL_36:
              if ( v36 )
                v33 = *(volatile signed __int32 **)(v36 + 8);
              v37 = (__int64)v33;
              v23 = Context;
              Path = IppFindOrCreatePath((__int64)Context, a6, v35, v37, v36, (__int64 *)&v149);
              if ( Path == -1073741275 )
                Path = -1073741252;
              v39 = Path;
              if ( Path < 0 )
                goto LABEL_56;
              v40 = **(_QWORD **)(*v149 + 8) + 768LL;
              v41 = KfRaiseIrql(2u);
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              v43 = LockArray_high & *(_DWORD *)(v40 + 8);
              memset(&v177, 0, sizeof(v177));
              v44 = (v43 + 1) << 6;
              _InterlockedIncrement((volatile signed __int32 *)(v44 + v40));
              if ( !KeTestSpinLock((PKSPIN_LOCK)v40) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v44 + v40));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v40, &v177);
                _InterlockedIncrement((volatile signed __int32 *)(v44 + v40));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v177);
              }
              v45 = v149[20];
              if ( v45 )
                _InterlockedIncrement((volatile signed __int32 *)(v45 + 32));
              _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v40 + 8)) + 1LL) << 6)
                                                              + v40));
              KeLowerIrql(v41);
              *(_QWORD *)v152 = v45;
              if ( v45 )
              {
                v11 = *v149;
                v46 = *(_QWORD *)(*v149 + 32);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v46
                                                  + (unsigned int)(*(_DWORD *)(v46 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v46 + 20)))),
                        2uLL) & 1) != 0 )
                  _InterlockedExchangeAdd64((volatile signed __int64 *)(v46 + 24), 2uLL);
                v47 = *(_QWORD *)v152;
                goto LABEL_49;
              }
              v23 = Context;
              v27 = a6;
LABEL_75:
              v59 = KfRaiseIrql(2u);
              v60 = v150;
              NewIrql = v59;
              v61 = 0;
              v151 = 0LL;
              v155 = 0LL;
              while ( 1 )
              {
                v145 = 0;
                Size = &v151;
                LOBYTE(DeleteCount) = v61 ^ 1;
                NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(v23, InterfaceByLuid, v27, v24, v60, DeleteCount);
                v63 = v151;
                v39 = NextHopAtDpcHelper;
                if ( NextHopAtDpcHelper < 0 )
                  break;
                v57 = *(_DWORD *)v151 == 1634496585;
                v64 = InterfaceByLuid;
                v153 = InterfaceByLuid;
                BestSourceAddressOnInterface = v60;
                v142 = 0;
                v11 = 0LL;
                v175 = v60;
                v173 = v151;
                if ( v57 && *(_DWORD *)(v151 + 24) == 4 )
                {
                  v64 = *(unsigned int **)(v151 + 8);
                  v153 = v64;
                }
                v66 = *(__int64 **)(v151 + 8);
                v157 = (__int64)v66;
                if ( v60 )
                {
                  CarAcquireCacheAwareReference(*(_QWORD *)(v60 + 32), 1);
                }
                else
                {
                  if ( !v64 )
                  {
                    v67 = *v66;
                    v169 = v67;
                    *(_QWORD *)v156 = 0LL;
                    v164 = 0;
                    v68 = *(_QWORD *)(v67 + 40);
                    v163 = 0;
                    v69 = *(unsigned __int16 *)(*(_QWORD *)(v68 + 16) + 6LL);
                    v70 = *(__int64 (__fastcall **)(IN6_ADDR *))(v68 + 152);
                    v161 = v69;
                    v148 = v70(v27);
                    v71 = v27;
                    v72 = 0LL;
                    v185 = (IN6_ADDR)0LL;
                    if ( v69 != 16 )
                    {
                      v71 = &v185;
                      v123 = *(_DWORD *)a6->u.Byte;
                      v185 = in6addr_v4mappedprefix;
                      v171 = v123;
                      *(_DWORD *)&v185.u.Word[6] = v123;
                    }
                    v73 = KfRaiseIrql(2u);
                    memset(&v180, 0, sizeof(v180));
                    _InterlockedIncrement(&dword_1C0206DC8);
                    if ( !KeTestSpinLock(&PrefixPolicyTable) )
                    {
                      _InterlockedDecrement(&dword_1C0206DC8);
                      KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v180);
                      _InterlockedIncrement(&dword_1C0206DC8);
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v180);
                    }
                    if ( !dword_1C0206DD0 )
                      goto LABEL_233;
                    v74 = (char *)qword_1C0206DD8;
                    v75 = (unsigned int)dword_1C0206DD0;
                    do
                    {
                      v76 = *((_DWORD *)v74 + 4);
                      v77 = v74;
                      v78 = v71;
                      while ( v76 > 8 )
                      {
                        v79 = v78->u.Byte[0];
                        v78 = (IN6_ADDR *)((char *)v78 + 1);
                        v80 = *v77++;
                        if ( v79 != v80 )
                          goto LABEL_91;
                        v76 -= 8;
                      }
                      if ( (!v76 || v78->u.Byte[0] >> (8 - v76) == (unsigned __int8)*v77 >> (8 - v76))
                        && (!v72 || *((_DWORD *)v72 + 4) < *((_DWORD *)v74 + 4)) )
                      {
                        v72 = v74;
                      }
LABEL_91:
                      v74 += 28;
                      --v75;
                    }
                    while ( v75 );
                    if ( !v72 )
LABEL_233:
                      v72 = (char *)&NullPrefixPolicy;
                    v81 = *(_QWORD *)(v72 + 20);
                    _InterlockedDecrement(&dword_1C0206DC8);
                    *(_QWORD *)v174 = v81;
                    KeLowerIrql(v73);
                    memset(&v181, 0, sizeof(v181));
                    _InterlockedIncrement((volatile signed __int32 *)(v67 + 152));
                    if ( !KeTestSpinLock((PKSPIN_LOCK)(v67 + 144)) )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)(v67 + 152));
                      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v67 + 144), &v181);
                      _InterlockedIncrement((volatile signed __int32 *)(v67 + 152));
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v181);
                    }
                    v82 = *(_QWORD **)(v67 + 160);
                    v168 = v82;
                    if ( v82 == (_QWORD *)(v67 + 160) )
                      goto LABEL_145;
LABEL_96:
                    v83 = (__int64)(v82 - 21);
                    v84 = *(_QWORD *)(**(_QWORD **)(v63 + 8) + 40LL);
                    if ( *(_QWORD *)(*(v82 - 21) + 40LL) != v84 )
                      goto LABEL_143;
                    v85 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v84 + 152))(a6);
                    v86 = *(_QWORD *)(v63 + 8);
                    if ( v85 <= 1 )
                      v87 = *(_DWORD *)(v86 + 8);
                    else
                      v87 = v85 < 14 ? *(_DWORD *)(v86 + 4LL * (v85 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v86;
                    if ( v85 <= 1 )
                      v88 = *(_DWORD *)(v83 + 8);
                    else
                      v88 = v85 < 14 ? *(_DWORD *)(v83 + 4LL * (v85 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v83;
                    if ( v88 != v87 || v83 != v86 && (*(_BYTE *)(v83 + 400) & 0x30) == 0 )
                      goto LABEL_143;
                    memset(&v182, 0, sizeof(v182));
                    _InterlockedIncrement((volatile signed __int32 *)(v83 + 392));
                    if ( !KeTestSpinLock((PKSPIN_LOCK)(v83 + 384)) )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)(v83 + 392));
                      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v83 + 384), &v182);
                      _InterlockedIncrement((volatile signed __int32 *)(v83 + 392));
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v182);
                    }
                    v89 = *(_QWORD *)(*(_QWORD *)v83 + 40LL);
                    v90 = *(unsigned __int16 *)(*(_QWORD *)(v89 + 16) + 6LL);
                    v162 = v90;
                    memset(RestartKey, 0, sizeof(RestartKey));
                    v91 = *(__int64 (__fastcall **)(IN6_ADDR *))(v89 + 152);
                    *(_QWORD *)v166 = 0LL;
                    v159 = 0;
                    v160 = 0;
                    v158 = v91(a6);
                    v92 = 0LL;
                    v93 = a6;
                    v184 = (IN6_ADDR)0LL;
                    if ( v90 != 16 )
                    {
                      v93 = &v184;
                      v165 = *(_DWORD *)a6->u.Byte;
                      v184 = in6addr_v4mappedprefix;
                      *(_DWORD *)&v184.u.Word[6] = v165;
                    }
                    v94 = KfRaiseIrql(2u);
                    memset(&v183, 0, sizeof(v183));
                    _InterlockedIncrement(&dword_1C0206DC8);
                    if ( !KeTestSpinLock(&PrefixPolicyTable) )
                    {
                      _InterlockedDecrement(&dword_1C0206DC8);
                      KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v183);
                      _InterlockedIncrement(&dword_1C0206DC8);
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v183);
                    }
                    if ( !dword_1C0206DD0 )
                      goto LABEL_238;
                    v95 = (char *)qword_1C0206DD8;
                    v96 = (unsigned int)dword_1C0206DD0;
                    do
                    {
                      v97 = *((_DWORD *)v95 + 4);
                      v98 = v95;
                      v99 = v93;
                      while ( v97 > 8 )
                      {
                        v100 = v99->u.Byte[0];
                        v99 = (IN6_ADDR *)((char *)v99 + 1);
                        v101 = *v98++;
                        if ( v100 != v101 )
                          goto LABEL_124;
                        v97 -= 8;
                      }
                      if ( (!v97 || v99->u.Byte[0] >> (8 - v97) == (unsigned __int8)*v98 >> (8 - v97))
                        && (!v92 || *((_DWORD *)v92 + 4) < *((_DWORD *)v95 + 4)) )
                      {
                        v92 = v95;
                      }
LABEL_124:
                      v95 += 28;
                      --v96;
                    }
                    while ( v96 );
                    if ( !v92 )
LABEL_238:
                      v92 = (char *)&NullPrefixPolicy;
                    v102 = *(_QWORD *)(v92 + 20);
                    _InterlockedDecrement(&dword_1C0206DC8);
                    *(_QWORD *)v172 = v102;
                    KeLowerIrql(v94);
                    memset(RestartKey, 0, sizeof(RestartKey));
                    v103 = (int *)v151;
                    v104 = (PRTL_AVL_TABLE *)(v83 + 600);
                    v105 = v172[1];
                    while ( 1 )
                    {
                      if ( *(_QWORD *)(v83 + 608) )
                      {
                        v106 = *(PRTL_AVL_TABLE **)&RestartKey[2];
                        if ( !*(_QWORD *)&RestartKey[2] )
                          v106 = (PRTL_AVL_TABLE *)*v104;
                        if ( v106 == v104 )
                          *(_QWORD *)&RestartKey[2] = 0LL;
                        else
                          *(_QWORD *)&RestartKey[2] = *v106;
                        v107 = 0LL;
                        if ( v106 != v104 )
                          v107 = v106;
                      }
                      else
                      {
                        AllocateRoutine_low = LODWORD((*v104)->AllocateRoutine);
                        FreeRoutine = (unsigned int)(*v104)->FreeRoutine;
                        v135 = (char *)RtlEnumerateGenericTableLikeADirectory(
                                         *v104,
                                         0LL,
                                         0LL,
                                         1u,
                                         (PVOID *)&RestartKey[2],
                                         RestartKey,
                                         (char *)&RestartKey[4] - AllocateRoutine_low);
                        v136 = v135;
                        if ( !v135 )
                        {
                          v108 = a6;
LABEL_136:
                          v63 = v173;
                          if ( *(_QWORD *)v166 )
                          {
                            v109 = *(_QWORD *)(*(_QWORD *)v166 + 32LL);
                            if ( (_InterlockedExchangeAdd64(
                                    (volatile signed __int64 *)(*(_QWORD *)v109
                                                              + (unsigned int)(*(_DWORD *)(v109 + 16)
                                                                             * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                              % *(_DWORD *)(v109 + 20)))),
                                    2uLL) & 1) != 0 )
                              _InterlockedExchangeAdd64((volatile signed __int64 *)(v109 + 24), 2uLL);
                          }
                          _InterlockedDecrement((volatile signed __int32 *)(v83 + 392));
                          v110 = *(_QWORD *)v166;
                          if ( !*(_QWORD *)v166 )
                            goto LABEL_143;
                          v111 = *(_QWORD *)v156;
                          LODWORD(Size) = v161;
                          updated = IppUpdateBestSourceAddress(
                                      *(__int64 *)v166,
                                      (__int64 *)v156,
                                      (unsigned int *)&v164,
                                      &v163,
                                      v108,
                                      v148,
                                      v174[1],
                                      (size_t)Size,
                                      v157,
                                      (int *)v151);
                          if ( *(_QWORD *)v156 == v110 )
                          {
                            if ( !v111 )
                              goto LABEL_142;
                            v137 = v111;
                          }
                          else
                          {
                            v137 = v110;
                          }
                          IppDereferenceLocalAddress(v137);
LABEL_142:
                          if ( updated != 1 )
                          {
LABEL_143:
                            v67 = v169;
                            v82 = (_QWORD *)*v168;
                            v168 = v82;
                            if ( v82 == (_QWORD *)(v169 + 160) )
                              goto LABEL_144;
                            goto LABEL_96;
                          }
                          v67 = v169;
LABEL_144:
                          v24 = v146;
LABEL_145:
                          _InterlockedDecrement((volatile signed __int32 *)(v67 + 152));
                          v11 = *(_QWORD *)v156;
                          v63 = v151;
                          v66 = (__int64 *)v157;
                          v27 = a6;
                          v60 = v150;
                          BestSourceAddressOnInterface = v175;
LABEL_146:
                          v113 = v153;
                          goto LABEL_147;
                        }
                        memmove(&RestartKey[4], &v135[AllocateRoutine_low], FreeRoutine);
                        v90 = v162;
                        v107 = (PRTL_AVL_TABLE *)(v136 - 32);
                      }
                      v108 = a6;
                      if ( v107 )
                      {
                        LODWORD(Size) = v90;
                        if ( (unsigned int)IppUpdateBestSourceAddress(
                                             (__int64)(v107 - 9),
                                             (__int64 *)v166,
                                             (unsigned int *)&v160,
                                             &v159,
                                             a6,
                                             v158,
                                             v105,
                                             (size_t)Size,
                                             v83,
                                             v103) != 1 )
                          continue;
                      }
                      goto LABEL_136;
                    }
                  }
                  BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface((__int64)v64, v27, v151);
                  if ( !BestSourceAddressOnInterface )
                    goto LABEL_146;
                }
                BestSourceAddressOnHost = IppFindBestSourceAddressOnHost(v66, v27, v63);
                if ( BestSourceAddressOnHost == BestSourceAddressOnInterface )
                {
                  if ( v153 != (unsigned int *)v66 )
                    LOBYTE(v145) = 2;
                }
                else
                {
                  LOBYTE(v145) = 1;
                }
                if ( BestSourceAddressOnHost )
                  IppDereferenceLocalAddress(BestSourceAddressOnHost);
                v11 = BestSourceAddressOnInterface;
                IppGetInterfaceScopeZoneInline(
                  (unsigned int *)v66,
                  *(_DWORD *)(*(_QWORD *)(BestSourceAddressOnInterface + 16) + 8LL) >> 28);
                v131 = IppGetInterfaceScopeZoneInline(v153, v130);
                if ( v132 != v131 )
                {
                  IppDereferenceLocalAddress(BestSourceAddressOnInterface);
                  v11 = 0LL;
                  v142 = 1;
                  goto LABEL_146;
                }
LABEL_147:
                if ( (byte_1C020AC95 & 2) != 0 )
                {
                  if ( v11 )
                    v138 = **(_QWORD **)(v11 + 16);
                  else
                    LODWORD(v138) = 0;
                  if ( BestSourceAddressOnInterface )
                    v139 = **(_QWORD **)(BestSourceAddressOnInterface + 16);
                  else
                    LODWORD(v139) = 0;
                  IppLogSrcAddrLookupEvent(*v66, (_DWORD)v27, v139, v138, (__int64)v113, (__int64)v66, v145);
                }
                if ( !v142 )
                {
                  if ( v11 )
                  {
                    v47 = v155;
                    v12 = v63;
                    *(_QWORD *)v152 = v155;
                    v39 = 0;
                    goto LABEL_151;
                  }
                  v39 = -1073741251;
                  break;
                }
                if ( *(_DWORD *)v63 == 1634496585 )
                {
                  IppDereferenceLocalAddress(v63);
                }
                else if ( *(_DWORD *)v63 == 1701736521 )
                {
                  IppDereferenceNeighbor(v63);
                }
                if ( v155 )
                {
                  IppDereferenceRoute(v155);
                  v155 = 0LL;
                }
                v23 = Context;
                v61 = v142;
              }
              v47 = 0LL;
              *(_QWORD *)v152 = 0LL;
              v11 = 0LL;
              v12 = 0LL;
              if ( v155 )
                IppDereferenceRoute(v155);
              if ( v63 )
              {
                if ( *(_DWORD *)v63 == 1634496585 )
                {
                  IppDereferenceLocalAddress(v63);
                }
                else if ( *(_DWORD *)v63 == 1701736521 )
                {
                  IppDereferenceNeighbor(v63);
                }
              }
LABEL_151:
              KeLowerIrql(NewIrql);
              if ( (v39 & 0x80000000) != 0 )
                goto LABEL_55;
LABEL_49:
              v48 = (char *)v167;
              if ( !v167 )
              {
LABEL_55:
                v23 = Context;
LABEL_56:
                v32 = (volatile signed __int32 *)InterfaceByLuid;
                goto LABEL_57;
              }
              v49 = v170[0];
              if ( *(char **)v170 != &Ipv4Global )
              {
                memset(v167, 0, 0x98uLL);
                if ( v47 )
                  v39 = IppFillUnicastRouteData(
                          v49,
                          v47,
                          0,
                          (int)v48,
                          v48 + 72,
                          (__int64)(v48 + 100),
                          (__int64)(v48 + 120));
                v50 = 0;
                v51 = *(unsigned int **)(v11 + 8);
                v52 = **(const IN6_ADDR ***)(v11 + 16);
                v53 = *(_QWORD *)(*(_QWORD *)v51 + 40LL);
                v54 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v53 + 152))(v52);
                if ( v54 == 14 )
                  goto LABEL_54;
                if ( *(_WORD *)(v53 + 28) == 23 )
                {
                  v122 = IN6_IS_ADDR_LOOPBACK(v52);
                }
                else
                {
                  if ( v52->u.Byte[0] == 127 )
                  {
LABEL_54:
                    v55 = (char *)v167;
                    *((_DWORD *)v167 + 32) = v50;
                    *(_OWORD *)(v55 + 132) = *(_OWORD *)**(_QWORD **)(v11 + 16);
                    goto LABEL_55;
                  }
                  v122 = 0;
                }
                if ( !v122 )
                  v50 = IppGetInterfaceScopeZoneInline(v51, v54) & 0xFFFFFFF;
                goto LABEL_54;
              }
              memset(v167, 0, 0x68uLL);
              if ( v47 )
                v39 = IppFillUnicastRouteData(v49, v47, 0, (int)v48, v48 + 48, (__int64)(v48 + 76), (__int64)(v48 + 84));
              v115 = 0;
              v116 = *(unsigned int **)(v11 + 8);
              v117 = **(const IN6_ADDR ***)(v11 + 16);
              v118 = *(_QWORD *)(*(_QWORD *)v116 + 40LL);
              v119 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v118 + 152))(v117);
              if ( v119 == 14 )
              {
LABEL_168:
                v120 = v167;
                *((_DWORD *)v167 + 23) = v115;
                v120[24] = ***(_DWORD ***)(v11 + 16);
                goto LABEL_55;
              }
              if ( *(_WORD *)(v118 + 28) == 23 )
              {
                v126 = IN6_IS_ADDR_LOOPBACK(v117);
              }
              else
              {
                if ( v117->u.Byte[0] == 127 )
                  goto LABEL_168;
                v126 = 0;
              }
              if ( !v126 )
                v115 = IppGetInterfaceScopeZoneInline(v116, v119) & 0xFFFFFFF;
              goto LABEL_168;
            }
            v125 = IppGetInterfaceScopeZoneInline(v34, v24 >> 28);
            if ( (v24 & 0xFFFFFFF) == 0 )
            {
              v35 = v24 ^ (v24 ^ v125) & 0xFFFFFFF;
              goto LABEL_184;
            }
            if ( (v24 & 0xFFFFFFF) == v125 )
            {
LABEL_184:
              v36 = v150;
              goto LABEL_36;
            }
          }
LABEL_218:
          v39 = -1073741305;
          goto LABEL_55;
        }
        if ( (unsigned __int8)IppCanonicalizeScopeId(Context, a3, &v154, v31) )
        {
          AddressInScope = IppFindAddressInScope(Context, v154, a3);
          v150 = AddressInScope;
          if ( !AddressInScope )
          {
LABEL_202:
            v39 = -1073741275;
LABEL_204:
            v32 = 0LL;
            goto LABEL_57;
          }
          if ( *(_DWORD *)(AddressInScope + 24) == 1 )
          {
            v32 = *(volatile signed __int32 **)(AddressInScope + 8);
            InterfaceByLuid = (unsigned int *)v32;
            _InterlockedIncrement(v32 + 36);
            if ( !v32 )
              goto LABEL_32;
            goto LABEL_179;
          }
        }
LABEL_203:
        v39 = -1073741811;
        goto LABEL_204;
      }
      v121 = 0;
    }
    if ( !v121 )
      goto LABEL_29;
    goto LABEL_172;
  }
  return 3221226021LL;
}
