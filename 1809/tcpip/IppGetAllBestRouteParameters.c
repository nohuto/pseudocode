/*
 * XREFs of IppGetAllBestRouteParameters @ 0x1C007B440
 * Callers:
 *     Ipv6GetAllBestRouteParameters @ 0x1C007B3C0 (Ipv6GetAllBestRouteParameters.c)
 *     Ipv4GetAllBestRouteParameters @ 0x1C0099010 (Ipv4GetAllBestRouteParameters.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C0061EFC (IppFindBestSourceAddressOnHost.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0068CC8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppCanonicalizeScopeId @ 0x1C0070988 (IppCanonicalizeScopeId.c)
 *     IppFindOrCreatePath @ 0x1C0078030 (IppFindOrCreatePath.c)
 *     IppUpdateBestSourceAddress @ 0x1C007C460 (IppUpdateBestSourceAddress.c)
 *     IppFillUnicastRouteData @ 0x1C007D330 (IppFillUnicastRouteData.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C007D8FC (IppFindNextHopAtDpcHelper.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0099F0C (IppGetInterfaceScopeZoneInline.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C009FEAC (IppFindBestSourceAddressOnInterface.c)
 *     IppCleanupNeighbor @ 0x1C00B2174 (IppCleanupNeighbor.c)
 *     IppDereferenceRoute @ 0x1C00B27AC (IppDereferenceRoute.c)
 *     IppFreeRoute @ 0x1C00B27DC (IppFreeRoute.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C0179BA8 (IppCleanupPathForReuse.c)
 *     IppFindAddressInScope @ 0x1C017A370 (IppFindAddressInScope.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C017BF20 (IppLogSrcAddrLookupEvent.c)
 */

