/*
 * XREFs of IppEvaluateSortInformation @ 0x1C00670B8
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x1C0066CB8 (IppCreateSortedAddressPairs.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     IppFindInterfaceByIndex @ 0x1C0067FCC (IppFindInterfaceByIndex.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0068CC8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindOrCreatePath @ 0x1C0078030 (IppFindOrCreatePath.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0099530 (IppDereferenceLocalMulticastAddress.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0099F0C (IppGetInterfaceScopeZoneInline.c)
 *     IppCleanupLocalAddress @ 0x1C00B18A8 (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00B2174 (IppCleanupNeighbor.c)
 *     IppFreeRoute @ 0x1C00B27DC (IppFreeRoute.c)
 *     IppFindWolContext @ 0x1C00D7D14 (IppFindWolContext.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C0179BA8 (IppCleanupPathForReuse.c)
 */

char __fastcall IppEvaluateSortInformation(
        volatile signed __int32 *a1,
        volatile signed __int32 **a2,
        _WORD *a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7)
{
  volatile signed __int32 *v7; // r13
  _WORD *v8; // r15
  void *InterfaceByIndex; // r12
  char *v10; // rbx
  KIRQL v11; // r14
  char *v12; // r9
  __int64 v13; // r11
  unsigned int v14; // edx
  char *v15; // r10
  char *v16; // r8
  char v17; // cl
  char v18; // al
  signed __int32 InterfaceScopeZoneInline; // eax
  volatile signed __int32 *v20; // r14
  __int64 v21; // rax
  const IN6_ADDR *v22; // rdi
  unsigned int v23; // ebx
  __int64 v24; // r13
  int v25; // r8d
  int v26; // eax
  char *v27; // r11
  int v28; // ebx
  _WORD *v29; // r13
  __int64 v30; // r12
  char v31; // al
  __int64 v32; // rdx
  unsigned int v33; // edi
  __m128i *v34; // rcx
  __m128i v35; // xmm0
  char v36; // al
  __m128i *v37; // rdx
  __int16 v38; // r8
  char v39; // cl
  int v40; // eax
  __int64 v41; // rcx
  unsigned int v42; // ebx
  __int64 v43; // r15
  int v44; // eax
  __int64 v45; // rax
  __int64 v46; // xmm1_8
  __int64 v47; // rcx
  unsigned int v48; // r8d
  unsigned __int8 v49; // cl
  unsigned __int8 v50; // dl
  unsigned __int8 v51; // al
  unsigned int v52; // ecx
  char *v53; // rbx
  KIRQL v54; // r14
  char *v55; // r9
  __int64 v56; // r11
  unsigned int v57; // edx
  char *v58; // r8
  char *v59; // r10
  char v60; // cl
  char v61; // al
  unsigned __int64 v62; // rbx
  unsigned __int64 v63; // rbx
  char v64; // dl
  __int64 v65; // rbx
  KIRQL v66; // r15
  unsigned int LockArray_high; // r14d
  __int64 v68; // rdi
  __int64 v69; // rdi
  __int64 v70; // r8
  __int64 v71; // rcx
  char v72; // dl
  __int64 v73; // r8
  volatile signed __int32 *v74; // rdx
  __int64 v75; // rbx
  KIRQL v76; // r12
  unsigned int v77; // r15d
  __int64 v78; // r14
  __int64 v79; // r14
  _BYTE *v80; // r15
  __int64 v81; // r12
  KIRQL v82; // al
  unsigned int v83; // ecx
  unsigned int v84; // ebx
  __int64 v85; // rbx
  _QWORD *v86; // rcx
  __int64 v87; // r13
  char v88; // al
  __int64 v89; // rbx
  __int64 v90; // rbx
  int v91; // ecx
  int *v92; // rax
  int v93; // ecx
  __int64 v94; // rax
  __int64 v95; // rcx
  KIRQL v96; // cl
  __int64 *v97; // r8
  char v98; // dl
  int v99; // ecx
  volatile signed __int32 ThreadObjectCompartmentId; // ebx
  KIRQL v101; // di
  _QWORD **v102; // rcx
  _QWORD *i; // rax
  __int8 v104; // al
  __int8 v105; // r8
  bool v106; // zf
  char v107; // r9
  __int128 v108; // xmm0
  __int128 *v109; // rax
  __int128 v110; // xmm0
  __int64 v111; // rax
  __int128 v112; // xmm0
  _QWORD *v113; // r14
  __int64 v114; // rbx
  __int64 WolContext; // rax
  char v117; // [rsp+40h] [rbp-C0h] BYREF
  char v118; // [rsp+41h] [rbp-BFh] BYREF
  KIRQL NewIrql; // [rsp+42h] [rbp-BEh]
  KIRQL v120[5]; // [rsp+43h] [rbp-BDh] BYREF
  _QWORD *v121; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v122; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 **v123; // [rsp+58h] [rbp-A8h]
  _WORD *v124; // [rsp+60h] [rbp-A0h]
  volatile signed __int32 *v125; // [rsp+68h] [rbp-98h]
  __int64 v126; // [rsp+70h] [rbp-90h]
  char *v127; // [rsp+78h] [rbp-88h]
  __int64 v128; // [rsp+80h] [rbp-80h]
  _DWORD *v129; // [rsp+88h] [rbp-78h]
  int *v130; // [rsp+90h] [rbp-70h] BYREF
  int *v131; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v132; // [rsp+A0h] [rbp-60h]
  __int64 v133; // [rsp+A8h] [rbp-58h]
  __int64 v134; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v135; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v137; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v138; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v139; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v140; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v141; // [rsp+138h] [rbp+38h] BYREF
  _BYTE Buf2[24]; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v143; // [rsp+168h] [rbp+68h]
  __m128i v144; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v145[48]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v146[80]; // [rsp+1B0h] [rbp+B0h] BYREF

  v7 = a1;
  v129 = a5;
  v8 = a3;
  InterfaceByIndex = 0LL;
  v126 = a6;
  v10 = 0LL;
  v125 = a1;
  v127 = (char *)(a3 + 4);
  v128 = a4;
  *(_QWORD *)&Buf2[16] = 0LL;
  v143 = 0;
  v124 = a3;
  v123 = a2;
  *(_OWORD *)Buf2 = 0x17uLL;
  *(_WORD *)a7 = 0;
  v11 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C0202EE8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C0202EE8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C0202EE8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C0202EF0 )
    goto LABEL_199;
  v12 = (char *)qword_1C0202EF8;
  v13 = (unsigned int)dword_1C0202EF0;
  do
  {
    v14 = *((_DWORD *)v12 + 4);
    v15 = v12;
    v16 = v127;
    while ( v14 > 8 )
    {
      v17 = *v16++;
      v18 = *v15++;
      if ( v17 != v18 )
        goto LABEL_11;
      v14 -= 8;
    }
    if ( (!v14 || (unsigned __int8)*v16 >> (8 - v14) == (unsigned __int8)*v15 >> (8 - v14))
      && (!v10 || *((_DWORD *)v10 + 4) < *((_DWORD *)v12 + 4)) )
    {
      v10 = v12;
    }
LABEL_11:
    v12 += 28;
    --v13;
  }
  while ( v13 );
  v8 = v124;
  v7 = v125;
  if ( !v10 )
