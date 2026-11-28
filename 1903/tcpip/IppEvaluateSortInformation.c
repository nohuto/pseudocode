/*
 * XREFs of IppEvaluateSortInformation @ 0x1C006F13C
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x1C006ED44 (IppCreateSortedAddressPairs.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C003FD48 (IppGetInterfaceScopeZoneInline.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C006AF14 (IppFindInterfaceByIndex.c)
 *     IppFindOrCreatePath @ 0x1C0070720 (IppFindOrCreatePath.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007CC3C (IppDereferenceLocalMulticastAddress.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     IppCleanupNeighbor @ 0x1C0092CE4 (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C009C530 (IppCleanupLocalAddress.c)
 *     IppFindWolContext @ 0x1C00BE484 (IppFindWolContext.c)
 *     IppFreeRoute @ 0x1C00D2114 (IppFreeRoute.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C017B728 (IppCleanupPathForReuse.c)
 */

__int64 __fastcall IppEvaluateSortInformation(
        int *a1,
        __int64 *a2,
        _WORD *a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7)
{
  _WORD *v8; // r13
  unsigned int *InterfaceByIndex; // r12
  char *v10; // rbx
  KIRQL v11; // r14
  char *v12; // r9
  __int64 v13; // r11
  unsigned int v14; // edx
  char *v15; // r10
  char *v16; // r8
  char v17; // cl
  char v18; // al
  __int64 v19; // rbx
  __int64 result; // rax
  __int64 v21; // r14
  __int64 v22; // rax
  _WORD *v23; // rdi
  unsigned int v24; // ebx
  __int64 v25; // r13
  int v26; // eax
  __int64 v27; // r9
  int Path; // ebx
  _WORD *v29; // r13
  __int64 v30; // r12
  char v31; // al
  __int64 v32; // rdx
  unsigned int v33; // edi
  __m128i *v34; // rcx
  __m128i v35; // xmm0
  char v36; // al
  __m128i *v37; // rcx
  int v38; // eax
  __int64 v39; // rcx
  unsigned int v40; // ebx
  __int64 v41; // r15
  int v42; // eax
  __int64 v43; // rax
  __int64 v44; // xmm1_8
  __int64 v45; // rcx
  unsigned int v46; // r8d
  unsigned __int8 v47; // cl
  unsigned __int8 v48; // dl
  unsigned __int8 v49; // al
  char *v50; // rbx
  KIRQL v51; // r14
  char *v52; // r9
  __int64 v53; // r11
  unsigned int v54; // edx
  char *v55; // r8
  char *v56; // r10
  char v57; // cl
  char v58; // al
  __int64 v59; // rax
  char v60; // dl
  __int64 v61; // rbx
  KIRQL v62; // r15
  unsigned int LockArray_high; // r14d
  __int64 v64; // rdi
  __int64 v65; // rdi
  __int64 v66; // rdi
  __int64 v67; // r8
  __int64 v68; // rcx
  char v69; // dl
  __int64 v70; // r8
  volatile signed __int32 *v71; // rdx
  int ThreadObjectCompartmentId; // ebx
  KIRQL v73; // di
  _QWORD **v74; // rcx
  _QWORD *i; // rax
  __int8 v76; // al
  __int8 v77; // r8
  int *v78; // rdx
  bool v79; // zf
  bool v80; // zf
  __int64 v81; // rbx
  KIRQL v82; // r12
  unsigned int v83; // r15d
  __int64 v84; // r14
  __int64 v85; // r14
  __int64 v86; // r14
  _BYTE *v87; // r15
  __int64 v88; // r12
  KIRQL v89; // al
  unsigned int v90; // ecx
  unsigned int v91; // ebx
  __int64 v92; // rbx
  _QWORD *v93; // rcx
  __int64 v94; // r13
  char v95; // al
  __int64 v96; // rbx
  __int64 v97; // rbx
  int v98; // ecx
  int *v99; // rax
  int v100; // ecx
  __int64 v101; // rax
  __int64 v102; // rcx
  KIRQL v103; // cl
  __int64 *v104; // r8
  char v105; // dl
  int v106; // ecx
  __int128 v107; // xmm0
  __int128 *v108; // rax
  __int128 v109; // xmm0
  __int64 v110; // rax
  __int128 v111; // xmm0
  _QWORD *v112; // r14
  __int64 v113; // rbx
  __int64 WolContext; // rax
  char v115; // [rsp+40h] [rbp-C0h] BYREF
  char v116; // [rsp+41h] [rbp-BFh] BYREF
  KIRQL NewIrql; // [rsp+42h] [rbp-BEh]
  KIRQL v118; // [rsp+43h] [rbp-BDh]
  _QWORD *v119; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v120[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v121; // [rsp+54h] [rbp-ACh]
  int v122; // [rsp+58h] [rbp-A8h] BYREF
  int v123; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 *v124; // [rsp+60h] [rbp-A0h]
  __int64 v125; // [rsp+68h] [rbp-98h]
  _WORD *v126; // [rsp+70h] [rbp-90h]
  __int64 v127; // [rsp+78h] [rbp-88h]
  char *v128; // [rsp+80h] [rbp-80h]
  __int64 v129; // [rsp+88h] [rbp-78h]
  _DWORD *v130; // [rsp+90h] [rbp-70h]
  int *v131; // [rsp+98h] [rbp-68h] BYREF
  int *v132; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v133; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v134; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v136; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v137; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v138; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v139; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v140; // [rsp+130h] [rbp+30h] BYREF
  _BYTE Buf2[24]; // [rsp+148h] [rbp+48h] BYREF
  int v142; // [rsp+160h] [rbp+60h]
  __m128i v143; // [rsp+168h] [rbp+68h] BYREF
  __int64 v144; // [rsp+178h] [rbp+78h]
  __int64 v145; // [rsp+180h] [rbp+80h]
  __int64 v146; // [rsp+188h] [rbp+88h]
  __int64 v147; // [rsp+190h] [rbp+90h]
  _BYTE v148[56]; // [rsp+198h] [rbp+98h] BYREF
  _BYTE v149[80]; // [rsp+1D0h] [rbp+D0h] BYREF

  v130 = a5;
  v8 = a3;
  v127 = a6;
  InterfaceByIndex = 0LL;
  v129 = a4;
  v128 = (char *)(a3 + 4);
  v10 = 0LL;
  v126 = a3;
  *(_QWORD *)&Buf2[16] = 0LL;
  v142 = 0;
  v144 = 0LL;
  v145 = 0LL;
  v124 = a2;
  *(_OWORD *)Buf2 = 0x17uLL;
  *(_WORD *)a7 = 0;
  v11 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_1C0206DC8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C0206DC8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C0206DC8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C0206DD0 )
    goto LABEL_205;
  v12 = (char *)qword_1C0206DD8;
  v13 = (unsigned int)dword_1C0206DD0;
  do
  {
    v14 = *((_DWORD *)v12 + 4);
    v15 = v12;
    v16 = v128;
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
  v8 = v126;
  if ( !v10 )
LABEL_205:
    v10 = (char *)&NullPrefixPolicy;
  v19 = *(_QWORD *)(v10 + 20);
  _InterlockedDecrement(&dword_1C0206DC8);
  v125 = v19;
  KeLowerIrql(v11);
  result = HIDWORD(v19);
  *(_DWORD *)(a7 + 8) = v19;
  v121 = HIDWORD(v19);
  if ( *((_DWORD *)v8 + 2) || v8[6] || v8[7] || v8[8] || v8[9] != 0xFFFF )
  {
    v21 = (__int64)a1;
    v22 = 4LL;
  }
  else
  {
    if ( !Ipv4Global )
      goto LABEL_204;
    v21 = *v124;
    if ( !*v124 )
    {
      ThreadObjectCompartmentId = *a1;
      if ( !*a1 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v73 = KfRaiseIrql(2u);
      memset(&v136, 0, sizeof(v136));
      _InterlockedIncrement(&dword_1C0201830);
      if ( !KeTestSpinLock(&qword_1C0201828) )
      {
        _InterlockedDecrement(&dword_1C0201830);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0201828, &v136);
        _InterlockedIncrement(&dword_1C0201830);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v136);
      }
      v74 = (_QWORD **)(qword_1C0201820 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C020181C - 1)));
      for ( i = *v74; i != v74; i = (_QWORD *)*i )
      {
        v21 = (__int64)(i - 6);
        if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v21 + 32));
          goto LABEL_110;
        }
      }
      v21 = 0LL;