__int64 __fastcall IppGetAllBestRouteParameters(
        __int64 a1,
        int a2,
        const IN6_ADDR *a3,
        unsigned int a4,
        _QWORD *a5,
        void *a6,
        unsigned int a7,
        void *a8)
{
  int ThreadObjectCompartmentId; // ebx
  char *v11; // r14
  __int64 v12; // r12
  KIRQL v13; // si
  _QWORD **v14; // rcx
  _QWORD *v15; // rax
  volatile signed __int32 *v16; // rdi
  __int64 v17; // rdi
  int v18; // esi
  KIRQL v19; // r15
  _QWORD **v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // rbx
  __int64 v23; // rdx
  _QWORD *v24; // r15
  unsigned int v25; // edi
  __int64 v26; // rsi
  unsigned int (__fastcall *v27)(void *, __int64, __int64); // rax
  _WORD *v28; // rbx
  int v29; // eax
  volatile signed __int32 *v30; // rbx
  IN6_ADDR *v31; // r13
  __int64 v32; // r15
  unsigned int v33; // ebx
  volatile signed __int32 *v34; // rsi
  __int64 v35; // r8
  int Path; // eax
  int NextHopAtDpcHelper; // esi
  __int64 v38; // r14
  KIRQL v39; // r13
  unsigned int LockArray_high; // r15d
  volatile signed __int32 *v41; // rbx
  char *v42; // rbx
  __int64 v43; // r8
  __int64 v44; // rbx
  char *v45; // r15
  int v46; // edi
  _QWORD *v47; // rax
  int v48; // ebx
  _DWORD *v49; // r13
  _WORD *v50; // rdi
  __int64 v51; // r15
  int v52; // eax
  char *v53; // rdx
  __int64 v54; // rdx
  PIO_WORKITEM *v55; // rcx
  __int64 v56; // rdx
  bool v57; // zf
  __int64 v59; // rbx
  __int64 v60; // rdx
  _DWORD *v61; // rsi
  volatile signed __int32 *v62; // rcx
  __int64 *v63; // rax
  __int64 v64; // rcx
  int v65; // ebx
  __int64 (__fastcall *v66)(IN6_ADDR *); // rax
  IN6_ADDR *v67; // rsi
  KIRQL v68; // r12
  char *v69; // r10
  __int64 v70; // r11
  unsigned int v71; // eax
  char *v72; // r9
  unsigned int v73; // ebx
  IN6_ADDR *v74; // r8
  UCHAR v75; // dl
  char v76; // cl
  unsigned __int64 v77; // rax
  __int64 v78; // rsi
  __int64 v79; // rbx
  _QWORD *v80; // rax
  __int64 v81; // rbx
  _QWORD *v82; // rdi
  __int64 v83; // rax
  __int64 v84; // rsi
  int v85; // eax
  __int64 v86; // r8
  int v87; // r9d
  int v88; // eax
  _DWORD *v89; // rax
  __int64 v90; // rcx
  int v91; // ebx
  __int64 (__fastcall *v92)(IN6_ADDR *); // rax
  IN6_ADDR *v93; // r14
  char *v94; // r12
  KIRQL v95; // r15
  char *v96; // r10
  __int64 v97; // r11
  unsigned int v98; // edx
  char *v99; // r9
  unsigned int v100; // ebx
  IN6_ADDR *v101; // r8
  UCHAR v102; // cl
  char v103; // al
  unsigned __int64 v104; // r12
  unsigned __int64 v105; // r12
  __int64 v106; // r13
  char *v107; // rbx
  int v108; // edi
  char *v109; // rcx
  char *v110; // rax
  __int64 v111; // r8
  __int64 v112; // rbx
  __int64 v113; // rsi
  int updated; // r14d
  __int64 v115; // r10
  volatile signed __int32 *v116; // rbx
  __int64 v117; // rcx
  int v118; // ecx
  const IN6_ADDR **v119; // rcx
  int v120; // ebx
  __int64 v121; // r13
  const IN6_ADDR *v122; // rdi
  __int64 v123; // r15
  unsigned int v124; // r8d
  _DWORD *v125; // rdx
  _DWORD *v126; // r13
  KIRQL v127; // r15
  _QWORD *v128; // rdx
  int InterfaceScopeZoneInline; // eax
  int v130; // eax
  __int64 AddressInScope; // rax
  __int64 BestSourceAddressOnHost; // rax
  char *v133; // r10
  __int64 v134; // rdx
  int v135; // eax
  int v136; // r8d
  __int64 v137; // r14
  unsigned int v138; // r15d
  char *v139; // rax
  char *v140; // rsi
  __int64 v141; // rcx
  __int64 v142; // r9
  __int64 v143; // r8
  _DWORD *v144; // rdi
  int DeleteCount; // [rsp+28h] [rbp-D8h]
  int Buffer; // [rsp+30h] [rbp-D0h]
  size_t Size; // [rsp+38h] [rbp-C8h]
  volatile signed __int32 *v148; // [rsp+50h] [rbp-B0h]
  KIRQL v149; // [rsp+59h] [rbp-A7h]
  int v150; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v151; // [rsp+60h] [rbp-A0h]
  unsigned int v152; // [rsp+68h] [rbp-98h]
  int v153; // [rsp+6Ch] [rbp-94h]
  void *Buf1; // [rsp+70h] [rbp-90h]
  PVOID Context; // [rsp+78h] [rbp-88h]
  char **v156; // [rsp+80h] [rbp-80h] BYREF
  int v157[2]; // [rsp+88h] [rbp-78h]
  volatile signed __int32 *v158; // [rsp+90h] [rbp-70h]
  __int64 v159; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v160; // [rsp+A0h] [rbp-60h] BYREF
  __int64 BestSourceAddressOnInterface; // [rsp+A8h] [rbp-58h]
  __int64 v162; // [rsp+B0h] [rbp-50h]
  __int64 v163; // [rsp+B8h] [rbp-48h] BYREF
  int v164[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v165; // [rsp+C8h] [rbp-38h]
  size_t v166; // [rsp+D0h] [rbp-30h] BYREF
  int v167; // [rsp+D8h] [rbp-28h] BYREF
  int v168; // [rsp+DCh] [rbp-24h]
  int v169; // [rsp+E0h] [rbp-20h]
  int v170; // [rsp+E4h] [rbp-1Ch]
  int v171; // [rsp+E8h] [rbp-18h]
  size_t v172; // [rsp+ECh] [rbp-14h] BYREF
  int v173; // [rsp+F4h] [rbp-Ch] BYREF
  int v174[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD *v175; // [rsp+100h] [rbp+0h]
  __int64 v176; // [rsp+108h] [rbp+8h]
  int v177[2]; // [rsp+110h] [rbp+10h]
  void *v178; // [rsp+118h] [rbp+18h]
  _QWORD *v179; // [rsp+120h] [rbp+20h]
  int v180; // [rsp+128h] [rbp+28h]
  int v181[2]; // [rsp+130h] [rbp+30h]
  __int64 v182; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v183; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v184; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v185; // [rsp+170h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+188h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v187; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v188; // [rsp+1B8h] [rbp+B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v189; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v190; // [rsp+1E8h] [rbp+E8h] BYREF
  __int64 v191; // [rsp+200h] [rbp+100h] BYREF
  __int128 v192; // [rsp+208h] [rbp+108h]
  IN6_ADDR v193; // [rsp+218h] [rbp+118h] BYREF
  IN6_ADDR v194; // [rsp+228h] [rbp+128h] BYREF
  ULONG RestartKey[8]; // [rsp+238h] [rbp+138h] BYREF

  ThreadObjectCompartmentId = a2;
  Buf1 = a6;
  *(_QWORD *)v177 = a1;
  v160 = a4;
  v11 = 0LL;
  v178 = a8;
  v12 = 0LL;
  v151 = 0LL;
  v148 = 0LL;
  v156 = 0LL;
  *(_QWORD *)v157 = 0LL;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v13 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19848));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19840)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19848));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19840), &v183);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19848));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v183);
  }
  v14 = (_QWORD **)(*(_QWORD *)(a1 + 19832)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19828) - 1)));
  v15 = *v14;
  if ( *v14 == v14 )
  {
LABEL_214:
    v16 = 0LL;
    Context = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v16 = (volatile signed __int32 *)(v15 - 6);
      Context = v15 - 6;
      if ( *((_DWORD *)v15 - 12) == ThreadObjectCompartmentId )
        break;
      v15 = (_QWORD *)*v15;
      if ( v15 == v14 )
        goto LABEL_214;
    }
    _InterlockedIncrement(v16 + 8);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19848));
  KeLowerIrql(v13);
  if ( v16 )
  {
    v17 = *((_QWORD *)v16 + 5);
    v191 = 0LL;
    v192 = 0uLL;
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v191, (char *)&v191 + 4);
    v18 = HIDWORD(v191);
    if ( !HIDWORD(v191) )
      v18 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v19 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v17 + 19848));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v17 + 19840)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v17 + 19848));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v17 + 19840), &v184);
      _InterlockedIncrement((volatile signed __int32 *)(v17 + 19848));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v184);
    }
    v20 = (_QWORD **)(*(_QWORD *)(v17 + 19832) + 16LL * (v18 & (unsigned int)(*(_DWORD *)(v17 + 19828) - 1)));
    v21 = *v20;
    if ( *v20 == v20 )
    {
LABEL_217:
      v22 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v22 = v21 - 6;
        if ( *((_DWORD *)v21 - 12) == v18 )
          break;
        v21 = (_QWORD *)*v21;
        if ( v21 == v20 )
          goto LABEL_217;
      }
      _InterlockedIncrement((volatile signed __int32 *)v22 + 8);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 19848));
    KeLowerIrql(v19);
    if ( v22 )
    {
      v192 = *(_OWORD *)((char *)v22 + 4);
      if ( *((int *)v22 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v22 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v22[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v22);
    }
    v24 = Context;
    if ( HIDWORD(v191) != *(_DWORD *)Context )
    {
      v23 = v192 - *(_QWORD *)((char *)Context + 4);
      if ( (_QWORD)v192 == *(_QWORD *)((char *)Context + 4) )
        v23 = *((_QWORD *)&v192 + 1) - *(_QWORD *)((char *)Context + 12);
      if ( v23 && v191 != 0x1FFFFFFFFLL )
      {
        v54 = 0LL;
        NextHopAtDpcHelper = -1073741275;
        v30 = 0LL;
        goto LABEL_55;
      }
    }
    v25 = a7;
    v26 = *((_QWORD *)Context + 5);
    v152 = a7;
    v27 = *(unsigned int (__fastcall **)(void *, __int64, __int64))(v26 + 160);
    if ( a7 >= 0x10000000 )
    {
      if ( a7 >> 28 != v27(Buf1, v23, 0xFFFFFFFFLL) )
        goto LABEL_229;
      v28 = Buf1;
    }
    else
    {
      v28 = Buf1;
      v25 = a7 & 0xFFFFFFF | (v27(Buf1, v23, 0xFFFFFFFFLL) << 28);
      v152 = v25;
    }
    if ( (v25 & 0xF0000000) == 0xE0000000 )
    {
      if ( (v25 & 0xFFFFFFF) != 0 )
        goto LABEL_229;
      v29 = *(_DWORD *)Context;
    }
    else
    {
      if ( *(_WORD *)(v26 + 28) == 23 )
      {
        if ( *v28 || v28[1] || v28[2] || v28[3] || v28[4] || v28[5] || v28[6] || v28[7] != 256 )
          goto LABEL_27;
      }
      else if ( *(_BYTE *)v28 != 127 )
      {
        goto LABEL_27;
      }
      if ( (v25 & 0xFFFFFFF) != 0 )
        goto LABEL_229;
      v29 = *((_DWORD *)Context + 7);
    }
    v25 ^= (v25 ^ v29) & 0xFFFFFFF;
    v152 = v25;
LABEL_27:
    if ( !(*(unsigned int (__fastcall **)(const IN6_ADDR *))(*(_QWORD *)v177 + 168LL))(a3) )
    {
      if ( !a5 )
      {
        v30 = 0LL;
        goto LABEL_30;
      }
      v127 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v177 + 19864LL));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(*(_QWORD *)v177 + 19856LL)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v177 + 19864LL));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(*(_QWORD *)v177 + 19856LL), &v185);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v177 + 19864LL));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v185);
      }
      v128 = *(_QWORD **)(*(_QWORD *)v177 + 19872LL);
      if ( v128 == (_QWORD *)(*(_QWORD *)v177 + 19872LL) )
      {
LABEL_234:
        v30 = 0LL;
        v148 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v148 = (volatile signed __int32 *)(v128 - 19);
          if ( *a5 == *(v128 - 17) )
            break;
          v128 = (_QWORD *)*v128;
          if ( v128 == (_QWORD *)(*(_QWORD *)v177 + 19872LL) )
            goto LABEL_234;
        }
        v30 = (volatile signed __int32 *)(v128 - 19);
        _InterlockedIncrement(v148 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v177 + 19864LL));
      KeLowerIrql(v127);
      if ( v30 )
      {
        v24 = Context;
LABEL_191:
        InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v30, v25 >> 28);
        if ( (v25 & 0xFFFFFFF) != 0 )
        {
          if ( (v25 & 0xFFFFFFF) != InterfaceScopeZoneInline )
          {
            NextHopAtDpcHelper = -1073741811;
            goto LABEL_54;
          }
        }
        else
        {
          v25 ^= (v25 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
          v152 = v25;
        }
LABEL_30:
        v31 = (IN6_ADDR *)Buf1;
        if ( !(*(unsigned int (__fastcall **)(void *))(v24[5] + 168LL))(Buf1) )
          goto LABEL_72;
        v32 = (__int64)v30;
        v33 = v25;
        v34 = v148;
        if ( (*(unsigned int (__fastcall **)(void *))(*((_QWORD *)Context + 5) + 168LL))(Buf1) )
        {
          v35 = v151;
          if ( v151 )
          {
            if ( *(_DWORD *)(v151 + 24) != 1 )
              goto LABEL_241;
            if ( v148 )
            {
              if ( v148 != *(volatile signed __int32 **)(v151 + 8) )
                goto LABEL_241;
            }
            else
            {
              v34 = *(volatile signed __int32 **)(v151 + 8);
            }
          }
          if ( !v34 )
            goto LABEL_34;
          v130 = IppGetInterfaceScopeZoneInline(v34, v25 >> 28);
          if ( (v25 & 0xFFFFFFF) == 0 )
          {
            v33 = v25 ^ (v25 ^ v130) & 0xFFFFFFF;
            goto LABEL_34;
          }
          if ( (v25 & 0xFFFFFFF) == v130 )
          {
LABEL_34:
            if ( v35 )
              v32 = *(_QWORD *)(v35 + 8);
            Path = IppFindOrCreatePath((__int64)Context, (IN6_ADDR *)Buf1, v33, v32, v35, (__int64 *)&v156);
            if ( Path == -1073741275 )
              Path = -1073741252;
            NextHopAtDpcHelper = Path;
            if ( Path < 0 )
              goto LABEL_53;
            v38 = **((_QWORD **)*v156 + 1) + 768LL;
            v39 = KfRaiseIrql(2u);
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            v41 = (volatile signed __int32 *)(v38 + (((LockArray_high & *(_DWORD *)(v38 + 8)) + 1LL) << 6));
            _InterlockedIncrement(v41);
            if ( !KeTestSpinLock((PKSPIN_LOCK)v38) )
            {
              _InterlockedDecrement(v41);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v38, &LockHandle);
              _InterlockedIncrement(v41);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            }
            v42 = v156[20];
            if ( v42 )
              _InterlockedIncrement((volatile signed __int32 *)v42 + 8);
            _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v38 + 8)) + 1LL) << 6)
                                                            + v38));
            KeLowerIrql(v39);
            *(_QWORD *)v157 = v42;
            if ( v42 )
            {
              v11 = *v156;
              v43 = *((_QWORD *)*v156 + 4);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v43
                                                + (unsigned int)(*(_DWORD *)(v43 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v43 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v43 + 24), 2uLL);
              v44 = *(_QWORD *)v157;
              goto LABEL_47;
            }
            LODWORD(v24) = (_DWORD)Context;
            v31 = (IN6_ADDR *)Buf1;