LABEL_199:
    v10 = (char *)&NullPrefixPolicy;
  v132 = *(_QWORD *)(v10 + 20);
  _InterlockedDecrement(&dword_1C0202EE8);
  v125 = (volatile signed __int32 *)HIDWORD(v132);
  KeLowerIrql(v11);
  LOBYTE(InterfaceScopeZoneInline) = v132;
  *(_DWORD *)(a7 + 8) = v132;
  if ( *((_DWORD *)v8 + 2) || v8[6] || v8[7] || v8[8] || v8[9] != 0xFFFF )
  {
    v20 = v7;
    v21 = 4LL;
  }
  else
  {
    if ( !Ipv4Global )
      goto LABEL_198;
    v20 = *v123;
    if ( !*v123 )
    {
      ThreadObjectCompartmentId = *v7;
      if ( !*v7 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v101 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01FD858);
      if ( !KeTestSpinLock(&qword_1C01FD850) )
      {
        _InterlockedDecrement(&dword_1C01FD858);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD850, &v137);
        _InterlockedIncrement(&dword_1C01FD858);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v137);
      }
      v102 = (_QWORD **)(qword_1C01FD848 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD844 - 1)));
      for ( i = *v102; i != v102; i = (_QWORD *)*i )
      {
        v20 = (volatile signed __int32 *)(i - 6);
        if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
        {
          _InterlockedIncrement(v20 + 8);
          goto LABEL_144;
        }
      }
      v20 = 0LL;