LABEL_110:
      _InterlockedDecrement(&dword_1C0201830);
      KeLowerIrql(v73);
      result = (__int64)v124;
      *v124 = v21;
      if ( !v21 )
        goto LABEL_204;
    }
    v22 = 10LL;
  }
  v23 = &v8[v22];
  *(_BYTE *)(a7 + 12) = (*(__int64 (__fastcall **)(_WORD *))(*(_QWORD *)(v21 + 40) + 152LL))(&v8[v22]);
  v24 = *((_DWORD *)v8 + 6);
  if ( (v24 & 0xF0000000) == 0x10000000 )
  {
    InterfaceByIndex = (unsigned int *)IppFindInterfaceByIndex(v21, v24 & 0xFFFFFFF);
    result = 0LL;
    if ( !InterfaceByIndex )
      goto LABEL_204;
    v24 = 0;
  }
  v25 = *(_QWORD *)(v21 + 40);
  result = (*(__int64 (__fastcall **)(_WORD *))(v25 + 152))(v23);
  if ( v24 >= 0x10000000 )
  {
    if ( v24 >> 28 != (_DWORD)result )
      goto LABEL_243;
  }
  else
  {
    v24 = v24 & 0xFFFFFFF | ((_DWORD)result << 28);
  }
  result = v24 & 0xF0000000;
  if ( (_DWORD)result == -536870912 )
  {
    if ( (v24 & 0xFFFFFFF) == 0 )
    {
      v26 = *(_DWORD *)v21;
LABEL_21:
      v24 ^= (v24 ^ v26) & 0xFFFFFFF;
      goto LABEL_22;
    }
  }
  else
  {
    result = 23LL;
    if ( *(_WORD *)(v25 + 28) == 23 )
    {
      result = 0LL;
      if ( *v23 || v23[1] || v23[2] || v23[3] || v23[4] || v23[5] || v23[6] )
        goto LABEL_22;
      v80 = v23[7] == 256;
    }
    else
    {
      v80 = *(_BYTE *)v23 == 127;
    }
    if ( !v80 )
    {
LABEL_22:
      result = (*(__int64 (__fastcall **)(_WORD *))(*(_QWORD *)(v21 + 40) + 160LL))(v23);
      v27 = 0LL;
      LODWORD(v124) = -1073741275;
      if ( !(_DWORD)result )
        goto LABEL_211;
      if ( InterfaceByIndex )
      {
        result = IppGetInterfaceScopeZoneInline(InterfaceByIndex, v24 >> 28);
        if ( (v24 & 0xFFFFFFF) == 0 )
        {
          v24 ^= (v24 ^ result) & 0xFFFFFFF;
          goto LABEL_24;
        }
        if ( (v24 & 0xFFFFFFF) != (_DWORD)result )
        {
LABEL_211:
          Path = -1073741305;
          goto LABEL_27;
        }
      }
LABEL_24:
      Path = IppFindOrCreatePath(v21, (_DWORD)v23, v24, (_DWORD)InterfaceByIndex, v27, (__int64)&v119);
      result = 3221226044LL;
      if ( Path == -1073741275 )
        Path = -1073741252;
      v27 = 0LL;
LABEL_27:
      if ( InterfaceByIndex )
      {
        result = IppDereferenceInterface(InterfaceByIndex);
        v27 = 0LL;
      }
      if ( Path >= 0 )
      {
        v29 = v126;
        v30 = *v119;
        if ( *(_WORD *)v128 != (_WORD)v27
          || v126[5] != (_WORD)v27
          || v126[6] != (_WORD)v27
          || v126[7] != (_WORD)v27
          || v126[8] != (_WORD)v27
          || (v31 = 1, v126[9] != 0xFFFF) )
        {
          v31 = v27;
        }
        v32 = *(_QWORD *)(v30 + 16);
        v33 = *(_DWORD *)(v32 + 8);
        v34 = *(__m128i **)v32;
        v142 = v33;
        if ( !v31 )
        {
          v35 = *v34;
          v36 = _mm_cvtsi128_si32(*v34);
          *(__m128i *)&Buf2[8] = *v34;
          if ( v36 == -1 )
          {
            v39 = (*(_QWORD *)&Buf2[8] >> 8) & 0xFLL;
          }
          else
          {
            v37 = (__m128i *)&Buf2[8];
            v143 = 0uLL;
            if ( ((unsigned __int8)&Buf2[8] & 1) != 0 )
            {
              v143 = v35;
              v37 = &v143;
            }
            if ( v37->m128i_i8[0] == -2 && (v37->m128i_i8[1] & 0xC0) == 0x80
              || v37->m128i_i16[0] == (_WORD)v27
              && v37->m128i_i16[1] == (_WORD)v27
              && v37->m128i_i16[2] == (_WORD)v27
              && v37->m128i_i16[3] == (_WORD)v27
              && v37->m128i_i16[4] == (_WORD)v27
              && v37->m128i_i16[5] == (_WORD)v27
              && v37->m128i_i16[6] == (_WORD)v27
              && v37->m128i_i16[7] == 256 )
            {
              v38 = 2;
            }
            else if ( v37->m128i_i8[0] != -2 || (v38 = 5, (v37->m128i_i8[1] & 0xC0) != 0xC0) )
            {
              v38 = 14;
            }
            LODWORD(v39) = v38;
          }
          if ( *(_DWORD *)&Buf2[8] != (unsigned __int16)v27
            || *(_WORD *)&Buf2[12]
            || *(_QWORD *)&Buf2[14] != __PAIR32__(v27, 0) )
          {
            goto LABEL_42;
          }
          v79 = *(_WORD *)&Buf2[22] == 256;
LABEL_125:
          if ( v79 )
          {
LABEL_43:
            v33 = v27;
            v142 = v27;
            goto LABEL_44;
          }
LABEL_42:
          if ( (_DWORD)v39 != 14 )
            goto LABEL_44;
          goto LABEL_43;
        }
        v76 = v34->m128i_i8[1];
        v77 = v34->m128i_i8[0];
        *(IN6_ADDR *)&Buf2[8] = in6addr_v4mappedprefix;
        Buf2[21] = v76;
        *(_WORD *)&Buf2[22] = v34->m128i_i16[1];
        Buf2[20] = v77;
        v122 = *(_DWORD *)&Buf2[20];
        if ( *(_DWORD *)&Buf2[20] == -1 )
        {
          LODWORD(v39) = 2;
LABEL_44:
          if ( v33 >> 28 == (_DWORD)v39 )
          {
            v33 &= 0xFFFFFFFu;
            v142 = v33;
          }
          v40 = v27;
          v41 = (unsigned int)*v130;
          if ( (_DWORD)v41 )
          {
            while ( 1 )
            {
              v42 = memcmp((const void *)(v129 + 28LL * v40), Buf2, 0x1CuLL);
              v27 = 0LL;
              if ( !v42 )
                break;
              if ( ++v40 >= (unsigned int)v41 )
                goto LABEL_49;
            }
          }
          else
          {
LABEL_49:
            v43 = v129;
            v44 = *(_QWORD *)&Buf2[16];
            v45 = 28 * v41;
            *(_OWORD *)(v45 + v129) = *(_OWORD *)Buf2;
            *(_QWORD *)(v45 + v43 + 16) = v44;
            *(_DWORD *)(v45 + v43 + 24) = v33;
            v40 = (*v130)++;
          }
          *(_DWORD *)v127 = v40;
          if ( *(_BYTE *)(*(_QWORD *)(v21 + 40) + 17617LL) == (_BYTE)v27 )
          {
            v46 = v27;
            while ( 1 )
            {
              v47 = *((_BYTE *)v29 + v46 + 8);
              v48 = Buf2[v46 + 8];
              if ( v47 != v48 )
                break;
              if ( ++v46 == 16 )
              {
                v49 = 0x80;
                goto LABEL_55;
              }
            }
            if ( ((v48 ^ v47) & 0x80u) == 0 )
            {
              do
                LOBYTE(v27) = v27 + 1;
              while ( ((1 << (7 - v27)) & v47) == ((1 << (7 - v27)) & v48) );
            }
            v49 = v27 + 8 * v46;
            v27 = 0LL;
LABEL_55:
            *(_BYTE *)(a7 + 13) = v49;
            if ( v29[4] == (_WORD)v27
              && v29[5] == (_WORD)v27
              && v29[6] == (_WORD)v27
              && v29[7] == (_WORD)v27
              && v29[8] == (_WORD)v27
              && v29[9] == 0xFFFF )
            {
              v49 -= 96;
              *(_BYTE *)(a7 + 13) = v49;
            }
            if ( (unsigned int)v49 > *(_DWORD *)(v30 + 156) )
              *(_BYTE *)(a7 + 13) = *(_BYTE *)(v30 + 156);
          }
          else
          {
            *(_BYTE *)(a7 + 13) = v27;
          }
          v146 = 0LL;
          v50 = (char *)v27;
          v147 = 0LL;
          v51 = KfRaiseIrql(2u);
          memset(&v137, 0, sizeof(v137));
          _InterlockedIncrement(&dword_1C0206DC8);
          if ( !KeTestSpinLock(&PrefixPolicyTable) )
          {
            _InterlockedDecrement(&dword_1C0206DC8);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v137);
            _InterlockedIncrement(&dword_1C0206DC8);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v137);
          }
          if ( !dword_1C0206DD0 )
            goto LABEL_222;
          v52 = (char *)qword_1C0206DD8;
          v53 = (unsigned int)dword_1C0206DD0;
          do
          {
            v54 = *((_DWORD *)v52 + 4);
            v55 = &Buf2[8];
            v56 = v52;
            while ( v54 > 8 )
            {
              v57 = *v55++;
              v58 = *v56++;
              if ( v57 != v58 )
                goto LABEL_72;
              v54 -= 8;
            }
            if ( (!v54 || (unsigned __int8)*v55 >> (8 - v54) == (unsigned __int8)*v56 >> (8 - v54))
              && (!v50 || *((_DWORD *)v50 + 4) < *((_DWORD *)v52 + 4)) )
            {
              v50 = v52;
            }
LABEL_72:
            v52 += 28;
            --v53;
          }
          while ( v53 );
          if ( !v50 )
LABEL_222:
            v50 = (char *)&NullPrefixPolicy;
          v59 = *(_QWORD *)(v50 + 20);
          _InterlockedDecrement(&dword_1C0206DC8);
          v125 = v59;
          KeLowerIrql(v51);
          if ( v121 != HIDWORD(v125) && v121 != -1 && HIDWORD(v125) != -1 )
            *(_BYTE *)a7 |= 8u;
          v60 = *(_BYTE *)a7 & 0xFD | (*(_BYTE *)(a7 + 12) != *(_DWORD *)(*(_QWORD *)(v30 + 16) + 8LL) >> 28 ? 2 : 0);
          *(_BYTE *)a7 = v60;
          if ( *(_DWORD *)(v30 + 104) != 4 )
            *(_BYTE *)a7 = v60 | 4;
          v61 = **(_QWORD **)(*v119 + 8LL) + 768LL;
          v62 = KfRaiseIrql(2u);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v64 = LockArray_high & *(_DWORD *)(v61 + 8);
          memset(&v138, 0, sizeof(v138));
          v65 = (v64 + 1) << 6;
          _InterlockedIncrement((volatile signed __int32 *)(v65 + v61));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v61) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v65 + v61));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v61, &v138);
            _InterlockedIncrement((volatile signed __int32 *)(v65 + v61));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v138);
          }
          v66 = v119[21];
          if ( v66 )
          {
            if ( *(_DWORD *)v66 == 1634496585 )
            {
              v67 = *(_QWORD *)(v66 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v67
                                                + (unsigned int)(*(_DWORD *)(v67 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v67 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v67 + 24), 2uLL);
            }
            else if ( *(_DWORD *)v66 == 1701736521 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v66 + 4));
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v61 + 8)) + 1LL) << 6) + v61));
          KeLowerIrql(v62);
          if ( v66 )
          {
            *(_DWORD *)(a7 + 4) = *(_DWORD *)(*(_QWORD *)(v66 + 8) + 408LL);
            v68 = *(_QWORD *)(*(_QWORD *)(v66 + 8) + 40LL);
            v69 = *(_BYTE *)a7 & 0x7F | (*(_DWORD *)(v68 + 20) != 131 ? 0 : 0x80);
            *(_BYTE *)a7 = v69;
            if ( *(_DWORD *)v66 == 1701736521 )
            {
              if ( *(_BYTE *)(v66 + 68)
                || *(_DWORD *)(*(_QWORD *)(v66 + 16) + 88LL) != 1
                || (*(_BYTE *)(*(_QWORD *)(v66 + 8) + 403LL) & 8) != 0 )
              {
                *(_BYTE *)a7 = v69 | 1;
              }
              v81 = **(_QWORD **)(*v119 + 8LL) + 768LL;
              v82 = KfRaiseIrql(2u);
              v83 = HIDWORD(KeGetPcr()[1].LockArray);
              v84 = v83 & *(_DWORD *)(v81 + 8);
              memset(&v139, 0, sizeof(v139));
              v85 = (v84 + 1) << 6;
              _InterlockedIncrement((volatile signed __int32 *)(v85 + v81));
              if ( !KeTestSpinLock((PKSPIN_LOCK)v81) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v85 + v81));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v81, &v139);
                _InterlockedIncrement((volatile signed __int32 *)(v85 + v81));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v139);
              }
              v86 = v119[20];
              if ( v86 )
                _InterlockedIncrement((volatile signed __int32 *)(v86 + 32));
              _InterlockedDecrement((volatile signed __int32 *)((((v83 & *(_DWORD *)(v81 + 8)) + 1LL) << 6) + v81));
              KeLowerIrql(v82);
              if ( v86 )
              {
                memset(v148, 0, 0x30uLL);
                memset(v149, 0, 0x48uLL);
                v87 = v149;
                if ( *(char **)(**(_QWORD **)(v66 + 8) + 40LL) == &Ipv4Global )
                  v87 = v148;
                v88 = **(_QWORD **)(v86 + 48) + 192LL;
                v89 = KfRaiseIrql(2u);
                v90 = HIDWORD(KeGetPcr()[1].LockArray);
                v91 = *(_DWORD *)(v88 + 8);
                NewIrql = v89;
                memset(&v140, 0, sizeof(v140));
                v127 = v90;
                v92 = ((v90 & v91) + 1LL) << 6;
                _InterlockedIncrement((volatile signed __int32 *)(v92 + v88));
                if ( !KeTestSpinLock((PKSPIN_LOCK)v88) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v92 + v88));
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v88, &v140);
                  _InterlockedIncrement((volatile signed __int32 *)(v92 + v88));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v140);
                }
                v93 = *(_QWORD **)(v86 + 48);
                v94 = *(_QWORD *)(*v93 + 40LL);
                v95 = *(_BYTE *)(v86 + 28);
                if ( v95 < 0 )
                {
                  LODWORD(v124) = 0;
                  if ( (v95 & 1) != 0 || (v96 = *(_QWORD *)(v86 + 144)) == 0 )
                    v97 = v93[2];
                  else
                    v97 = *(_QWORD *)(*(_QWORD *)(v96 + 16) + 16LL);
                  PtGetKey(v86, &v133, v120);
                  (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v94 + 176))(
                    v133,
                    v120[0],
                    &v131,
                    &v115,
                    &v132,
                    &v116);
                  if ( (char *)v94 == &Ipv4Global )
                  {
                    v98 = *v131;
                    v87[8] = v115;
                    v99 = v132;
                    *((_DWORD *)v87 + 1) = v98;
                    *((_QWORD *)v87 + 4) = v97;
                    v100 = *v99;
                    v87[16] = v116;
                    v101 = *(_QWORD *)(v86 + 48);
                    *((_DWORD *)v87 + 3) = v100;
                    v102 = *(_QWORD *)(v101 + 16);
                    LODWORD(v101) = *(_DWORD *)(v86 + 160);
                    *((_QWORD *)v87 + 3) = v102;
                    *((_DWORD *)v87 + 10) = v101;
                  }
                  else
                  {
                    v107 = *(_OWORD *)v131;
                    v87[20] = v115;
                    v108 = (__int128 *)v132;
                    *(_OWORD *)(v87 + 4) = v107;
                    *((_QWORD *)v87 + 6) = v97;
                    v109 = *v108;
                    v87[38] = v116;
                    v110 = *(_QWORD *)(v86 + 48);
                    *(_OWORD *)(v87 + 22) = v109;
                    v111 = *(_OWORD *)(v86 + 160);
                    *((_QWORD *)v87 + 5) = *(_QWORD *)(v110 + 16);
                    *(_OWORD *)(v87 + 56) = v111;
                  }
                }
                v103 = NewIrql;
                _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v127 & *(_DWORD *)(v88 + 8)) + 1LL) << 6)
                                                                + v88));
                KeLowerIrql(v103);
                if ( (int)v124 < 0 )
                {
                  *(_BYTE *)a7 |= 1u;
                }
                else
                {
                  v104 = *(__int64 **)(v66 + 8);
                  v105 = v149[20];
                  v68 = *v104;
                  if ( *(char **)(*v104 + 40) == &Ipv4Global )
                    v105 = v148[8];
                  if ( !v105 && *((_DWORD *)v104 + 103) == 1 && *((char *)v104 + 403) >= 0 )
                    *(_BYTE *)(a7 + 1) |= 1u;
                }
                v134 = v86;
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v86 + 32), 0xFFFFFFFF) == 1 )
                  IppFreeRoute(&v134);
              }
            }
            if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v68) )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v66 + 8) + 40LL) + 36LL) & 0x1400) == 0x1400 )
              {
                v112 = v119;
                RtlAcquireReadLock((PKSPIN_LOCK)(*(_QWORD *)(*v119 + 8LL) + 384LL));
                v113 = *v112;
                WolContext = IppFindWolContext(*v112);
                if ( !WolContext || !*(_DWORD *)(WolContext + 16) )
                {
                  *(_BYTE *)(a7 + 1) |= 4u;
                  v113 = *v112;
                }
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v113 + 8) + 392LL));
                KeLowerIrql(v118);
              }
              else
              {
                *(_BYTE *)(a7 + 1) |= 4u;
              }
            }
            if ( *(_DWORD *)v66 == 1634496585 )
            {
              if ( *(_DWORD *)(v66 + 24) == 3 )
              {
                IppDereferenceLocalMulticastAddress(v66);
              }
              else
              {
                v70 = *(_QWORD *)(v66 + 32);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v70
                                                  + (unsigned int)(*(_DWORD *)(v70 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v70 + 20)))),
                        0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                  && _InterlockedExchangeAdd64((volatile signed __int64 *)(v70 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
                {
                  IppCleanupLocalAddress(v66);
                }
              }
            }
            else if ( *(_DWORD *)v66 == 1701736521 )
            {
              v106 = *(_DWORD *)(v66 + 4);
              if ( v106 == 2 )
              {
                v106 = 2;
                if ( (*(_BYTE *)(v66 + 69) & 9) == 8 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v66 + 8) + 308LL));
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v66 + 8) + 336LL) + 56LL));
                  v106 = *(_DWORD *)(v66 + 4);
                }
              }
              if ( v106 <= 0 )
                goto LABEL_241;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v66 + 4), 0xFFFFFFFF) == 1 )
                IppCleanupNeighbor(v66);
            }
          }
          else
          {
            *(_BYTE *)a7 |= 1u;
          }
          v71 = (volatile signed __int32 *)v119;
          *((_DWORD *)v119 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( *((_DWORD *)v71 + 20) )
          {
            result = (unsigned int)_InterlockedExchangeAdd(v71 + 20, 0xFFFFFFFF);
            if ( (_DWORD)result == 1 )
            {
              IppCleanupPathForReuse(v119);
              return FsbFree(v119);
            }
            return result;
          }
LABEL_241:
          KeBugCheck(0x1Cu);
        }
        if ( (Buf2[20] & 0xF0) == 0xE0 )
        {
          if ( (*(_DWORD *)&Buf2[20] & 0xFFFFFF) != 0xE0 )
          {
            if ( *(_WORD *)&Buf2[20] == 0xFFEF )
            {
              LODWORD(v39) = 4;
            }
            else
            {
              LODWORD(v39) = 14;
              if ( v77 == -17 )
                LODWORD(v39) = 5;
            }
            goto LABEL_124;
          }
        }
        else
        {
          v123 = v27;
          v78 = &v122;
          if ( ((unsigned __int8)&v122 & 3) != 0 )
          {
            v123 = *(_DWORD *)&Buf2[20];
            v78 = &v123;
          }
          if ( *(_WORD *)&Buf2[20] != 0xFEA9 )
          {
            LODWORD(v39) = 14;
            if ( *(_BYTE *)v78 != 127 )
              goto LABEL_124;
          }
        }
        LODWORD(v39) = 2;
LABEL_124:
        v79 = v77 == 127;
        goto LABEL_125;
      }
LABEL_204:
      *(_BYTE *)a7 |= 1u;
      return result;
    }
    if ( (v24 & 0xFFFFFFF) == 0 )
    {
      v26 = *(_DWORD *)(v21 + 28);
      goto LABEL_21;
    }
  }
LABEL_243:
  *(_BYTE *)a7 |= 1u;
  if ( InterfaceByIndex )
    return IppDereferenceInterface(InterfaceByIndex);
  return result;
}