LABEL_72:
            v149 = KfRaiseIrql(2u);
            v150 = 0;
            v163 = 0LL;
            v159 = 0LL;
            while ( 1 )
            {
              v59 = v151;
              LOBYTE(DeleteCount) = (_BYTE)v12 == 0;
              NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                                     (_DWORD)v24,
                                     (_DWORD)v148,
                                     (_DWORD)v31,
                                     v25,
                                     v151,
                                     DeleteCount,
                                     Buffer,
                                     (__int64)&v159,
                                     (__int64)&v163,
                                     (__int64)&v150);
              if ( NextHopAtDpcHelper < 0 )
              {
                v144 = (_DWORD *)v159;
                goto LABEL_285;
              }
              v61 = (_DWORD *)v159;
              LOBYTE(v12) = 0;
              v62 = v148;
              BestSourceAddressOnInterface = v59;
              v158 = v148;
              v11 = 0LL;
              v57 = *(_DWORD *)v159 == 1634496585;
              v162 = v159;
              if ( v57 && *(_DWORD *)(v159 + 24) == 4 )
              {
                v62 = *(volatile signed __int32 **)(v159 + 8);
                v158 = v62;
              }
              v63 = *(__int64 **)(v159 + 8);
              v165 = (__int64)v63;
              if ( v59 )
              {
                CarAcquireCacheAwareReference(*(_QWORD *)(v59 + 32), 1LL);
              }
              else
              {
                if ( !v62 )
                {
                  v176 = *v63;
                  *(_QWORD *)v164 = 0LL;
                  v167 = 0;
                  v64 = *(_QWORD *)(v176 + 40);
                  v65 = *(unsigned __int16 *)(*(_QWORD *)(v64 + 16) + 6LL);
                  v66 = *(__int64 (__fastcall **)(IN6_ADDR *))(v64 + 160);
                  v166 = *(unsigned __int16 *)(*(_QWORD *)(v64 + 16) + 6LL);
                  v153 = v66(v31);
                  v67 = v31;
                  if ( v65 != 16 )
                  {
                    v67 = &v193;
                    v180 = *(_DWORD *)v31->u.Byte;
                    v193 = in6addr_v4mappedprefix;
                    *(_DWORD *)&v193.u.Word[6] = v180;
                  }
                  v68 = KfRaiseIrql(2u);
                  _InterlockedIncrement(&dword_1C0202EE8);
                  if ( !KeTestSpinLock(&PrefixPolicyTable) )
                  {
                    _InterlockedDecrement(&dword_1C0202EE8);
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v187);
                    _InterlockedIncrement(&dword_1C0202EE8);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v187);
                  }
                  if ( !dword_1C0202EF0 )
                    goto LABEL_256;
                  v69 = (char *)qword_1C0202EF8;
                  v70 = (unsigned int)dword_1C0202EF0;
                  do
                  {
                    v71 = *((_DWORD *)v69 + 4);
                    v72 = v69;
                    v73 = v71;
                    v74 = v67;
                    if ( v71 <= 8 )
                    {
LABEL_86:
                      if ( (!v71 || v74->u.Byte[0] >> (8 - v71) == (unsigned __int8)*v72 >> (8 - v71))
                        && (!v11 || *((_DWORD *)v11 + 4) < v73) )
                      {
                        v11 = v69;
                      }
                    }
                    else
                    {
                      while ( 1 )
                      {
                        v75 = v74->u.Byte[0];
                        v74 = (IN6_ADDR *)((char *)v74 + 1);
                        v76 = *v72++;
                        if ( v75 != v76 )
                          break;
                        v71 -= 8;
                        if ( v71 <= 8 )
                          goto LABEL_86;
                      }
                    }
                    v69 += 28;
                    --v70;
                  }
                  while ( v70 );
                  if ( !v11 )