LABEL_144:
      _InterlockedDecrement(&dword_1C01FD858);
      KeLowerIrql(v101);
      LOBYTE(InterfaceScopeZoneInline) = (_BYTE)v123;
      *v123 = v20;
      if ( !v20 )
        goto LABEL_198;
    }
    v21 = 10LL;
  }
  v22 = (const IN6_ADDR *)&v8[v21];
  *(_BYTE *)(a7 + 12) = (*(__int64 (__fastcall **)(_WORD *))(*((_QWORD *)v20 + 5) + 160LL))(&v8[v21]);
  v23 = *((_DWORD *)v8 + 6);
  if ( (v23 & 0xF0000000) == 0x10000000 )
  {
    InterfaceByIndex = (void *)IppFindInterfaceByIndex(v20, v23 & 0xFFFFFFF);
    LOBYTE(InterfaceScopeZoneInline) = 0;
    if ( !InterfaceByIndex )
      goto LABEL_198;
    v23 = 0;
  }
  v24 = *((_QWORD *)v20 + 5);
  InterfaceScopeZoneInline = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v24 + 160))(v22);
  if ( v23 >= 0x10000000 )
  {
    if ( v23 >> 28 != InterfaceScopeZoneInline )
      goto LABEL_236;
    v25 = 0xFFFFFFF;
  }
  else
  {
    v25 = 0xFFFFFFF;
    v23 = v23 & 0xFFFFFFF | (InterfaceScopeZoneInline << 28);
  }
  LOBYTE(InterfaceScopeZoneInline) = 0;
  if ( (v23 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v23 & 0xFFFFFFF) == 0 )
    {
      v26 = *v20 ^ v23;
LABEL_21:
      v23 ^= v25 & v26;
LABEL_22:
      InterfaceScopeZoneInline = (*(__int64 (__fastcall **)(const IN6_ADDR *))(*((_QWORD *)v20 + 5) + 168LL))(v22);
      v27 = 0LL;
      LODWORD(v123) = -1073741275;
      if ( !InterfaceScopeZoneInline )
        goto LABEL_205;
      if ( InterfaceByIndex )
      {
        InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(InterfaceByIndex, v23 >> 28);
        if ( (v23 & 0xFFFFFFF) == 0 )
        {
          v23 ^= (v23 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
          goto LABEL_24;
        }
        if ( (v23 & 0xFFFFFFF) != InterfaceScopeZoneInline )
        {
LABEL_205:
          v28 = -1073741305;
          goto LABEL_27;
        }
      }
LABEL_24:
      v28 = IppFindOrCreatePath(v20, v22, v23, InterfaceByIndex, v27, &v121);
      LOBYTE(InterfaceScopeZoneInline) = 60;
      if ( v28 == -1073741275 )
        v28 = -1073741252;
      v27 = 0LL;
LABEL_27:
      if ( InterfaceByIndex )
      {
        LOBYTE(InterfaceScopeZoneInline) = IppDereferenceInterface(InterfaceByIndex);
        v27 = 0LL;
      }
      if ( v28 >= 0 )
      {
        v29 = v124;
        v30 = *v121;
        if ( *(_WORD *)v127 != (_WORD)v27
          || v124[5] != (_WORD)v27
          || v124[6] != (_WORD)v27
          || v124[7] != (_WORD)v27
          || v124[8] != (_WORD)v27
          || (v31 = 1, v124[9] != 0xFFFF) )
        {
          v31 = (char)v27;
        }
        v32 = *(_QWORD *)(v30 + 16);
        v33 = *(_DWORD *)(v32 + 8);
        v34 = *(__m128i **)v32;
        v143 = v33;
        if ( !v31 )
        {
          v35 = *v34;
          v36 = _mm_cvtsi128_si32(*v34);
          *(__m128i *)&Buf2[8] = *v34;
          if ( v36 == -1 )
          {
            v41 = (*(_QWORD *)&Buf2[8] >> 8) & 0xFLL;
          }
          else
          {
            v37 = (__m128i *)&Buf2[8];
            if ( ((unsigned __int8)&Buf2[8] & 1) != 0 )
            {
              v144 = v35;
              v37 = &v144;
            }
            if ( v37->m128i_i8[0] == -2 && (v37->m128i_i8[1] & 0xC0) == 0x80
              || (v38 = HIBYTE(v37->m128i_i16[0]), v39 = v38, !v37->m128i_i16[0])
              && (v39 = v38, v37->m128i_i16[1] == (_WORD)v27)
              && v37->m128i_i16[2] == (_WORD)v27
              && v37->m128i_i16[3] == (_WORD)v27
              && v37->m128i_i16[4] == (_WORD)v27
              && v37->m128i_i16[5] == (_WORD)v27
              && v37->m128i_i16[6] == (_WORD)v27
              && v37->m128i_i16[7] == 256 )
            {
              v40 = 2;
            }
            else if ( v37->m128i_i8[0] != -2 || (v40 = 5, (v39 & 0xC0) != 0xC0) )
            {
              v40 = 14;
            }
            LODWORD(v41) = v40;
          }
          if ( *(_DWORD *)&Buf2[8] != (unsigned __int16)v27
            || *(_WORD *)&Buf2[12]
            || *(_QWORD *)&Buf2[14] != __PAIR32__((unsigned __int16)v27, 0) )
          {
            goto LABEL_42;
          }
          v106 = *(_WORD *)&Buf2[22] == 256;
LABEL_158:
          if ( v106 )
          {
LABEL_43:
            v33 = (unsigned int)v27;
            v143 = (unsigned int)v27;
            goto LABEL_44;
          }
LABEL_42:
          if ( (_DWORD)v41 != 14 )
            goto LABEL_44;
          goto LABEL_43;
        }
        v104 = v34->m128i_i8[1];
        v105 = v34->m128i_i8[0];
        *(IN6_ADDR *)&Buf2[8] = in6addr_v4mappedprefix;
        Buf2[21] = v104;
        *(_WORD *)&Buf2[22] = v34->m128i_i16[1];
        Buf2[20] = v105;
        if ( *(_DWORD *)&Buf2[20] == -1 )
        {
          LODWORD(v41) = 2;
LABEL_44:
          if ( v33 >> 28 == (_DWORD)v41 )
          {
            v33 &= 0xFFFFFFFu;
            v143 = v33;
          }
          v42 = (unsigned int)v27;
          v43 = (unsigned int)*v129;
          if ( (_DWORD)v43 )
          {
            while ( 1 )
            {
              v44 = memcmp((const void *)(v128 + 28LL * v42), Buf2, 0x1CuLL);
              v27 = 0LL;
              if ( !v44 )
                break;
              if ( ++v42 >= (unsigned int)v43 )
                goto LABEL_49;
            }
          }
          else
          {
LABEL_49:
            v45 = v128;
            v46 = *(_QWORD *)&Buf2[16];
            v47 = 28 * v43;
            *(_OWORD *)(v47 + v128) = *(_OWORD *)Buf2;
            *(_QWORD *)(v47 + v45 + 16) = v46;
            *(_DWORD *)(v47 + v45 + 24) = v33;
            v42 = (*v129)++;
          }
          *(_DWORD *)v126 = v42;
          if ( *(_BYTE *)(*((_QWORD *)v20 + 5) + 19713LL) == (_BYTE)v27 )
          {
            v48 = (unsigned int)v27;
            while ( 1 )
            {
              v49 = *((_BYTE *)v29 + v48 + 8);
              v50 = Buf2[v48 + 8];
              if ( v49 != v50 )
                break;
              if ( ++v48 == 16 )
              {
                v51 = 0x80;
                goto LABEL_55;
              }
            }
            v107 = (char)v27;
            if ( ((v50 ^ v49) & 0x80u) == 0 )
            {
              do
                ++v107;
              while ( ((1 << (7 - v107)) & v49) == ((1 << (7 - v107)) & v50) );
            }
            v51 = v107 + 8 * v48;
            v27 = 0LL;
LABEL_55:
            *(_BYTE *)(a7 + 13) = v51;
            if ( v29[4] == (_WORD)v27
              && v29[5] == (_WORD)v27
              && v29[6] == (_WORD)v27
              && v29[7] == (_WORD)v27
              && v29[8] == (_WORD)v27
              && v29[9] == 0xFFFF )
            {
              v51 -= 96;
              *(_BYTE *)(a7 + 13) = v51;
            }
            v52 = *(_DWORD *)(v30 + 160);
            if ( v51 > v52 )
              *(_BYTE *)(a7 + 13) = v52;
          }
          else
          {
            *(_BYTE *)(a7 + 13) = (_BYTE)v27;
          }
          v53 = v27;
          v54 = KfRaiseIrql(2u);
          _InterlockedIncrement(&dword_1C0202EE8);
          if ( !KeTestSpinLock(&PrefixPolicyTable) )
          {
            _InterlockedDecrement(&dword_1C0202EE8);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v138);
            _InterlockedIncrement(&dword_1C0202EE8);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v138);
          }
          if ( !dword_1C0202EF0 )
            goto LABEL_216;
          v55 = (char *)qword_1C0202EF8;
          v56 = (unsigned int)dword_1C0202EF0;
          do
          {
            v57 = *((_DWORD *)v55 + 4);
            v58 = &Buf2[8];
            v59 = v55;
            while ( v57 > 8 )
            {
              v60 = *v58++;
              v61 = *v59++;
              if ( v60 != v61 )
                goto LABEL_71;
              v57 -= 8;
            }
            if ( (!v57 || (unsigned __int8)*v58 >> (8 - v57) == (unsigned __int8)*v59 >> (8 - v57))
              && (!v53 || *((_DWORD *)v53 + 4) < *((_DWORD *)v55 + 4)) )
            {
              v53 = v55;
            }
LABEL_71:
            v55 += 28;
            --v56;
          }
          while ( v56 );
          if ( !v53 )
LABEL_216:
            v53 = (char *)&NullPrefixPolicy;
          v62 = *(_QWORD *)(v53 + 20);
          _InterlockedDecrement(&dword_1C0202EE8);
          KeLowerIrql(v54);
          if ( (_DWORD)v125 != -1 )
          {
            v63 = HIDWORD(v62);
            if ( (_DWORD)v125 != (_DWORD)v63 && (_DWORD)v63 != -1 )
              *(_BYTE *)a7 |= 8u;
          }
          v64 = *(_BYTE *)a7 & 0xFD | (*(_BYTE *)(a7 + 12) != *(_DWORD *)(*(_QWORD *)(v30 + 16) + 8LL) >> 28 ? 2 : 0);
          *(_BYTE *)a7 = v64;
          if ( *(_DWORD *)(v30 + 104) != 4 )
            *(_BYTE *)a7 = v64 | 4;
          v65 = **(_QWORD **)(*v121 + 8LL) + 768LL;
          v66 = KfRaiseIrql(2u);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v68 = ((LockArray_high & *(_DWORD *)(v65 + 8)) + 1LL) << 6;
          _InterlockedIncrement((volatile signed __int32 *)(v68 + v65));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v65) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v68 + v65));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v65, &v139);
            _InterlockedIncrement((volatile signed __int32 *)(v68 + v65));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v139);
          }
          v69 = v121[21];
          if ( v69 )
          {
            if ( *(_DWORD *)v69 == 1634496585 )
            {
              v70 = *(_QWORD *)(v69 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v70
                                                + (unsigned int)(*(_DWORD *)(v70 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v70 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v70 + 24), 2uLL);
            }
            else if ( *(_DWORD *)v69 == 1701736521 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v69 + 4));
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v65 + 8)) + 1LL) << 6) + v65));
          KeLowerIrql(v66);
          if ( v69 )
          {
            *(_DWORD *)(a7 + 4) = *(_DWORD *)(*(_QWORD *)(v69 + 8) + 408LL);
            v71 = *(_QWORD *)(*(_QWORD *)(v69 + 8) + 40LL);
            v72 = *(_BYTE *)a7 & 0x7F | (*(_DWORD *)(v71 + 20) != 131 ? 0 : 0x80);
            *(_BYTE *)a7 = v72;
            if ( *(_DWORD *)v69 == 1701736521 )
            {
              if ( *(_BYTE *)(v69 + 68)
                || *(_DWORD *)(*(_QWORD *)(v69 + 16) + 88LL) != 1
                || (*(_BYTE *)(*(_QWORD *)(v69 + 8) + 403LL) & 8) != 0 )
              {
                *(_BYTE *)a7 = v72 | 1;
              }
              v75 = **(_QWORD **)(*v121 + 8LL) + 768LL;
              v76 = KfRaiseIrql(2u);
              v77 = HIDWORD(KeGetPcr()[1].LockArray);
              v78 = ((v77 & *(_DWORD *)(v75 + 8)) + 1LL) << 6;
              _InterlockedIncrement((volatile signed __int32 *)(v78 + v75));
              if ( !KeTestSpinLock((PKSPIN_LOCK)v75) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v78 + v75));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v75, &v140);
                _InterlockedIncrement((volatile signed __int32 *)(v78 + v75));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v140);
              }
              v79 = v121[20];
              if ( v79 )
                _InterlockedIncrement((volatile signed __int32 *)(v79 + 32));
              _InterlockedDecrement((volatile signed __int32 *)((((v77 & *(_DWORD *)(v75 + 8)) + 1LL) << 6) + v75));
              KeLowerIrql(v76);
              if ( v79 )
              {
                memset(v145, 0, sizeof(v145));
                memset(v146, 0, 0x48uLL);
                v80 = v146;
                if ( *(char **)(**(_QWORD **)(v69 + 8) + 40LL) == &Ipv4Global )
                  v80 = v145;
                v81 = **(_QWORD **)(v79 + 48) + 192LL;
                v82 = KfRaiseIrql(2u);
                v83 = HIDWORD(KeGetPcr()[1].LockArray);
                v84 = *(_DWORD *)(v81 + 8);
                NewIrql = v82;
                v126 = v83;
                v85 = ((v83 & v84) + 1LL) << 6;
                _InterlockedIncrement((volatile signed __int32 *)(v85 + v81));
                if ( !KeTestSpinLock((PKSPIN_LOCK)v81) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v85 + v81));
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v81, &v141);
                  _InterlockedIncrement((volatile signed __int32 *)(v85 + v81));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v141);
                }
                v86 = *(_QWORD **)(v79 + 48);
                v87 = *(_QWORD *)(*v86 + 40LL);
                v88 = *(_BYTE *)(v79 + 28);
                if ( v88 < 0 )
                {
                  LODWORD(v123) = 0;
                  if ( (v88 & 1) != 0 || (v89 = *(_QWORD *)(v79 + 144)) == 0 )
                    v90 = v86[2];
                  else
                    v90 = *(_QWORD *)(*(_QWORD *)(v89 + 16) + 16LL);
                  v133 = v90;
                  PtGetKey(v79, &v134, &v122);
                  (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v87 + 184))(
                    v134,
                    v122,
                    &v130,
                    &v117,
                    &v131,
                    &v118);
                  if ( (char *)v87 == &Ipv4Global )
                  {
                    v91 = *v130;
                    v80[8] = v117;
                    v92 = v131;
                    *((_DWORD *)v80 + 1) = v91;
                    *((_QWORD *)v80 + 4) = v90;
                    v93 = *v92;
                    v80[16] = v118;
                    v94 = *(_QWORD *)(v79 + 48);
                    *((_DWORD *)v80 + 3) = v93;
                    v95 = *(_QWORD *)(v94 + 16);
                    LODWORD(v94) = *(_DWORD *)(v79 + 160);
                    *((_QWORD *)v80 + 3) = v95;
                    *((_DWORD *)v80 + 10) = v94;
                  }
                  else
                  {
                    v108 = *(_OWORD *)v130;
                    v80[20] = v117;
                    v109 = (__int128 *)v131;
                    *(_OWORD *)(v80 + 4) = v108;
                    *((_QWORD *)v80 + 6) = v90;
                    v110 = *v109;
                    v80[38] = v118;
                    v111 = *(_QWORD *)(v79 + 48);
                    *(_OWORD *)(v80 + 22) = v110;
                    v112 = *(_OWORD *)(v79 + 160);
                    *((_QWORD *)v80 + 5) = *(_QWORD *)(v111 + 16);
                    *(_OWORD *)(v80 + 56) = v112;
                  }
                }
                v96 = NewIrql;
                _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v126 & *(_DWORD *)(v81 + 8)) + 1LL) << 6)
                                                                + v81));
                KeLowerIrql(v96);
                if ( (int)v123 < 0 )
                {
                  *(_BYTE *)a7 |= 1u;
                }
                else
                {
                  v97 = *(__int64 **)(v69 + 8);
                  v98 = v146[20];
                  v71 = *v97;
                  if ( *(char **)(*v97 + 40) == &Ipv4Global )
                    v98 = v145[8];
                  if ( !v98 && *((_DWORD *)v97 + 103) == 1 && *((char *)v97 + 403) >= 0 )
                    *(_BYTE *)(a7 + 1) |= 1u;
                }
                v135 = v79;
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v79 + 32), 0xFFFFFFFF) == 1 )
                  IppFreeRoute(&v135);
              }
            }
            if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v71) )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v69 + 8) + 40LL) + 36LL) & 0x1400) == 0x1400 )
              {
                v113 = v121;
                RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(*v121 + 8LL) + 384LL), v120);
                v114 = *v113;
                WolContext = IppFindWolContext(*v113);
                if ( !WolContext || !*(_DWORD *)(WolContext + 16) )
                {
                  *(_BYTE *)(a7 + 1) |= 4u;
                  v114 = *v113;
                }
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v114 + 8) + 392LL));
                KeLowerIrql(v120[0]);
              }
              else
              {
                *(_BYTE *)(a7 + 1) |= 4u;
              }
            }
            if ( *(_DWORD *)v69 == 1634496585 )
            {
              if ( *(_DWORD *)(v69 + 24) == 3 )
              {
                IppDereferenceLocalMulticastAddress(v69);
              }
              else
              {
                v73 = *(_QWORD *)(v69 + 32);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v73
                                                  + (unsigned int)(*(_DWORD *)(v73 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v73 + 20)))),
                        0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                  && _InterlockedExchangeAdd64((volatile signed __int64 *)(v73 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
                {
                  IppCleanupLocalAddress(v69);
                }
              }
            }
            else if ( *(_DWORD *)v69 == 1701736521 )
            {
              v99 = *(_DWORD *)(v69 + 4);
              if ( v99 == 2 )
              {
                v99 = 2;
                if ( (*(_BYTE *)(v69 + 69) & 9) == 8 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v69 + 8) + 308LL));
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v69 + 8) + 336LL) + 56LL));
                  v99 = *(_DWORD *)(v69 + 4);
                }
              }
              if ( v99 <= 0 )
                goto LABEL_234;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v69 + 4), 0xFFFFFFFF) == 1 )
                IppCleanupNeighbor(v69);
            }
          }
          else
          {
            *(_BYTE *)a7 |= 1u;
          }
          v74 = (volatile signed __int32 *)v121;
          *((_DWORD *)v121 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( *((_DWORD *)v74 + 20) )
          {
            InterfaceScopeZoneInline = _InterlockedExchangeAdd(v74 + 20, 0xFFFFFFFF);
            if ( InterfaceScopeZoneInline == 1 )
            {
              IppCleanupPathForReuse(v121);
              LOBYTE(InterfaceScopeZoneInline) = FsbFree(v121);
            }
            return InterfaceScopeZoneInline;
          }
LABEL_234:
          KeBugCheck(0x1Cu);
        }
        if ( (Buf2[20] & 0xF0) == 0xE0 )
        {
          if ( (*(_DWORD *)&Buf2[20] & 0xFFFFFF) != 0xE0 )
          {
            if ( *(_WORD *)&Buf2[20] == 0xFFEF )
            {
              LODWORD(v41) = 4;
            }
            else
            {
              LODWORD(v41) = 14;
              if ( v105 == -17 )
                LODWORD(v41) = 5;
            }
            goto LABEL_157;
          }
        }
        else if ( *(_WORD *)&Buf2[20] != 0xFEA9 )
        {
          LODWORD(v41) = 14;
          if ( v105 != 127 )
            goto LABEL_42;
        }
        LODWORD(v41) = 2;
LABEL_157:
        v106 = v105 == 127;
        goto LABEL_158;
      }
LABEL_198:
      *(_BYTE *)a7 |= 1u;
      return InterfaceScopeZoneInline;
    }
    goto LABEL_236;
  }
  LOBYTE(InterfaceScopeZoneInline) = 23;
  if ( *(_WORD *)(v24 + 28) == 23 )
  {
    LOBYTE(InterfaceScopeZoneInline) = IN6_IS_ADDR_LOOPBACK(v22);
  }
  else
  {
    if ( v22->u.Byte[0] == 127 )
      goto LABEL_171;
    LOBYTE(InterfaceScopeZoneInline) = 0;
  }
  if ( !(_BYTE)InterfaceScopeZoneInline )
    goto LABEL_22;
LABEL_171:
  if ( (v23 & v25) == 0 )
  {
    v26 = v23 ^ *((_DWORD *)v20 + 7);
    goto LABEL_21;
  }
LABEL_236:
  *(_BYTE *)a7 |= 1u;
  if ( InterfaceByIndex )
    LOBYTE(InterfaceScopeZoneInline) = IppDereferenceInterface(InterfaceByIndex);
  return InterfaceScopeZoneInline;
}