LABEL_256:
                    v11 = (char *)&NullPrefixPolicy;
                  v77 = *(_QWORD *)(v11 + 20);
                  _InterlockedDecrement(&dword_1C0202EE8);
                  *(_QWORD *)v181 = HIDWORD(v77);
                  KeLowerIrql(v68);
                  v78 = v176;
                  v79 = v176 + 144;
                  _InterlockedIncrement((volatile signed __int32 *)(v176 + 152));
                  if ( !KeTestSpinLock((PKSPIN_LOCK)v79) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v79 + 8));
                    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v79, &v188);
                    _InterlockedIncrement((volatile signed __int32 *)(v79 + 8));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v188);
                  }
                  v80 = *(_QWORD **)(v78 + 160);
                  v175 = v80;
                  if ( v80 == (_QWORD *)(v78 + 160) )
                    goto LABEL_145;
                  v81 = v162;
                  v82 = v80;
                  while ( 1 )
                  {
                    v83 = *(_QWORD *)(v81 + 8);
                    v84 = (__int64)(v82 - 21);
                    v179 = v82 - 21;
                    v60 = *(_QWORD *)(*(_QWORD *)v83 + 40LL);
                    if ( *(_QWORD *)(*(v82 - 21) + 40LL) == v60 )
                    {
                      v85 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v60 + 160))(v31);
                      v86 = *(_QWORD *)(v81 + 8);
                      v60 = (unsigned int)v85;
                      if ( v85 <= 1 )
                        v87 = *(_DWORD *)(v86 + 8);
                      else
                        v87 = v85 < 14 ? *(_DWORD *)(v86 + 4LL * (v85 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v86;
                      if ( v85 <= 1 )
                        v88 = *(_DWORD *)(v84 + 8);
                      else
                        v88 = v85 < 14 ? *(_DWORD *)(v84 + 4LL * (v85 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v84;
                      if ( v88 == v87 && (v84 == v86 || (*(_BYTE *)(v84 + 400) & 0x30) != 0) )
                        break;
                    }
LABEL_143:
                    v82 = (_QWORD *)*v82;
                    v78 = v176;
                    v175 = v82;
                    if ( v82 == (_QWORD *)(v176 + 160) )
                      goto LABEL_144;
                  }
                  _InterlockedIncrement((volatile signed __int32 *)(v84 + 392));
                  if ( !KeTestSpinLock((PKSPIN_LOCK)(v84 + 384)) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v84 + 392));
                    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v84 + 384), &v189);
                    _InterlockedIncrement((volatile signed __int32 *)(v84 + 392));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v189);
                  }
                  v89 = *(_DWORD **)v84;
                  *(_QWORD *)v174 = 0LL;
                  v173 = 0;
                  v90 = *((_QWORD *)v89 + 5);
                  v91 = *(unsigned __int16 *)(*(_QWORD *)(v90 + 16) + 6LL);
                  v92 = *(__int64 (__fastcall **)(IN6_ADDR *))(v90 + 160);
                  v172 = *(unsigned __int16 *)(*(_QWORD *)(v90 + 16) + 6LL);
                  v171 = v92(v31);
                  v93 = v31;
                  v94 = 0LL;
                  if ( v91 != 16 )
                  {
                    v93 = &v194;
                    v170 = *(_DWORD *)v31->u.Byte;
                    v194 = in6addr_v4mappedprefix;
                    *(_DWORD *)&v194.u.Word[6] = v170;
                  }
                  v95 = KfRaiseIrql(2u);
                  _InterlockedIncrement(&dword_1C0202EE8);
                  if ( !KeTestSpinLock(&PrefixPolicyTable) )
                  {
                    _InterlockedDecrement(&dword_1C0202EE8);
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v190);
                    _InterlockedIncrement(&dword_1C0202EE8);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v190);
                  }
                  if ( !dword_1C0202EF0 )
                    goto LABEL_261;
                  v96 = (char *)qword_1C0202EF8;
                  v97 = (unsigned int)dword_1C0202EF0;
                  do
                  {
                    v98 = *((_DWORD *)v96 + 4);
                    v99 = v96;
                    v100 = v98;
                    v101 = v93;
                    if ( v98 <= 8 )
                    {
LABEL_118:
                      if ( (!v98 || v101->u.Byte[0] >> (8 - v98) == (unsigned __int8)*v99 >> (8 - v98))
                        && (!v94 || *((_DWORD *)v94 + 4) < v100) )
                      {
                        v94 = v96;
                      }
                    }
                    else
                    {
                      while ( 1 )
                      {
                        v102 = v101->u.Byte[0];
                        v101 = (IN6_ADDR *)((char *)v101 + 1);
                        v103 = *v99++;
                        if ( v102 != v103 )
                          break;
                        v98 -= 8;
                        if ( v98 <= 8 )
                          goto LABEL_118;
                      }
                    }
                    v96 += 28;
                    --v97;
                  }
                  while ( v97 );
                  if ( !v94 )
LABEL_261:
                    v94 = (char *)&NullPrefixPolicy;
                  v104 = *(_QWORD *)(v94 + 20);
                  _InterlockedDecrement(&dword_1C0202EE8);
                  v105 = HIDWORD(v104);
                  KeLowerIrql(v95);
                  memset(RestartKey, 0, sizeof(RestartKey));
                  v106 = v159;
                  v107 = (char *)(v84 + 600);
                  v108 = v172;
                  while ( 1 )
                  {
                    if ( *((_QWORD *)v107 + 1) )
                    {
                      v109 = *(char **)&RestartKey[2];
                      if ( !*(_QWORD *)&RestartKey[2] )
                        v109 = *(char **)v107;
                      if ( v109 == v107 )
                        *(_QWORD *)&RestartKey[2] = 0LL;
                      else
                        *(_QWORD *)&RestartKey[2] = *(_QWORD *)v109;
                      v110 = 0LL;
                      if ( v109 != v107 )
                        v110 = v109;
                    }
                    else
                    {
                      v137 = *(unsigned int *)(*(_QWORD *)v107 + 80LL);
                      v138 = *(_DWORD *)(*(_QWORD *)v107 + 88LL);
                      v139 = (char *)RtlEnumerateGenericTableLikeADirectory(
                                       *(PRTL_AVL_TABLE *)v107,
                                       0LL,
                                       0LL,
                                       1u,
                                       (PVOID *)&RestartKey[2],
                                       RestartKey,
                                       (char *)&RestartKey[4] - v137);
                      v140 = v139;
                      if ( !v139 )
                      {
                        v84 = (__int64)v179;
LABEL_135:
                        v82 = v175;
                        if ( *(_QWORD *)v174 )
                        {
                          v111 = *(_QWORD *)(*(_QWORD *)v174 + 32LL);
                          v60 = (unsigned int)(*(_DWORD *)(v111 + 16)
                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v111 + 20)));
                          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v111 + v60), 2uLL) & 1) != 0 )
                            _InterlockedExchangeAdd64((volatile signed __int64 *)(v111 + 24), 2uLL);
                        }
                        _InterlockedDecrement((volatile signed __int32 *)(v84 + 392));
                        v112 = *(_QWORD *)v174;
                        v31 = (IN6_ADDR *)Buf1;
                        if ( !*(_QWORD *)v174 )
                          goto LABEL_142;
                        v113 = *(_QWORD *)v164;
                        LODWORD(Size) = v166;
                        updated = IppUpdateBestSourceAddress(
                                    v174[0],
                                    (int)v164,
                                    (int)&v167,
                                    (int)&v166 + 4,
                                    Buf1,
                                    v153,
                                    v181[0],
                                    Size,
                                    v165,
                                    v159);
                        if ( *(_QWORD *)v164 == v112 )
                        {
                          if ( !v113 )
                            goto LABEL_141;
                          v141 = v113;
                        }
                        else
                        {
                          v141 = v112;
                        }
                        IppDereferenceLocalAddress(v141);
LABEL_141:
                        if ( updated != 1 )
                        {
LABEL_142:
                          v81 = v162;
                          goto LABEL_143;
                        }
                        v78 = v176;
LABEL_144:
                        v25 = v152;
                        LODWORD(v24) = (_DWORD)Context;
LABEL_145:
                        _InterlockedDecrement((volatile signed __int32 *)(v78 + 152));
                        v61 = (_DWORD *)v159;
                        v11 = *(char **)v164;
                        LOBYTE(v12) = 0;
                        v115 = BestSourceAddressOnInterface;
                        v162 = v159;
LABEL_146:
                        v116 = (volatile signed __int32 *)v165;
LABEL_147:
                        v117 = (__int64)v158;
                        goto LABEL_148;
                      }
                      memmove(&RestartKey[4], &v139[v137], v138);
                      v110 = v140 - 32;
                      v84 = (__int64)v179;
                    }
                    if ( v110 )
                    {
                      LODWORD(Size) = v108;
                      if ( (unsigned int)IppUpdateBestSourceAddress(
                                           (int)v110 - 72,
                                           (int)v174,
                                           (int)&v173,
                                           (int)&v172 + 4,
                                           Buf1,
                                           v171,
                                           v105,
                                           Size,
                                           v84,
                                           v106) != 1 )
                        continue;
                    }
                    goto LABEL_135;
                  }
                }
                BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(v62, v31, v159);
                v115 = BestSourceAddressOnInterface;
                if ( !BestSourceAddressOnInterface )
                  goto LABEL_146;
              }
              v116 = (volatile signed __int32 *)v165;
              BestSourceAddressOnHost = IppFindBestSourceAddressOnHost((__int64 *)v165, v31, (__int64)v61);
              v133 = (char *)BestSourceAddressOnInterface;
              if ( BestSourceAddressOnHost == BestSourceAddressOnInterface )
              {
                if ( v158 != v116 )
                  LOBYTE(v150) = v150 | 2;
              }
              else
              {
                LOBYTE(v150) = v150 | 1;
              }
              if ( BestSourceAddressOnHost )
              {
                IppDereferenceLocalAddress(BestSourceAddressOnHost);
                v133 = (char *)BestSourceAddressOnInterface;
              }
              v11 = v133;
              IppGetInterfaceScopeZoneInline(v116, *(_DWORD *)(*((_QWORD *)v133 + 2) + 8LL) >> 28);
              v135 = IppGetInterfaceScopeZoneInline(v158, v134);
              if ( v136 != v135 )
              {
                IppDereferenceLocalAddress(v115);
                v115 = BestSourceAddressOnInterface;
                v11 = 0LL;
                LOBYTE(v12) = 1;
                goto LABEL_147;
              }
LABEL_148:
              if ( (byte_1C0206F35 & 2) != 0 )
              {
                if ( v11 )
                  v142 = **((_QWORD **)v11 + 2);
                else
                  LODWORD(v142) = 0;
                if ( v115 )
                  v143 = **(_QWORD **)(v115 + 16);
                else
                  LODWORD(v143) = 0;
                IppLogSrcAddrLookupEvent(*(_QWORD *)v116, (_DWORD)v31, v143, v142, v117, (__int64)v116, v150);
              }
              if ( !(_BYTE)v12 )
                break;
              if ( *v61 == 1634496585 )
              {
                IppDereferenceLocalAddress((__int64)v61);
              }
              else if ( *v61 == 1701736521 )
              {
                IppDereferenceNeighbor((__int64)v61);
              }
              if ( v163 )
              {
                IppDereferenceRoute(v163, v60);
                v163 = 0LL;
              }
              v150 = 0;
            }
            if ( v11 )
            {
              v44 = v163;
              v12 = (__int64)v61;
              *(_QWORD *)v157 = v163;
              NextHopAtDpcHelper = 0;
              goto LABEL_152;
            }
            v144 = (_DWORD *)v162;
            NextHopAtDpcHelper = -1073741251;
LABEL_285:
            v44 = 0LL;
            v11 = 0LL;
            *(_QWORD *)v157 = 0LL;
            v12 = 0LL;
            if ( v163 )
              IppDereferenceRoute(v163, v60);
            if ( v144 )
            {
              if ( *v144 == 1634496585 )
              {
                IppDereferenceLocalAddress((__int64)v144);
              }
              else if ( *v144 == 1701736521 )
              {
                IppDereferenceNeighbor((__int64)v144);
              }
            }
LABEL_152:
            KeLowerIrql(v149);
            if ( NextHopAtDpcHelper < 0 )
              goto LABEL_53;
LABEL_47:
            v45 = (char *)v178;
            if ( !v178 )
            {
LABEL_53:
              v30 = v148;
LABEL_54:
              v54 = v151;
              goto LABEL_55;
            }
            v46 = v177[0];
            if ( *(char **)v177 != &Ipv4Global )
            {
              memset(v178, 0, 0x98uLL);
              if ( v44 )
                NextHopAtDpcHelper = IppFillUnicastRouteData(
                                       v46,
                                       v44,
                                       0,
                                       (int)v45,
                                       v45 + 72,
                                       (__int64)(v45 + 100),
                                       (__int64)(v45 + 120));
              v47 = (_QWORD *)*((_QWORD *)v11 + 2);
              v48 = 0;
              v49 = (_DWORD *)*((_QWORD *)v11 + 1);
              v169 = 0;
              v50 = (_WORD *)*v47;
              v51 = *(_QWORD *)(*(_QWORD *)v49 + 40LL);
              v52 = (*(__int64 (__fastcall **)(_QWORD))(v51 + 160))(*v47);
              if ( v52 == 14 )
                goto LABEL_52;
              if ( *(_WORD *)(v51 + 28) == 23 )
              {
                if ( *v50 || v50[1] || v50[2] || v50[3] || v50[4] || v50[5] || v50[6] || v50[7] != 256 )
                {
LABEL_178:
                  if ( v52 <= 1 )
                  {
                    v126 = v49 + 2;
                  }
                  else if ( v52 >= 14 )
                  {
                    v126 = *(_DWORD **)v49;
                  }
                  else
                  {
                    v126 = &v49[v52 + 192];
                  }
                  v48 = *v126 & 0xFFFFFFF;
                  v169 = v48;
                }
              }
              else if ( *(_BYTE *)v50 != 127 )
              {
                goto LABEL_178;
              }
LABEL_52:
              v53 = (char *)v178;
              *((_DWORD *)v178 + 32) = v48;
              *(_OWORD *)(v53 + 132) = *(_OWORD *)**((_QWORD **)v11 + 2);
              goto LABEL_53;
            }
            memset(v178, 0, 0x68uLL);
            if ( v44 )
              NextHopAtDpcHelper = IppFillUnicastRouteData(
                                     v46,
                                     v44,
                                     0,
                                     (int)v45,
                                     v45 + 48,
                                     (__int64)(v45 + 76),
                                     (__int64)(v45 + 84));
            v119 = (const IN6_ADDR **)*((_QWORD *)v11 + 2);
            v120 = 0;
            v121 = *((_QWORD *)v11 + 1);
            v168 = 0;
            v122 = *v119;
            v123 = *(_QWORD *)(*(_QWORD *)v121 + 40LL);
            v124 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v123 + 160))(*v119);
            if ( v124 == 14 )
            {
LABEL_164:
              v125 = v178;
              *((_DWORD *)v178 + 23) = v120;
              v125[24] = ***((_DWORD ***)v11 + 2);
              goto LABEL_53;
            }
            if ( *(_WORD *)(v123 + 28) == 23 )
            {
              if ( IN6_IS_ADDR_LOOPBACK(v122) )
                goto LABEL_164;
            }
            else if ( v122->u.Byte[0] == 127 )
            {
              goto LABEL_164;
            }
            v120 = IppGetInterfaceScopeZoneInline(v121, v124) & 0xFFFFFFF;
            v168 = v120;
            goto LABEL_164;
          }
        }
LABEL_241:
        NextHopAtDpcHelper = -1073741305;
        goto LABEL_53;
      }
      NextHopAtDpcHelper = -1073741275;
      v54 = 0LL;
      goto LABEL_55;
    }
    if ( IppCanonicalizeScopeId((int *)Context, a3, (int *)&v160) )
    {
      AddressInScope = IppFindAddressInScope(Context, v160, a3);
      v151 = AddressInScope;
      v54 = AddressInScope;
      if ( AddressInScope )
      {
        if ( *(_DWORD *)(AddressInScope + 24) == 1 )
        {
          v30 = *(volatile signed __int32 **)(AddressInScope + 8);
          v148 = v30;
          _InterlockedIncrement(v30 + 36);
          if ( !v30 )
            goto LABEL_30;
          goto LABEL_191;
        }
        NextHopAtDpcHelper = -1073741811;
        v30 = 0LL;
      }
      else
      {
        NextHopAtDpcHelper = -1073741275;
        v30 = 0LL;
      }
LABEL_55:
      v55 = (PIO_WORKITEM *)Context;
      if ( *((int *)Context + 8) <= 0 )
        goto LABEL_301;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 8, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(v55[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v55);
        v54 = v151;
      }
      if ( v54 )
        IppDereferenceLocalAddress(v54);
      if ( v30 )
      {
        if ( *((int *)v30 + 36) <= 0 )
          goto LABEL_301;
        if ( _InterlockedExchangeAdd(v30 + 36, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v30 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v30);
      }
      if ( v156 )
      {
        v56 = (__int64)v156;
        v57 = *((_DWORD *)v156 + 20) == 0;
        *((_DWORD *)v156 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v57 )
          goto LABEL_301;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v56 + 80), 0xFFFFFFFF) == 1 )
        {
          IppCleanupPathForReuse(v156);
          FsbFree(v156);
        }
      }
      if ( *(_QWORD *)v157 )
      {
        v182 = *(_QWORD *)v157;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)v157 + 32LL), 0xFFFFFFFF) == 1 )
          IppFreeRoute(&v182);
      }
      if ( v11 )
        IppDereferenceLocalAddress((__int64)v11);
      if ( !v12 )
        return (unsigned int)NextHopAtDpcHelper;
      if ( *(_DWORD *)v12 == 1634496585 )
      {
        IppDereferenceLocalAddress(v12);
      }
      else if ( *(_DWORD *)v12 == 1701736521 )
      {
        v118 = *(_DWORD *)(v12 + 4);
        if ( v118 == 2 )
        {
          v118 = 2;
          if ( (*(_BYTE *)(v12 + 69) & 9) == 8 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v12 + 8) + 308LL));
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 336LL) + 56LL));
            v118 = *(_DWORD *)(v12 + 4);
          }
        }
        if ( v118 > 0 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 4), 0xFFFFFFFF) == 1 )
            IppCleanupNeighbor(v12);
          return (unsigned int)NextHopAtDpcHelper;
        }
LABEL_301:
        KeBugCheck(0x1Cu);
      }
      return (unsigned int)NextHopAtDpcHelper;
    }
LABEL_229:
    v54 = 0LL;
    NextHopAtDpcHelper = -1073741811;
    v30 = 0LL;
    goto LABEL_55;
  }
  return 3221226021LL;
}
